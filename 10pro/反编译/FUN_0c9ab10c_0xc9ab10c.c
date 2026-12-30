// FUN_0c9ab10c @ 0xc9ab10c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9ab10c(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar8 = (int *)(uint)uRam2013ede4;
  if ((piVar8 != (int *)0x0) && (piVar8 = (int *)(uint)uRam2013ede6, piVar8 != (int *)0x0)) {
    piVar8 = (int *)FUN_0c9aa7cc(0x2013ede4,(int)piVar8 - 1U & 0xffff,param_3,param_4,param_4);
  }
  iVar3 = _FUN_0c9ab22c;
  if (param_1[2] == 0x2013ede4) {
    func_0x0ca009b0(0x2013ede8,param_1,0);
  }
  else {
    func_0x0ca01010(_FUN_0c9ab22c,0x2013ede8,param_1,0);
    sVar1 = *(short *)(param_1 + 1);
    param_1[2] = 0x2013ede4;
    uRam2013ede6 = uRam2013ede6 + sVar1;
    *(short *)(iVar3 + -4) = *(short *)(iVar3 + -4) + -1;
    *(short *)(iVar3 + -2) = *(short *)(iVar3 + -2) - sVar1;
  }
  piVar2 = (int *)func_0x0ca00c98(param_1 + 3);
  do {
    if ((piVar2 == (int *)0x0) || (piVar7 = (int *)*piVar2, piVar7 == param_2)) {
      (**(code **)(iRam200eb658 + 0x2c))(*param_1,0);
      return;
    }
    if ((piVar7 != piVar8) && (piVar7 != (int *)0x0)) {
      cVar5 = (char)piVar7[10];
      if ((cVar5 == '\x02') || (cVar5 == '\x04')) {
        FUN_0c9aae64(piVar7);
        cVar5 = (char)piVar7[10];
      }
      piVar4 = piVar7;
      if ((cVar5 == '\x05') || (cVar5 == '\t')) {
        do {
          piVar6 = piVar7;
          if ((code *)piVar4[0xd] != (code *)0x0) {
            (*(code *)piVar4[0xd])(piVar7,4,0);
            FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar7 + 0x16),(short)piVar7[5]);
            goto LAB_0c9ab1e0;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar7 + 0x16),(short)piVar7[5]);
LAB_0c9ab1e0:
        do {
          if ((code *)piVar6[0x16] != (code *)0x0) {
            (*(code *)piVar6[0x16])(piVar7);
            break;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
        *(undefined1 *)(piVar7 + 10) = 8;
      }
      if ((*piVar2 != 0) && (iVar3 = *(int *)(*piVar2 + 0x30), iVar3 != 0)) {
        func_0x0ca000c0(iVar3,1);
      }
    }
    piVar2 = (int *)func_0x0ca00fb8(param_1 + 3,piVar2);
  } while( true );
}



// FUN_0c9ab13c @ 0xc9ab13c  (thumb)

void FUN_0c9ab13c(void)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int *piVar8;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *unaff_r10;
  
  func_0x0ca01010();
  sVar2 = *(short *)(unaff_r10 + 1);
  sVar1 = *(short *)(unaff_r4 + 2);
  unaff_r10[2] = unaff_r4;
  *(short *)(unaff_r4 + 2) = sVar1 + sVar2;
  *(short *)(unaff_r5 + -4) = *(short *)(unaff_r5 + -4) + -1;
  *(short *)(unaff_r5 + -2) = *(short *)(unaff_r5 + -2) - sVar2;
  piVar3 = (int *)func_0x0ca00c98(unaff_r10 + 3);
  do {
    if ((piVar3 == (int *)0x0) || (piVar8 = (int *)*piVar3, piVar8 == unaff_r8)) {
      (**(code **)(iRam200eb658 + 0x2c))(*unaff_r10,0);
      return;
    }
    if ((piVar8 != unaff_r6) && (piVar8 != (int *)0x0)) {
      cVar6 = (char)piVar8[10];
      if ((cVar6 == '\x02') || (cVar6 == '\x04')) {
        FUN_0c9aae64(piVar8);
        cVar6 = (char)piVar8[10];
      }
      piVar5 = piVar8;
      if ((cVar6 == '\x05') || (cVar6 == '\t')) {
        do {
          piVar7 = piVar8;
          if ((code *)piVar5[0xd] != (code *)0x0) {
            (*(code *)piVar5[0xd])(piVar8,4,0);
            FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar8 + 0x16),(short)piVar8[5]);
            goto LAB_0c9ab1e0;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
        FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar8 + 0x16),(short)piVar8[5]);
LAB_0c9ab1e0:
        do {
          if ((code *)piVar7[0x16] != (code *)0x0) {
            (*(code *)piVar7[0x16])(piVar8);
            break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
        *(undefined1 *)(piVar8 + 10) = 8;
      }
      if ((*piVar3 != 0) && (iVar4 = *(int *)(*piVar3 + 0x30), iVar4 != 0)) {
        func_0x0ca000c0(iVar4,1);
      }
    }
    piVar3 = (int *)func_0x0ca00fb8(unaff_r10 + 3,piVar3);
  } while( true );
}



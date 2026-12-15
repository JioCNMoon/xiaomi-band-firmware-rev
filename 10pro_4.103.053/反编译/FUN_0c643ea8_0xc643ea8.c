// FUN_0c643ea8 @ 0xc643ea8  (thumb)

void FUN_0c643ea8(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int aiStack_2c [2];
  
  piVar5 = (int *)*(int *)param_1[0x1ef];
  piVar1 = (int *)param_1[0x1ef];
  while (piVar6 = piVar5, param_1 + 0x1ef != piVar1) {
    piVar5 = (int *)piVar1[1];
    piVar6[1] = (int)piVar5;
    *piVar5 = *piVar1;
    FUN_0ca57f88();
    piVar5 = (int *)*piVar6;
    piVar1 = piVar6;
  }
  piVar1 = (int *)FUN_0c861b2c();
  if (piVar1 != (int *)0x0) {
    iVar4 = *param_1;
    aiStack_2c[0] = 0;
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 0x54))(iVar4,aiStack_2c);
      iVar4 = aiStack_2c[0];
    }
    piVar5 = (int *)*piVar1;
    if (piVar1 != piVar5) {
      do {
        piVar6 = piVar5 + 2;
        if (iVar4 != 0) {
          do {
            piVar6 = piVar5 + 2;
            piVar7 = (int *)(iVar4 + -4);
            while( true ) {
              piVar7 = piVar7 + 1;
              if ((*piVar7 != 0) && (iVar2 = func_0x0c597140(*piVar7,piVar6), iVar2 == 0)) break;
              if ((int *)(iVar4 + 0xc) == piVar7) goto LAB_0c643f2e;
            }
            piVar5 = (int *)*piVar5;
            if (piVar1 == piVar5) {
              return;
            }
          } while( true );
        }
LAB_0c643f2e:
        iVar2 = (**(code **)(*param_1 + 0x60))(*param_1,piVar6);
        if ((iVar2 != 0) &&
           (puVar3 = (undefined4 *)FUN_0ca58054(0x330), puVar3 != (undefined4 *)0x0)) {
          func_0x0c595e30(puVar3 + 2,piVar6,0x2a8);
          FUN_0ca4ecfc(puVar3 + 0xac,iVar2,0x80);
          iVar2 = param_1[0x1f0];
          *puVar3 = param_1 + 0x1ef;
          puVar3[1] = iVar2;
          *(undefined4 **)param_1[0x1f0] = puVar3;
          param_1[0x1f0] = (int)puVar3;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != piVar1);
    }
  }
  return;
}



// FUN_0c228574 @ 0xc228574  (thumb)

undefined8
FUN_0c228574(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  if (((param_4 != -1) || (param_7 + 0x1fU != (uint)*(ushort *)(param_3 + 6))) ||
     (piVar8 = *(int **)(param_3 + 0x20), piVar8 == (int *)0x0)) {
    FUN_0c228448(param_1);
    return 0x600000000;
  }
  piVar5 = (int *)((int *)piVar8[2])[1];
  piVar2 = (int *)piVar8[2];
  do {
    piVar1 = piVar5;
    if (piVar2 == piVar8 + 1) {
      return 0x300000000;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (piVar2[-3] == 0) {
      iVar4 = piVar2[2];
      piVar5 = (int *)piVar2[3];
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar5 = piVar2 + -4;
      if (*piVar8 == 0) {
LAB_0c2285ec:
        if ((0xfffffff4 < (uint)piVar2[5]) &&
           (iVar4 = *(int *)piVar2[4] + -1, *(int *)piVar2[4] = iVar4, iVar4 < 1)) {
          FUN_0c2149a4();
        }
      }
      else {
        piVar7 = *(int **)(piVar2[4] + 0x18);
        if (piVar7 == (int *)0x0) {
LAB_0c2285e0:
          iVar3 = FUN_0ca3dfe4(0x2cbe1774,0xb458,0);
          goto LAB_0c2285ec;
        }
        if (piVar5 == piVar7) {
          piVar6 = (int *)(piVar2[4] + 0x18);
        }
        else {
          do {
            piVar6 = piVar7;
            piVar7 = (int *)piVar6[3];
            if (piVar7 == (int *)0x0) goto LAB_0c2285e0;
          } while (piVar5 != piVar7);
          piVar6 = piVar6 + 3;
        }
        *piVar6 = piVar7[3];
      }
      if ((0xfffffff4 < (uint)piVar2[7]) &&
         (iVar4 = *(int *)piVar2[6] + -1, *(int *)piVar2[6] = iVar4, iVar4 < 1)) {
        FUN_0c2149a4();
      }
      iVar4 = piVar2[-4];
      piVar2[-4] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        iVar4 = *piVar2;
        piVar7 = (int *)piVar2[1];
        *(int **)(iVar4 + 4) = piVar7;
        *piVar7 = iVar4;
        *piVar2 = 0;
        piVar2[1] = 0;
        (**(code **)(iVar3 + 4))(iVar3 + 0x10,piVar5);
      }
      else {
        piVar2[-3] = 1;
        piVar2[4] = 0;
        piVar2[5] = 3;
        piVar2[6] = 0;
        piVar2[7] = 3;
      }
      piVar8[3] = piVar8[3] + -1;
    }
    piVar5 = (int *)piVar1[1];
    piVar2 = piVar1;
  } while( true );
}



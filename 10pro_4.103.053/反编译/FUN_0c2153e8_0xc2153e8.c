// FUN_0c2153e8 @ 0xc2153e8  (thumb)

int FUN_0c2153e8(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  
  puVar8 = *(undefined4 **)(param_3 + 0x20);
  if (puVar8 == (undefined4 *)0x0) {
    return param_1;
  }
  piVar4 = (int *)*puVar8;
  uVar5 = puVar8[1];
  if (uVar5 == 0xffffffff) {
    if ((-1 < (int)((uint)*(byte *)((int)piVar4 + 5) << 0x1e)) &&
       (piVar3 = (int *)puVar8[3], piVar3 != (int *)0x0)) {
      iVar2 = *piVar3;
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        if (piVar3[1] == 0) {
          uVar12 = FUN_0ca3dfe4(0x2cbe1774,0xb47b);
          piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
          piVar3 = *(int **)((int)uVar12 + 0xa4);
          if (piVar3 == (int *)((int)uVar12 + 0xa0)) {
            *piVar4 = 0;
            return 0;
          }
          iVar2 = *piVar3;
          piVar6 = (int *)piVar3[1];
          *(int **)(iVar2 + 4) = piVar6;
          *piVar6 = iVar2;
          iVar11 = piVar3[2];
          *piVar3 = 0;
          piVar3[1] = 0;
          uVar13 = (*(code *)piVar3[3])(iVar11,piVar3[4],piVar3 + 6);
          iVar2 = (int)(uVar13 >> 0x20);
          piVar6 = (int *)uVar13;
          iVar10 = piVar3[4];
          if (0 < iVar10) {
            iVar9 = 0;
            piVar7 = piVar3 + 4;
            do {
              while( true ) {
                piVar1 = piVar7 + 2;
                if (0xfffffff4 < (uint)piVar7[3]) break;
LAB_0c2154c4:
                iVar9 = iVar9 + 1;
                piVar7 = piVar1;
                if (iVar10 <= iVar9) goto LAB_0c2154f6;
              }
              iVar10 = *(int *)*piVar1 + -1;
              *(int *)*piVar1 = iVar10;
              if (0 < iVar10) {
                iVar10 = piVar3[4];
                goto LAB_0c2154c4;
              }
              FUN_0c2149a4(*(undefined4 *)(iVar11 + 0x10));
              iVar10 = piVar3[4];
              iVar9 = iVar9 + 1;
              piVar7 = piVar1;
            } while (iVar9 < iVar10);
          }
LAB_0c2154f6:
          if (iVar2 == 6) {
            iVar2 = -1;
          }
          else {
            if ((0xfffffff4ffffffff < uVar13) &&
               (iVar10 = *piVar6, *piVar6 = iVar10 + -1, iVar10 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(iVar11 + 0x10),piVar6,piVar6,iVar2);
            }
            iVar2 = 1;
          }
          (**(code **)(*(int *)(iVar11 + 0x10) + 4))(*(int *)(iVar11 + 0x10) + 0x10,piVar3);
          *piVar4 = iVar11;
          return iVar2;
        }
        iVar2 = piVar3[4];
        piVar4 = (int *)piVar3[5];
        *(int **)(iVar2 + 4) = piVar4;
        *piVar4 = iVar2;
        piVar3[4] = 0;
        piVar3[5] = 0;
        (**(code **)(param_1 + 4))(param_1 + 0x10);
        piVar4 = (int *)*puVar8;
        uVar5 = puVar8[1];
      }
      else {
        piVar4 = (int *)*puVar8;
        uVar5 = puVar8[1];
      }
      goto LAB_0c215402;
    }
  }
  else {
LAB_0c215402:
    if (uVar5 < 0xfffffff5) goto LAB_0c215408;
  }
  iVar2 = *piVar4;
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_0c2149a4(param_1);
  }
LAB_0c215408:
                    /* WARNING: Could not recover jumptable at 0x0c215414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(param_1 + 4))(param_1 + 0x10,puVar8);
  return iVar2;
}



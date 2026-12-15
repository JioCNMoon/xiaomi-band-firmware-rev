// FUN_0c23e5ec @ 0xc23e5ec  (thumb)

int * FUN_0c23e5ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int *piVar3;
  ulonglong *puVar4;
  ulonglong *extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined4 uStack_2c;
  
  if (param_5 == 0) {
    uVar11 = FUN_0c223e3c();
    iVar6 = (int)(uVar11 >> 0x20);
    piVar3 = (int *)uVar11;
    if (iVar6 == 6) {
      return piVar3;
    }
    if (iVar6 == -1) goto LAB_0c23e62c;
LAB_0c23e772:
    piVar3 = (int *)uVar11;
    if (uVar11 < 0xfffffff500000000) goto code_r0x0c22687c;
  }
  else {
    uVar11 = FUN_0c223e3c();
    iVar6 = (int)(uVar11 >> 0x20);
    piVar3 = (int *)uVar11;
    if (iVar6 == 6) {
      return piVar3;
    }
    if (iVar6 - 2U < 2) {
      uVar11 = FUN_0c223e3c(param_1,200,param_3,param_4,200);
      iVar6 = (int)(uVar11 >> 0x20);
      piVar3 = (int *)uVar11;
      if (iVar6 == 6) {
        return piVar3;
      }
      uVar12 = FUN_0c21b9d8(param_1,2,piVar3,iVar6,param_3,param_4,0,3,0,0,2);
      iVar8 = (int)(uVar12 >> 0x20);
      piVar9 = (int *)uVar12;
      if (iVar8 == 6) {
        if (uVar11 < 0xfffffff500000000) {
          return piVar9;
        }
        iVar8 = *piVar3;
        *piVar3 = iVar8 + -1;
        if (0 < iVar8 + -1) {
          return piVar9;
        }
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar3,iVar6);
        return piVar9;
      }
      if (iVar8 == -1) {
        uVar2 = CONCAT44(0xffffffff,piVar9);
        uVar1 = CONCAT44(0xffffffff,piVar9);
        uVar12 = CONCAT44(0xffffffff,piVar9);
        if ((0xfffffff4ffffffff < uVar11) && (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar3,iVar6);
          goto LAB_0c23e82c;
        }
        uVar11 = FUN_0c223e3c(param_1,0x6c,piVar9,0xffffffff,0x6c,param_4,piVar9,0xffffffff,0);
        if ((int)(uVar11 >> 0x20) == 6) {
          piVar3 = (int *)0x0;
          puVar4 = (ulonglong *)0x6;
          goto LAB_0c23e73a;
        }
LAB_0c23e6f0:
        uVar10 = (undefined4)(uVar11 >> 0x20);
        uStack_2c = (undefined4)uVar11;
        uVar13 = FUN_0c23c92c(param_1,0x30,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x180),
                              *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x184),0x30);
        iVar6 = (int)((ulonglong)uVar13 >> 0x20);
        piVar3 = (int *)uVar13;
        uVar2 = uVar1;
        if (iVar6 == 6) {
          FUN_0c214a60(param_1,6,uStack_2c,uVar10);
          puVar4 = extraout_r1;
        }
        else {
          puVar4 = (ulonglong *)FUN_0c2361d0(param_1,0x10);
          if (puVar4 != (ulonglong *)0x0) {
            if (uVar1 < 0xfffffff500000000) {
              *puVar4 = uVar1;
              puVar4[1] = uVar11;
              if (iVar6 != -1) {
                return piVar3;
              }
              piVar3[8] = (int)puVar4;
              return piVar3;
            }
            *(int *)uVar1 = *(int *)uVar1 + 1;
            *puVar4 = uVar1;
            puVar4[1] = uVar11;
            if (iVar6 == -1) {
              piVar3[8] = (int)puVar4;
            }
            goto LAB_0c23e73a;
          }
          FUN_0c214a60(param_1,0,piVar3,iVar6);
          FUN_0c214a60(param_1,extraout_r1_00,uStack_2c,uVar10);
          piVar3 = (int *)0x0;
        }
      }
      else {
        if ((0xfffffff4ffffffff < uVar12) && (iVar7 = *piVar9, *piVar9 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar9,iVar8);
        }
        uVar12 = FUN_0c22687c(param_1,0x2cbe2f54);
        iVar8 = (int)(uVar12 >> 0x20);
        if ((0xfffffff4ffffffff < uVar11) && (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar3,iVar6);
        }
        if (iVar8 == 6) {
          return (int *)uVar12;
        }
LAB_0c23e82c:
        piVar3 = (int *)0x0;
        uVar11 = FUN_0c223e3c(param_1,0x6c,(int)uVar12,(int)(uVar12 >> 0x20),0x6c,param_4,uVar12,0);
        uVar1 = uVar12;
        if ((int)(uVar11 >> 0x20) != 6) goto LAB_0c23e6f0;
        puVar4 = (ulonglong *)0x6;
        uVar2 = uVar12;
      }
      if (uVar2 < 0xfffffff500000000) {
        return piVar3;
      }
LAB_0c23e73a:
      piVar9 = (int *)uVar2;
      iVar6 = *piVar9;
      *piVar9 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),puVar4,piVar9,(int)(uVar2 >> 0x20));
      }
      return piVar3;
    }
    if (iVar6 != -1) goto LAB_0c23e772;
LAB_0c23e62c:
    uVar5 = (uint)*(ushort *)((int)piVar3 + 6);
    if (uVar5 == 0xd) {
LAB_0c23e794:
      uVar11 = FUN_0c21b9d8(param_1,0,piVar3,0xffffffff,param_3,param_4,0,3,0,0,2);
      iVar6 = (int)(uVar11 >> 0x20);
      piVar9 = (int *)uVar11;
      if ((iVar6 != 6) && (iVar6 != -1)) {
        if ((0xfffffff4ffffffff < uVar11) && (iVar8 = *piVar9, *piVar9 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar9,iVar6);
        }
        uVar11 = FUN_0c22687c(param_1,0x2cbe2f54);
      }
      iVar6 = *piVar3;
      *piVar3 = iVar6 + -1;
      if (0 < iVar6 + -1) {
        return (int *)uVar11;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar11 >> 0x20),piVar3,0xffffffff);
      return (int *)uVar11;
    }
    if (uVar5 == 0x29) {
      if (*(char *)(piVar3[8] + 0x10) != '\0') goto LAB_0c23e794;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) != 0)
    goto LAB_0c23e794;
  }
  iVar6 = *piVar3;
  *piVar3 = iVar6 + -1;
  if (iVar6 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
code_r0x0c22687c:
  piVar3 = (int *)FUN_0c226198(param_1,4,0x2cbe2a70);
  return piVar3;
}



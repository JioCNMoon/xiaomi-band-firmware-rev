// FUN_0c1d81b8 @ 0xc1d81b8  (thumb)

undefined4 FUN_0c1d81b8(uint *param_1,uint *param_2,int param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int unaff_r11;
  bool bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStack_68 [68];
  
  uVar7 = *param_1;
  if ((int)uVar7 < 0) goto LAB_0c1d82a0;
  if (*(uint *)(*(int *)(param_3 + 0x10) + 0x2c) <= uVar7) goto LAB_0c1d8294;
  iVar5 = *(int *)(*(int *)(param_3 + 0x10) + 0x38);
  piVar8 = *(int **)(iVar5 + uVar7 * 4);
  if (((*(byte *)((int)piVar8 + 0xb) & 0xc0) != 0x40) && (piVar8[1] == -0x80000000)) {
    piVar8 = *(int **)(iVar5 + 0xc4);
  }
  uVar2 = CONCAT44(0xfffffff9,piVar8);
  uVar10 = CONCAT44(0xfffffff9,piVar8);
  *piVar8 = *piVar8 + 1;
  uVar7 = *param_2;
  if ((int)uVar7 < 0) {
    FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,uVar7 & 0x7fffffff);
    uVar3 = func_0x0c4c85b0(auStack_68);
    uVar11 = FUN_0c1d4b50(param_3,auStack_68,uVar3);
    iVar5 = (int)(uVar11 >> 0x20);
    if (iVar5 == 6) goto LAB_0c1d832a;
LAB_0c1d823a:
    uVar7 = (uint)(uVar11 >> 0x20);
    uVar10 = FUN_0c1b53fc((int)uVar2,(int)uVar11);
    uVar3 = (undefined4)uVar10;
    uVar1 = CONCAT44(iVar5,(int)uVar11);
    if (uVar2 < 0xfffffff500000000) goto LAB_0c1d8252;
LAB_0c1d8248:
    piVar8 = (int *)uVar2;
    iVar5 = (int)(uVar1 >> 0x20);
    uVar11 = CONCAT44(uVar7,(int)uVar1);
    uVar3 = (undefined4)uVar10;
    iVar6 = *piVar8;
    *piVar8 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_3 + 0x10),(int)(uVar10 >> 0x20),piVar8,(int)(uVar2 >> 0x20)
                  );
      if (uVar7 < 0xfffffff5) {
        return uVar3;
      }
      goto LAB_0c1d8262;
    }
  }
  else {
    do {
      if (uVar7 < *(uint *)(*(int *)(param_3 + 0x10) + 0x2c)) {
        iVar5 = *(int *)(*(int *)(param_3 + 0x10) + 0x38);
        piVar8 = *(int **)(iVar5 + uVar7 * 4);
        if (((*(byte *)((int)piVar8 + 0xb) & 0xc0) != 0x40) && (piVar8[1] == -0x80000000)) {
          piVar8 = *(int **)(iVar5 + 0xc4);
        }
        iVar5 = -7;
        uVar1 = CONCAT44(0xfffffff9,piVar8);
        iVar6 = *piVar8;
        bVar9 = (int)(uVar10 >> 0x20) != 6;
        if (bVar9) {
          unaff_r11 = iVar5;
        }
        uVar11 = CONCAT44(unaff_r11,piVar8);
        *piVar8 = iVar6 + 1;
        uVar2 = uVar10;
        if (bVar9) goto LAB_0c1d823a;
        uVar3 = 0;
        goto LAB_0c1d8268;
      }
LAB_0c1d8294:
      FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c1d82a0:
      FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,uVar7 & 0x7fffffff);
      uVar3 = func_0x0c4c85b0(auStack_68);
      uVar10 = FUN_0c1d4b50(param_3,auStack_68,uVar3);
      uVar4 = (uint)(uVar10 >> 0x20);
      uVar7 = *param_2;
    } while (-1 < (int)uVar7);
    FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,uVar7 & 0x7fffffff);
    uVar3 = func_0x0c4c85b0(auStack_68);
    uVar11 = FUN_0c1d4b50(param_3,auStack_68,uVar3);
    iVar5 = (int)(uVar11 >> 0x20);
    if (uVar4 != 6) {
      uVar2 = uVar10;
      if (iVar5 != 6) goto LAB_0c1d823a;
      if (uVar4 < 0xfffffff5) {
        return 0;
      }
LAB_0c1d832a:
      uVar7 = 6;
      uVar10 = uVar11 & 0xffffffff00000000;
      uVar1 = uVar11;
      goto LAB_0c1d8248;
    }
    uVar3 = 0;
  }
LAB_0c1d8252:
  uVar1 = CONCAT44(iVar5,(int)uVar11);
  if (uVar11 < 0xfffffff500000000) {
    return uVar3;
  }
LAB_0c1d8262:
  iVar6 = *(int *)uVar1 + -1;
LAB_0c1d8268:
  piVar8 = (int *)uVar1;
  *piVar8 = iVar6;
  if (0 < iVar6) {
    return uVar3;
  }
  FUN_0c1b81e0(*(undefined4 *)(param_3 + 0x10),piVar8,piVar8,(int)(uVar1 >> 0x20));
  return uVar3;
}



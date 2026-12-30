// FUN_0c1e7ba0 @ 0xc1e7ba0  (thumb)

ulonglong FUN_0c1e7ba0(int param_1)

{
  int *piVar1;
  ulonglong *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  int in_stack_00000008;
  undefined8 in_stack_ffffffa8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  uint uStack_38;
  int iStack_34;
  
  iVar7 = (int)((ulonglong)in_stack_ffffffa8 >> 0x20);
  uVar11 = FUN_0c1e452c();
  iVar3 = (int)(uVar11 >> 0x20);
  piVar1 = (int *)uVar11;
  uVar12 = FUN_0c1c7df4(param_1,&uStack_38,piVar1,iVar3);
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) goto LAB_0c1e7c7c;
  uVar4 = iStack_34 - (uint)(uStack_38 == 0);
  if (iStack_34 < (int)(uint)(uStack_38 == 0)) {
    iVar9 = 0;
    iVar6 = 0;
    uVar13 = 0x300000000;
LAB_0c1e7ca2:
    uVar15 = CONCAT44(iVar6,iVar9);
    uVar14 = CONCAT44(iVar7,0x32);
    uVar16 = 0x4000;
    uVar12 = FUN_0c1df45c(param_1,uVar4,piVar1,iVar3,0x32);
    uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
    if (-1 < (int)uVar12) {
      if (uVar11 < 0xfffffff500000000) {
        return uVar13;
      }
      iVar7 = *piVar1;
      *piVar1 = iVar7 + -1;
      if (0 < iVar7 + -1) {
        return uVar13;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar3,uVar14,uVar15,uVar16);
      return uVar13;
    }
  }
  else {
    iVar9 = uStack_38 - 1;
    iVar8 = iStack_34 + -1 + (uint)(uStack_38 != 0);
    uVar5 = iVar3 + 1;
    if (((uVar5 == 0) && (uVar5 = piVar1[1] & 0xffff0800, uVar5 == 0x20800)) &&
       (uVar5 = piVar1[10], iStack_34 == 0 && uStack_38 == uVar5)) {
      puVar2 = (ulonglong *)piVar1[9];
      if (in_stack_00000008 == 0) {
        uVar4 = uVar5 + 0x1fffffff;
        uVar13 = CONCAT44(*(undefined4 *)((int)puVar2 + (uVar4 * 2 + 1) * 4),(int)puVar2[uVar4]);
        piVar1[10] = uVar5 - 1;
      }
      else {
        uVar13 = *puVar2;
        func_0x0c4c7d80(puVar2,puVar2 + 1,(uVar5 - 1) * 8);
        piVar1[10] = piVar1[10] + -1;
        uVar4 = extraout_r1_00;
      }
LAB_0c1e7c38:
      iVar6 = iVar9 >> 0x1f;
      if (iVar8 != iVar6) {
        uVar12 = FUN_0c67de50(iVar9,iVar8);
        uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
        iVar9 = (int)uVar12;
        if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(iVar9 == 0)) {
          iVar6 = uVar4 + 0x8007fff4;
        }
        else {
          iVar9 = 0;
          iVar6 = -0xc;
        }
      }
      goto LAB_0c1e7ca2;
    }
    if (in_stack_00000008 == 0) {
      uVar13 = FUN_0c1d6dc8(param_1,uVar5,piVar1,iVar3,iVar9,iVar8);
      uVar4 = (uint)(uVar13 >> 0x20);
      if (uVar4 == 6) {
        uVar4 = 6;
        goto LAB_0c1e7c7c;
      }
LAB_0c1e7c20:
      iVar7 = iVar8;
      uVar12 = FUN_0c1e46f8(param_1,uVar4,piVar1,iVar3,iVar9,iVar8,0x4000);
      uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
      if (-1 < (int)uVar12) goto LAB_0c1e7c38;
    }
    else {
      uVar13 = FUN_0c1c7bf8(param_1,uVar5,piVar1,iVar3,0);
      uVar4 = (uint)(uVar13 >> 0x20);
      if (uVar4 == 6) goto LAB_0c1e7c7c;
      uVar12 = FUN_0c1e7234(param_1,uVar4,piVar1,iVar3,0,1,iVar9,iVar8,1);
      uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0c1e7c20;
    }
  }
  piVar10 = (int *)uVar13;
  if ((0xfffffff4ffffffff < uVar13) && (iVar7 = *piVar10, *piVar10 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar10,(int)(uVar13 >> 0x20));
    uVar4 = extraout_r1;
  }
LAB_0c1e7c7c:
  if ((0xfffffff4ffffffff < uVar11) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar3);
  }
  return 0x600000000;
}



// FUN_0c1e5d3c @ 0xc1e5d3c  (thumb)

undefined8 FUN_0c1e5d3c(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar11 = FUN_0c1e452c();
  iVar2 = (int)(uVar11 >> 0x20);
  piVar1 = (int *)uVar11;
  uVar12 = FUN_0c1c7df4(param_1,&uStack_38,piVar1,iVar2);
  uVar9 = (uint)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
LAB_0c1e5df0:
    if ((0xfffffff4ffffffff < uVar11) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar9,piVar1,iVar2);
    }
    uVar5 = 0;
    uVar7 = 6;
    goto LAB_0c1e5e0a;
  }
  if (iStack_34 < (int)(uint)(uStack_38 == 0)) {
    uVar5 = 0;
    in_stack_00000000 = uVar9;
joined_r0x0c1e5e22:
    uVar7 = 1;
    if (uVar11 < 0xfffffff500000000) goto LAB_0c1e5e0a;
  }
  else {
    uStack_30 = 0;
    uStack_2c = 0;
    if (1 < (int)in_stack_00000000) {
      uVar12 = FUN_0c1c58fc(param_1,&uStack_30,in_stack_00000004[2],in_stack_00000004[3],0,0,
                            uStack_38,iStack_34,uStack_38,iStack_34);
      in_stack_00000000 = (uint)((ulonglong)uVar12 >> 0x20);
      uVar9 = in_stack_00000000;
      if ((int)uVar12 != 0) goto LAB_0c1e5df0;
      if (iVar2 == -1) {
        if ((piVar1[1] & 0xffff0800U) == 0x20800) goto LAB_0c1e5e56;
        goto LAB_0c1e5f60;
      }
      uVar9 = uStack_30;
      uVar6 = uStack_2c;
      if ((int)((uStack_2c - iStack_34) - (uint)(uStack_30 < uStack_38)) < 0 !=
          (SBORROW4(uStack_2c,iStack_34) !=
          SBORROW4(uStack_2c - iStack_34,(uint)(uStack_30 < uStack_38)))) goto LAB_0c1e5dda;
LAB_0c1e5f26:
      uVar5 = 0;
      goto joined_r0x0c1e5e22;
    }
    uVar9 = 0;
    uVar6 = uVar9;
    if ((iVar2 != -1) || ((piVar1[1] & 0xffff0800U) != 0x20800)) {
LAB_0c1e5dda:
      do {
        uVar12 = FUN_0c1d6dc8(param_1,in_stack_00000000,piVar1,iVar2,uVar9,uVar6);
        iVar4 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar4 == 6) {
          uVar9 = 6;
          goto LAB_0c1e5df0;
        }
        uVar3 = in_stack_00000004[1];
        piVar10 = (int *)*in_stack_00000004;
        if (0xfffffff4 < uVar3) {
          *piVar10 = *piVar10 + 1;
        }
        uVar12 = FUN_0c1b918c(param_1,iVar4,piVar10,uVar3,uVar12,2);
        in_stack_00000000 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) {
          uVar5 = 1;
          goto joined_r0x0c1e5e22;
        }
        uStack_30 = uVar9 + 1;
        uStack_2c = uVar6 + (0xfffffffe < uVar9);
        uVar9 = uStack_30;
        uVar6 = uStack_2c;
      } while ((int)((uStack_2c - iStack_34) - (uint)(uStack_30 < uStack_38)) < 0 !=
               (SBORROW4(uStack_2c,iStack_34) !=
               SBORROW4(uStack_2c - iStack_34,(uint)(uStack_30 < uStack_38))));
      goto LAB_0c1e5f26;
    }
LAB_0c1e5e56:
    uVar9 = piVar1[10];
    in_stack_00000000 = uStack_2c;
    if ((int)uStack_2c < (int)(uint)(uStack_30 < uVar9)) {
      puVar8 = (undefined4 *)(piVar1[9] + (uStack_30 + 0x1fffffff) * 8);
      do {
        uVar3 = uStack_2c;
        uVar6 = uStack_30;
        if (0xfffffff4 < (uint)in_stack_00000004[1]) {
          *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
        }
        piVar10 = (int *)puVar8[2];
        if (0xfffffff4 < (uint)puVar8[3]) {
          *piVar10 = *piVar10 + 1;
        }
        uVar12 = FUN_0c1b918c(param_1);
        in_stack_00000000 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) {
          uVar5 = 1;
          goto LAB_0c1e5e24;
        }
        uStack_30 = uVar6 + 1;
        uStack_2c = uVar3 + (0xfffffffe < uVar6);
        puVar8 = puVar8 + 2;
      } while (uStack_2c != 0 || uStack_30 != uVar9);
      uVar6 = 0;
      if (-iStack_34 < (int)(uint)(uVar9 < uStack_38)) goto LAB_0c1e5dda;
    }
    else {
LAB_0c1e5f60:
      uVar9 = uStack_30;
      uVar6 = uStack_2c;
      if ((int)((uStack_2c - iStack_34) - (uint)(uStack_30 < uStack_38)) < 0 !=
          (SBORROW4(uStack_2c,iStack_34) !=
          SBORROW4(uStack_2c - iStack_34,(uint)(uStack_30 < uStack_38)))) goto LAB_0c1e5dda;
    }
    uVar5 = 0;
  }
LAB_0c1e5e24:
  uVar7 = 1;
  iVar4 = *piVar1;
  *piVar1 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),in_stack_00000000,piVar1,iVar2);
  }
LAB_0c1e5e0a:
  return CONCAT44(uVar7,uVar5);
}



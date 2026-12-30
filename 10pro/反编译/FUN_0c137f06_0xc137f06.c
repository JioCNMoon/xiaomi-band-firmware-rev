// FUN_0c137f06 @ 0xc137f06  (thumb)

uint * FUN_0c137f06(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int extraout_r1;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint *in_stack_00000028;
  int *in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  undefined4 in_stack_0000012c;
  undefined4 in_stack_0000017c;
  uint in_stack_000002b4;
  uint in_stack_000002bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 *puStack_a4;
  undefined4 uStack_9c;
  uint uStack_98;
  uint *puStack_94;
  uint uStack_90;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined1 auStack_64 [20];
  int iStack_50;
  uint uStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 *puStack_20;
  
  iVar1 = FUN_0c138b7c();
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x15c) == 0) ||
       (puVar2 = (uint *)FUN_0c137340(*(int *)(param_1 + 0x15c),param_2), (int)puVar2 < 0)) {
      puVar2 = (uint *)FUN_0c137c98(param_1,param_2,0);
    }
    return puVar2;
  }
  FUN_0c124180(0x2cb2a8b0,0x100,0);
  uVar8 = CONCAT44(extraout_r1,&stack0x000002b0);
  uVar4 = in_stack_000002b4 & 0xfffffffc;
  uStack_28 = param_4;
  uStack_24 = param_2;
  puStack_20 = param_1;
  if ((in_stack_000002b4 & 1) == 0) {
    if (uVar4 < 0x10) {
      FUN_0c124180(0x2cb2a914,0x47);
      goto LAB_0c137fa0;
    }
    param_1 = *(undefined1 **)(in_stack_000002bc + 8);
    if (param_1 != &stack0x000002b0) goto LAB_0c137faa;
    in_stack_000002bc = *(uint *)(in_stack_000002bc + 4);
    if (uVar4 < (in_stack_000002bc & 0xfffffffc)) goto LAB_0c137fb2;
    in_stack_000002bc = *(uint *)(param_1 + 8);
    if (in_stack_000002bc == 0) goto LAB_0c137f80;
  }
  else {
    if (7 < uVar4) {
      puVar2 = (uint *)(*(int *)(extraout_r1 + 8) + 1);
      *(uint **)(extraout_r1 + 8) = puVar2;
      *(uint *)(extraout_r1 + 0x10) = *(int *)(extraout_r1 + 0x10) + uVar4;
      return puVar2;
    }
LAB_0c137fa0:
    FUN_0c124180(0x2cb2a914,0x3f,0);
    in_stack_000002bc = param_2;
LAB_0c137faa:
    FUN_0c124180(0x2cb2a914,0x48);
LAB_0c137fb2:
    uVar8 = FUN_0c124180(0x2cb2a914,0x49);
  }
  puVar5 = *(undefined1 **)(in_stack_000002bc + 0xc);
  if (puVar5 == param_1) {
    if ((*(uint *)(in_stack_000002bc + 4) < 4) ||
       (in_stack_000002bc = *(uint *)(in_stack_000002bc + 4) & 0xfffffffc,
       uVar4 <= in_stack_000002bc)) {
LAB_0c137f80:
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar4;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      puVar2 = *(uint **)((int)uVar8 + 4);
      if (*(uint **)(iVar1 + 0xc) < puVar2) {
        *(uint *)(iVar1 + 0xc) = uVar4;
      }
      return puVar2;
    }
    FUN_0c124180(0x2cb2a914,0x4c);
  }
  uVar6 = 0xc137fdf;
  iVar1 = FUN_0c124180(0x2cb2a914,0x4a);
  uVar4 = *(uint *)(iVar1 + 4) & 0xfffffffc;
  if ((int)(*(uint *)(iVar1 + 4) << 0x1f) < 0) {
    if (uVar4 < 8) {
      uVar7 = 0xc138023;
      puStack_30 = &uStack_28;
      uStack_2c = uVar6;
      puVar2 = (uint *)FUN_0c124180(0x2cb2a914,0x65,0);
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_80 = 0;
      uStack_44 = in_stack_000002bc;
      puStack_40 = param_1;
      puStack_3c = puVar5;
      ppuStack_38 = &puStack_30;
      uStack_34 = uVar7;
      FUN_0c138460(&stack0x00000020,&UNK_0c1f7f45,&uStack_80);
      uStack_70 = uStack_70 + 0x16c;
      uStack_80 = in_stack_00000030 + 0x16c;
      uStack_68 = in_stack_00000034 + 0x16c;
      FUN_0c137508(auStack_64,in_stack_0000017c);
      uStack_90 = uStack_70 + uStack_6c;
      uStack_6c = iStack_50 + uStack_6c;
      if (uStack_90 == uStack_80) {
        *puVar2 = uStack_80;
        puVar2[1] = uStack_7c;
        puVar2[2] = uStack_78;
        puVar2[3] = uStack_74;
        puVar2[4] = uStack_70 - iStack_50;
        puVar2[5] = uStack_6c;
        puVar2[6] = uStack_68;
        return puVar2;
      }
      uVar6 = 0;
      uStack_70 = uStack_70 - iStack_50;
      puVar3 = (uint *)FUN_0c124180(0x2cb2a914,0x95);
      uStack_98 = (uint)*(byte *)((int)puVar3 + 0x1d);
      uStack_90 = uStack_90 >> 0x10;
      uStack_9c = 0;
      uStack_b0 = 0;
      puStack_94 = puVar2;
      FUN_0c1375e8(&uStack_b8,in_stack_0000012c);
      uStack_b0._0_4_ = uStack_b8;
      uStack_b0._4_4_ = uStack_b4;
      uStack_a8 = uVar6;
      puStack_a4 = &uStack_b0;
      FUN_0c138460(&puStack_30,&UNK_0c1f7fe5,&uStack_a8);
      *puVar3 = (uint)uStack_b0;
      puVar3[1] = uStack_b0._4_4_;
      return puVar3;
    }
    if (*in_stack_00000028 == 0xfffffffd) {
LAB_0c138006:
      *in_stack_0000002c = *in_stack_0000002c + 1;
      in_stack_0000002c[1] = in_stack_0000002c[1] + uVar4;
      return in_stack_00000028;
    }
  }
  else if (*in_stack_00000028 == 0xfffffffc) goto LAB_0c138006;
  return in_stack_00000028;
}



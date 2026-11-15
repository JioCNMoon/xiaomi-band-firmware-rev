// FUN_0c137f44 @ 0xc137f44  (FUN_0c3a2658)

uint * FUN_0c137f44(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint *in_stack_00000038;
  int *in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  undefined4 in_stack_0000013c;
  undefined4 in_stack_0000018c;
  uint uStack_a8;
  uint uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 *puStack_94;
  undefined4 uStack_8c;
  uint uStack_88;
  uint *puStack_84;
  uint uStack_80;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined1 auStack_54 [20];
  int iStack_40;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar8 = CONCAT44(param_2,param_1);
  uVar4 = *(uint *)(param_1 + 4) & 0xfffffffc;
  uStack_18 = param_4;
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    if (uVar4 < 0x10) {
      func_0x0c124180(0x2cb2a914,0x47);
      goto LAB_0c137fa0;
    }
    unaff_r4 = *(uint *)(param_1 + 0xc);
    unaff_r5 = *(int *)(unaff_r4 + 8);
    if (unaff_r5 != param_1) goto LAB_0c137faa;
    unaff_r4 = *(uint *)(unaff_r4 + 4);
    if (uVar4 < (unaff_r4 & 0xfffffffc)) goto LAB_0c137fb2;
    unaff_r4 = *(uint *)(unaff_r5 + 8);
    if (unaff_r4 == 0) goto LAB_0c137f80;
  }
  else {
    if (7 < uVar4) {
      puVar1 = (uint *)(*(int *)(param_2 + 8) + 1);
      *(uint **)(param_2 + 8) = puVar1;
      *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + uVar4;
      return puVar1;
    }
LAB_0c137fa0:
    func_0x0c124180(0x2cb2a914,0x3f,0);
LAB_0c137faa:
    func_0x0c124180(0x2cb2a914,0x48);
LAB_0c137fb2:
    uVar8 = func_0x0c124180(0x2cb2a914,0x49);
  }
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (iVar5 == unaff_r5) {
    if ((*(uint *)(unaff_r4 + 4) < 4) ||
       (unaff_r4 = *(uint *)(unaff_r4 + 4) & 0xfffffffc, uVar4 <= unaff_r4)) {
LAB_0c137f80:
      iVar5 = (int)((ulonglong)uVar8 >> 0x20);
      *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar4;
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      puVar1 = *(uint **)((int)uVar8 + 4);
      if (*(uint **)(iVar5 + 0xc) < puVar1) {
        *(uint *)(iVar5 + 0xc) = uVar4;
      }
      return puVar1;
    }
    func_0x0c124180(0x2cb2a914,0x4c);
  }
  uVar6 = 0xc137fdf;
  iVar2 = func_0x0c124180(0x2cb2a914,0x4a);
  uVar4 = *(uint *)(iVar2 + 4) & 0xfffffffc;
  if ((int)(*(uint *)(iVar2 + 4) << 0x1f) < 0) {
    if (uVar4 < 8) {
      uVar7 = 0xc138023;
      puStack_20 = &uStack_18;
      uStack_1c = uVar6;
      puVar1 = (uint *)func_0x0c124180(0x2cb2a914,0x65,0);
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_70 = 0;
      uStack_34 = unaff_r4;
      iStack_30 = unaff_r5;
      iStack_2c = iVar5;
      ppuStack_28 = &puStack_20;
      uStack_24 = uVar7;
      func_0x0c138460(&stack0x00000030,&UNK_0c1f7f45,&uStack_70);
      uStack_60 = uStack_60 + 0x16c;
      uStack_70 = in_stack_00000040 + 0x16c;
      uStack_58 = in_stack_00000044 + 0x16c;
      func_0x0c137508(auStack_54,in_stack_0000018c);
      uStack_80 = uStack_60 + uStack_5c;
      uStack_5c = iStack_40 + uStack_5c;
      if (uStack_80 == uStack_70) {
        *puVar1 = uStack_70;
        puVar1[1] = uStack_6c;
        puVar1[2] = uStack_68;
        puVar1[3] = uStack_64;
        puVar1[4] = uStack_60 - iStack_40;
        puVar1[5] = uStack_5c;
        puVar1[6] = uStack_58;
        return puVar1;
      }
      uVar6 = 0;
      uStack_60 = uStack_60 - iStack_40;
      puVar3 = (uint *)func_0x0c124180(0x2cb2a914,0x95);
      uStack_88 = (uint)*(byte *)((int)puVar3 + 0x1d);
      uStack_80 = uStack_80 >> 0x10;
      uStack_8c = 0;
      uStack_a0 = 0;
      puStack_84 = puVar1;
      func_0x0c1375e8(&uStack_a8,in_stack_0000013c);
      uStack_a0._0_4_ = uStack_a8;
      uStack_a0._4_4_ = uStack_a4;
      uStack_98 = uVar6;
      puStack_94 = &uStack_a0;
      func_0x0c138460(&puStack_20,&UNK_0c1f7fe5,&uStack_98);
      *puVar3 = (uint)uStack_a0;
      puVar3[1] = uStack_a0._4_4_;
      return puVar3;
    }
    if (*in_stack_00000038 == 0xfffffffd) {
LAB_0c138006:
      *in_stack_0000003c = *in_stack_0000003c + 1;
      in_stack_0000003c[1] = in_stack_0000003c[1] + uVar4;
      return in_stack_00000038;
    }
  }
  else if (*in_stack_00000038 == 0xfffffffc) goto LAB_0c138006;
  return in_stack_00000038;
}



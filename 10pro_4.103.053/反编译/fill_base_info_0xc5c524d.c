// fill_base_info @ 0xc5c524d  (thumb)

/* WARNING: Possible PIC construction at 0x0c5c52ba: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5c52be) */
/* WARNING: Removing unreachable block (ram,0x0c5c52ce) */
/* WARNING: Removing unreachable block (ram,0x0c5c52e0) */
/* WARNING: Removing unreachable block (ram,0x0c5c52d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fill_base_info(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar4;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar5;
  uint *puVar6;
  undefined4 unaff_lr;
  uint uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  
  uVar3 = _DAT_0c5c52ec;
  puVar6 = &uStack_28;
  puVar5 = auStack_20;
  uStack_1c = _DAT_0c5c52e8;
  uStack_28 = 0;
  uStack_14 = 0;
  param_1[0x17] = param_1[0x17] & 0xfffffffe;
  piStack_18 = param_1;
  func_0x0c560f8c(param_1 + 1,uVar3,&uStack_1c);
  if (*(code **)(*param_1 + 0x14) == _DAT_0c5c52f0) {
    uVar4 = param_1[0x16];
    if (*(char *)((int)param_1 + 0x65) == '\v') {
      uVar2 = param_1[0x17] & 0xfffffffb;
    }
    else {
      uVar2 = param_1[0x17] | 4;
    }
    param_1[0x17] = uVar2;
    if (((uVar2 ^ uVar4) & 7) != 0) {
      unaff_lr = 0xc5c52bf;
      uVar3 = _DAT_0c5c52fc;
      uStack_28 = uVar4;
      uStack_24 = uVar2;
      goto SUB_0ca4ef40;
    }
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_1);
  }
  uVar3 = _DAT_0c5c52f8;
  param_1 = unaff_r4;
  uVar4 = unaff_r5;
  puVar5 = unaff_r7;
  puVar6 = (uint *)register0x00000054;
SUB_0ca4ef40:
  *(undefined4 *)((int)puVar6 + -4) = _DAT_0c5c52f4;
  *(undefined4 *)((int)puVar6 + -8) = uVar3;
  *(undefined4 *)((int)puVar6 + -0xc) = unaff_lr;
  *(undefined1 **)((int)puVar6 + -0x10) = puVar5;
  *(undefined4 *)((int)puVar6 + -0x14) = unaff_r6;
  *(uint *)((int)puVar6 + -0x18) = uVar4;
  *(int **)((int)puVar6 + -0x1c) = param_1;
  iVar1 = func_0x0ca4efc4();
  if (iVar1 != 0) {
    *(undefined1 **)((int)puVar6 + -0x24) = (undefined1 *)((int)puVar6 + -4);
    func_0x0c9fbb04(6,0,*(undefined4 *)((int)puVar6 + -8),(undefined1 *)((int)puVar6 + -0x24));
  }
  return;
}



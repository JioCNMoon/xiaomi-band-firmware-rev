// FUN_0c40dc68 @ 0xc40dc68  (thumb)

undefined4 FUN_0c40dc68(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = (*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0x14)) - 1;
  uVar5 = *param_2;
  uVar6 = param_2[1];
  iVar2 = *(int *)(*(int *)(iVar1 + 4) + (uVar3 / 0x38) * 4);
  uVar4 = uVar6 & 0x7fffffff;
  iVar1 = FUN_0ca9d940(uVar5,uVar4,0xffffffff,0x7fefffff);
  if (((iVar1 == 0) && (iVar1 = FUN_0ca9d92c(uVar5,uVar4,0xffffffff,0x7fefffff), iVar1 == 0)) &&
     (iVar1 = FUN_0ca9d92c(uVar5,uVar6,0,0), iVar1 != 0)) {
    iVar2 = iVar2 + (uVar3 % 0x38) * 0x48;
    uVar5 = param_2[1];
    *(undefined4 *)(iVar2 + 0x40) = *param_2;
    *(undefined4 *)(iVar2 + 0x44) = uVar5;
    return 0;
  }
  FUN_0c45f594(1,0x2cc1c0fc,0x2cc1c0e8);
  return 1;
}



// FUN_0c25a208 @ 0xc25a208  (thumb)

undefined8 FUN_0c25a208(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = *(uint *)(param_1 + 0x1d4);
  iVar5 = *(int *)(param_1 + 0x18);
  if (uVar2 == 0) {
    uVar2 = *(uint *)(param_2 + 0x30);
    iVar4 = *(int *)(param_2 + 0x34);
  }
  else {
    iVar4 = 0;
  }
  wxpay_bind_success(&uStack_48);
  uVar6 = FUN_0c261590(uStack_48,uStack_44,uStack_40,uStack_3c,*(undefined4 *)(param_2 + 0x20),
                       *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),
                       *(undefined4 *)(param_2 + 0x2c));
  uVar1 = uVar2 - (uint)uVar6;
  uVar3 = *(uint *)(param_1 + 0x1c8);
  iVar4 = (iVar4 - (int)((ulonglong)uVar6 >> 0x20)) - (uint)(uVar2 < (uint)uVar6);
  if ((uVar3 != 0) && (param_3 == 0)) {
    wxpay_bind_success(&uStack_38);
    uVar6 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(iVar5 + 0xf8),
                         *(undefined4 *)(iVar5 + 0xfc),*(undefined4 *)(iVar5 + 0x100),
                         *(undefined4 *)(iVar5 + 0x104));
    uVar2 = uVar3 - (uint)uVar6;
    iVar5 = -(int)((ulonglong)uVar6 >> 0x20) - (uint)(uVar3 < (uint)uVar6);
    if ((int)((iVar5 - iVar4) - (uint)(uVar2 < uVar1)) < 0 !=
        (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar2 < uVar1)))) {
      iVar4 = iVar5;
      uVar1 = uVar2;
    }
    return CONCAT44(iVar4,uVar1);
  }
  return CONCAT44(iVar4,uVar1);
}



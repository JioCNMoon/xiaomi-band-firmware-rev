// lvx_notification_update_message_small_icon @ 0xc076664  (FUN_0c3a2658)

uint lvx_notification_update_message_small_icon
               (undefined4 param_1,int param_2,int param_3,uint param_4)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  
  if (param_3 == 0) {
    uVar3 = func_0x0c0c7bc8();
    uVar6 = (ushort)uVar3 & 0xff;
    uVar5 = (ushort)(byte)(uVar3 >> 8);
    uVar2 = (ushort)(byte)(uVar3 >> 0x10);
    uVar3 = uVar3 >> 0x18;
  }
  else {
    uVar6 = (ushort)*(byte *)(param_3 + 0x5d);
    uVar5 = (ushort)*(byte *)(param_3 + 0x5e);
    uVar2 = (ushort)*(byte *)(param_3 + 0x5f);
    uVar3 = (uint)*(byte *)(param_3 + 0x60);
    if (param_2 != 0) {
      uVar3 = func_0x0c0c7b98(param_1,param_2,*(undefined4 *)(param_3 + 0x5d));
      uVar6 = (ushort)uVar3 & 0xff;
      uVar5 = (ushort)(byte)(uVar3 >> 8);
      uVar2 = (ushort)(byte)(uVar3 >> 0x10);
      uVar3 = uVar3 >> 0x18;
    }
  }
  sVar1 = (short)uVar3;
  iVar4 = 0xff - uVar3;
  return (iVar4 * (param_4 & 0xff) + (int)sVar1 * (int)(short)uVar6 + 0x80) * 0x10102 >> 0x18 |
         ((iVar4 * (param_4 >> 8 & 0xff) + (int)sVar1 * (int)(short)uVar5 + 0x80) * 0x10102 >> 0x18)
         << 8 | ((iVar4 * (param_4 >> 0x10 & 0xff) + (int)(short)uVar2 * (int)sVar1 + 0x80) *
                 0x10102 >> 0x18) << 0x10;
}



// FUN_0c100f16 @ 0xc100f16  (thumb)

int FUN_0c100f16(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [40];
  
  uVar3 = *param_1;
  iVar1 = FUN_0c100ed4(param_1,0xffffffff);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = iVar1 - 1;
    if (uVar2 < 0x29) {
      FUN_0c100e40(param_1,auStack_40);
      iVar1 = start_nfc_reminder(uVar3,auStack_40,uVar2);
    }
    else {
      iVar1 = FUN_0c0f9e2c(uVar3,uVar2);
      FUN_0c100e40(param_1,iVar1 + 0x10,uVar2);
    }
    if (((int)((uint)*(byte *)(param_2 + 5) << 0x1a) < 0) && ((*(byte *)(iVar1 + 5) & 0x18) != 0)) {
      FUN_0c0f80b4(uVar3,param_2,iVar1);
    }
  }
  return iVar1;
}



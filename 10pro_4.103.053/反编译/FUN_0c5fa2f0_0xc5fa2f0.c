// FUN_0c5fa2f0 @ 0xc5fa2f0  (thumb)

void FUN_0c5fa2f0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uStack_28;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_20 = (uint)bRam20104fd0;
  if (uStack_20 != 0) {
    return;
  }
  uStack_28 = 0xc00000001;
  uStack_1c = uStack_20;
  iVar1 = FUN_0ca1d280(0x2cc452b8,0x447,0x1b0,&uStack_28);
  if (-1 < iVar1) {
    FUN_0c279398(param_1,0x20104fd4,iVar1);
    iRam20104fd4 = iVar1;
    FUN_0c279504(0x20104fd4,1,0xc5fa13d);
    bRam20104fd0 = 1;
    FUN_0ca4ef40(6,0,0x2cc45418,0x2cc452d0,0x2cdc4750);
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc452d8,0x2cc452d0,0x2cdc4750,iVar1,*puVar2);
  return;
}



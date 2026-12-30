// FUN_0c47d5e8 @ 0xc47d5e8  (thumb)

void FUN_0c47d5e8(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined1 uStack_12;
  
  iVar1 = *(int *)(iRam200b39a0 + 0x2c);
  uStack_18 = *(undefined4 *)(iVar1 + 8);
  uStack_14 = (ushort)*(byte *)(iVar1 + 4);
  uStack_12 = 7;
  uStack_1c = param_1;
  uStack_1b = param_2;
  iVar1 = FUN_0c03ae20(*(undefined4 *)(iVar1 + 0xc),&uStack_18,&uStack_1c,2);
  if (iVar1 < 0) {
    FUN_0c06b0e8(1,0x2c79c9b9);
  }
  return;
}



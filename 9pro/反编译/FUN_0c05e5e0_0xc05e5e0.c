// FUN_0c05e5e0 @ 0xc05e5e0  (thumb)

int FUN_0c05e5e0(undefined1 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_29 [8];
  undefined1 uStack_21;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined1 uStack_1a;
  
  uStack_20 = *(undefined4 *)(iRam200b399c + 0x28);
  uStack_1c = (ushort)*(byte *)(iRam200b399c + 0x24);
  uStack_1a = 7;
  auStack_29[0] = param_1;
  iVar1 = FUN_0c03ae20(*(undefined4 *)(iRam200b399c + 0x20),&uStack_20,auStack_29,1);
  if (iVar1 < 0) {
    uVar2 = 0x2c5e0eb7;
  }
  else {
    iVar1 = FUN_0c45b73a(*(undefined4 *)(iRam200b399c + 0x20),&uStack_20,&uStack_21);
    if (-1 < iVar1) {
      *param_2 = uStack_21;
      return 0;
    }
    uVar2 = 0x2c5e0ee6;
  }
  FUN_0c06b0e8(3,uVar2,iVar1);
  return iVar1;
}



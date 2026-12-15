// FUN_0c360282 @ 0xc360282  (thumb)

int FUN_0c360282(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfeec0,0x2cda0edc,param_4);
  }
  uVar3 = param_4 - 1U & 0xff;
  if (uVar3 < 4) {
    iVar1 = FUN_0cb900d8(param_2,param_3,*(undefined1 *)(uVar3 + 0x2cda0dbc));
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfeee0,0x2cda0edc,iVar1);
      }
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 7;
  }
  return iVar1;
}



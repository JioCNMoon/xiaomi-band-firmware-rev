// FUN_0c5dc730 @ 0xc5dc730  (thumb)

void FUN_0c5dc730(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c8310();
  uVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 == 0xff) {
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 != 2) {
      func_0x0c4c83f8(uVar2,0x66,0);
      func_0x0c4c8cb8(uVar2,0xffffff,0);
      FUN_0c9f50e4(0xc,0x20123e18);
      return;
    }
    func_0x0c4c83f8(uVar2,0xff,0);
  }
  return;
}



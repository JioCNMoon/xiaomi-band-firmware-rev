// FUN_0c481e68 @ 0xc481e68  (thumb)

void FUN_0c481e68(undefined4 param_1)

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
      uVar2 = FUN_0c48008c();
      FUN_0c480244(0xc,uVar2,0);
      return;
    }
    func_0x0c4c83f8(uVar2,0xff,0);
  }
  return;
}



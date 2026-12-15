// FUN_0cb3dd56 @ 0xcb3dd56  (thumb)

void FUN_0cb3dd56(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_54;
  undefined1 auStack_50 [60];
  undefined1 auStack_14 [4];
  
  FUN_0cb3a4b8();
  iVar1 = func_0x0cbbb1f8(param_1);
  if (iVar1 != 0x40) {
    uStack_54 = 0;
    func_0x0cbbb510(auStack_50,0,0x3d);
    func_0x0cbbb510(&uStack_54,0x30,-iVar1 + 0x40);
    func_0x0cbbb388(auStack_14 + -iVar1,param_1,iVar1);
    func_0x0cbbb388(param_1,&uStack_54,0x41);
  }
  return;
}



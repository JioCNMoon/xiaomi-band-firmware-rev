// FUN_0cb269bc @ 0xcb269bc  (thumb)

int FUN_0cb269bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_120 [68];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  
  func_0x0cbbb510(auStack_120,0,0x108);
  FUN_0cb26c26(auStack_120,param_2,param_3,param_4);
  iVar1 = FUN_0cb26970(auStack_120,param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_0cb26c90(auStack_120,0x108), iVar1 != 0)) {
    uStack_dc = 0xcb268d1;
    uStack_d8 = 0xcb268e9;
    iStack_d4 = iVar1;
    func_0x0cbbb388(iVar1,auStack_120,0x108);
  }
  return iVar1;
}



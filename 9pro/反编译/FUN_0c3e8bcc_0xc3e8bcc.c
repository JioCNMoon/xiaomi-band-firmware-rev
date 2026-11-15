//  @ 0xc3e8bcc  (thumb)

undefined4 FUN_0c3e8bcc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = view_value_get_by_index(param_1,2);
  iVar3 = func_0x0c0fff38(param_1,3,0);
  uVar1 = func_0x0c1bef90(0x2c683510,uVar1);
  func_0x0c1be908();
  func_0x0c1baf58(uVar1,0x2064,0x27d1);
  func_0x0c1c96c0(uVar1,0);
  if (iVar2 != 0) {
    uVar4 = func_0x0c1deba0(uVar1);
    func_0x0c1e17d8(uVar4,iVar2);
  }
  if (iVar3 != 0) {
    uVar4 = func_0x0c1debbc(uVar1);
    func_0x0c1e3e08(uVar4,iVar3);
    func_0x0c1e44d8(uVar4,3);
    func_0x0c1c971c(uVar4,1);
  }
  iVar2 = FUN_0c3e7444(param_1,uVar1);
  *(undefined1 *)(iVar2 + 4) = 1;
  return 1;
}



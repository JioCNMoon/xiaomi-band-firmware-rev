//  @ 0xc3a00e8  (thumb)

void FUN_0c3a00e8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1c [12];
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_1c,param_2,uVar1);
  iVar2 = func_0x0c34ccd2(0x200d61c8,auStack_1c);
  func_0x0c0761d8(auStack_1c);
  if (iVar2 != 0) {
    func_0x0c1d9dd0(param_1 + 0x24,0x5a,*(undefined1 *)(iVar2 + 0x14));
  }
  return;
}



//  @ 0xc3a00a0  (thumb)

void FUN_0c3a00a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1c [12];
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_1c,param_2,uVar1);
  iVar2 = func_0x0c34ccd2(0x200d61dc,auStack_1c);
  func_0x0c0761d8(auStack_1c);
  if (iVar2 != 0) {
    func_0x0c1d1e14(*(undefined4 *)(param_1 + 0x240),*(undefined1 *)(iVar2 + 0x14));
  }
  return;
}



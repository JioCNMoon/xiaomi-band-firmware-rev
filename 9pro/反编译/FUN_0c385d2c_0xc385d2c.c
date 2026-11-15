//  @ 0xc385d2c  (thumb)

void FUN_0c385d2c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_1c [12];
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_1c,param_2,uVar1);
  uVar2 = func_0x0c34ccd2(0x200d5cec,auStack_1c);
  func_0x0c0761d8(auStack_1c);
  if (uVar2 != 0) {
    uVar2 = (uint)*(byte *)(uVar2 + 0x14);
  }
  *(char *)(param_1 + 600) = (char)uVar2;
  return;
}



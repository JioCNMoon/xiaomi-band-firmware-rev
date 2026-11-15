//  @ 0xc3e5b58  (thumb)

undefined4 FUN_0c3e5b58(undefined4 param_1)

{
  int iVar1;
  
  func_0x0c3e5b34();
  iVar1 = FUN_0c3e4cc4(param_1,1);
  func_0x0c0ffcbc(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x5c));
  func_0x0c0ffcbc(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x58));
  func_0x0c0ffcbc(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x54));
  func_0x0c0ffcbc(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x60));
  *(undefined4 *)(iVar1 + 0x58) = 0xfffffffe;
  *(undefined4 *)(iVar1 + 0x5c) = 0xfffffffe;
  *(undefined4 *)(iVar1 + 0x54) = 0xfffffffe;
  *(undefined4 *)(iVar1 + 0x60) = 0xfffffffe;
  *(undefined1 *)(iVar1 + 100) = 1;
  return 0;
}



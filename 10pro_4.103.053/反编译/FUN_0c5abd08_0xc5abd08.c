// FUN_0c5abd08 @ 0xc5abd08  (thumb)

void FUN_0c5abd08(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x70) = 1;
  func_0x0c595e30(param_1 + 0x74,param_2 + 8,0x4c,1,param_4);
  if (*(char *)(param_1 + 0x20) == '\0') {
    func_0x0c595e30(param_1 + 0x20,param_1 + 0x70,0x50,0,param_4);
  }
  return;
}



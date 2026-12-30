// FUN_0c4a8d44 @ 0xc4a8d44  (thumb)

void FUN_0c4a8d44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c434630(0x42,0x2c7aac82,0x2c7aaeb4,param_1,param_4);
  FUN_0c4ab2f8(0,param_1);
  if (param_1 == 0) {
    if (((int)((uint)bRam200e9d9c << 0x1e) < 0) || (cRam200e9ddd != '\0')) goto LAB_0c4a8d88;
LAB_0c4a8d6c:
    FUN_0c4a897c(param_1);
  }
  else if (-1 < (int)((uint)bRam200e9d9c << 0x1e)) goto LAB_0c4a8d6c;
  if (param_1 == 1) {
    FUN_0c4a9d6a(uRam200e9dd5,uRam200e9dd0,0);
  }
LAB_0c4a8d88:
  *(undefined1 *)(param_1 * 0x1c + 0x200e9da5) = 0;
  return;
}



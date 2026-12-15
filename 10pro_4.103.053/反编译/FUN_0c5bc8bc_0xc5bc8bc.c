// FUN_0c5bc8bc @ 0xc5bc8bc  (thumb)

void FUN_0c5bc8bc(int param_1,int param_2)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0x14c) = 1;
  uVar1 = FUN_0ca4fa14(0);
  *(undefined1 *)(param_1 + 0x14c) = 0;
  *(uint *)(param_1 + 0x150) = (uVar1 / 0x3c) * 0x3c;
  if ((-1 < (int)((uint)*(byte *)(param_2 + 0xc) << 0x1e)) && (*(char *)(param_2 + 0xd) != '\x03'))
  {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc391d0,0x2cc37ff0,*(char *)(param_2 + 0xd));
  FUN_0ca4ef40(6,0,0x2cc391e8,0x2cc37ff0);
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  FUN_0c5bc82c(param_1);
  func_0x0c596e18(param_1 + 0x3c,0,0x40);
  *(undefined1 *)(param_1 + 0x51) = 0xff;
  *(undefined1 *)(param_1 + 0x55) = 0xff;
  *(undefined1 *)(param_1 + 0x69) = 0xff;
  return;
}



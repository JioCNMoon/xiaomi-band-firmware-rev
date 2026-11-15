//  @ 0xc273af4  (thumb)

void FUN_0c273af4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(*(int *)(param_1 + 0x18) + 8) != '\x04') {
    return;
  }
  iVar1 = func_0x0c41d874(0x2c6ac83b,0,param_3,*(int *)(param_1 + 0x18),param_4);
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c6ba1b0,0x2c63f68f,0x2c6bcb05);
    iVar1 = func_0x0c41d874(0x2c6ba198,0);
    if (iVar1 == 1) {
      func_0x0c417d44(0x2c6ba198,0);
      func_0x0c06b0e8(4,0x2c6ba1d9,0x2c63f68f,0x2c6bcb05);
      goto LAB_0c273b52;
    }
    func_0x0c47d858();
    ownKeys(*(undefined4 *)(param_1 + 0x18),0);
  }
  else {
    func_0x0c06b0e8(4,0x2c6ba16a,0x2c6bf31a,0x2c6bcb05);
    func_0x0c417d44(0x2c6ba198,0);
  }
  func_0x0c25b5c0();
LAB_0c273b52:
  Uint8ClampedArray();
  return;
}



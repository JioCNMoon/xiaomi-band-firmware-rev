//  @ 0xc2549b8  (thumb)

void FUN_0c2549b8(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    func_0x0c06b0e8(3,0x2c6ad16a,0x2c6ad471,0x2c6afd4d);
  }
  else {
    iVar1 = func_0x0c41d874(0x2c64853b,0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam200ccc41 = (undefined1)iVar1;
    func_0x0c06b0e8(6,0x2c6ad17e,0x2c6ad471,0x2c6afd4d,iVar1);
    FUN_0c254328();
  }
  return;
}



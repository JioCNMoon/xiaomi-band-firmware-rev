// FUN_0c096248 @ 0xc096248  (FUN_0c3a2658)

int FUN_0c096248(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = func_0x0c0a26a8();
  if (iVar1 == 1) {
    if (*(byte *)(param_3 + 1) - 7 < 3) {
      if (-1 < (int)((uint)*(ushort *)(param_3 + 2) << 0x1c)) {
        *(undefined1 *)(param_3 + 1) = 10;
        return 1;
      }
      func_0x0c0a9fa0(2,0x2cb35b44,0xa4,0x2cce0c88,0x2cb35bc0,(uint)*(byte *)(param_3 + 1));
    }
    iVar1 = 0;
  }
  return iVar1;
}



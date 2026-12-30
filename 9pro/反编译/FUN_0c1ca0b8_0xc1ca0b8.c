// FUN_0c1ca0b8 @ 0xc1ca0b8  (thumb)

int FUN_0c1ca0b8(int param_1,uint param_2)

{
  int iVar1;
  
  if (3 < param_2) {
    FUN_0c064b8a(0x2c68194c,0x146,0);
  }
  iVar1 = FUN_0c1ca06c();
  if (iVar1 < 0) {
    iVar1 = iVar1 + 7;
  }
  return (iVar1 >> 3) -
         (int)(short)*(char *)(param_2 * 0x29 + 0x2c681f24 + param_1) *
         (int)(short)*(char *)(param_2 * 0x29 + 0x2c681fca + param_1);
}



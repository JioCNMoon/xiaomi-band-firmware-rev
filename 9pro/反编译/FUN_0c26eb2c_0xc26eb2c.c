// FUN_0c26eb2c @ 0xc26eb2c  (thumb)

void FUN_0c26eb2c(ushort *param_1)

{
  byte bVar1;
  uint uVar2;
  
  if (param_1 == (ushort *)0x0) {
    FUN_0c06b0e8(4,0x2c6b8416,0x2c6bf31a,0x2c6b8fca);
  }
  else {
    bVar1 = 0;
    while( true ) {
      uVar2 = (uint)bVar1;
      if (*param_1 <= uVar2) break;
      if (*(int *)(param_1 + uVar2 * 8 + 4) != 0) {
        FUN_0c070790();
      }
      if (*(int *)(param_1 + uVar2 * 8 + 6) != 0) {
        FUN_0c070790();
      }
      bVar1 = bVar1 + 1;
    }
    FUN_0c070790(param_1);
  }
  return;
}



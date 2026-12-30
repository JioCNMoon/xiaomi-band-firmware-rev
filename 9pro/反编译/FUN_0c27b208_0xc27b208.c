// FUN_0c27b208 @ 0xc27b208  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c27b208(int param_1)

{
  FUN_0c06b0e8(6,_FUN_0c27b260,0x2c6bf31a,0x2c6bff37);
  (**(code **)(iRam200a1d40 + 0xc))(param_1);
  FUN_0c3e39a8(0xf0030);
  FUN_0c3e39a8(0xf001d);
  if (iRam200cde0c != 0) {
    FUN_0c06b0e8(6,0x2c6bd5b4,0x2c6bf31a,0x2c6c034b);
    FUN_0c1d8698(iRam200cde0c);
    iRam200cde0c = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}



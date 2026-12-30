// FUN_0c2a60d0 @ 0xc2a60d0  (thumb)

void FUN_0c2a60d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    FUN_0c06b0e8(6,0x2c6d03a0,0x2c6d019a,0x2c6d1e96,param_4);
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c3e39a8(0x1f0000);
    }
    else {
      FUN_0c46d8b0(*puVar1,puVar1[1],puVar1[2]);
    }
  }
  return;
}



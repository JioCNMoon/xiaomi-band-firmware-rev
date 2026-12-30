// FUN_0c2a3624 @ 0xc2a3624  (thumb)

void FUN_0c2a3624(int param_1)

{
  undefined4 *puVar1;
  char in_ZR;
  
  if (in_ZR != '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c3e39a8(0x510000);
    }
    else {
      FUN_0c46d8b0(*puVar1,puVar1[1],puVar1[2]);
    }
  }
  return;
}



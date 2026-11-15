//  @ 0xc1f77a0  (thumb)

void FUN_0c1f77a0(int param_1)

{
  undefined4 *puVar1;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c3c90b8();
    }
    else {
      func_0x0c46d8b0(*puVar1,puVar1[1],puVar1[2]);
    }
  }
  return;
}



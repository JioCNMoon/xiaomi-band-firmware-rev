// FUN_0c7357d8 @ 0xc7357d8  (thumb)

void FUN_0c7357d8(int param_1)

{
  undefined4 *puVar1;
  
  while (puVar1 = (undefined4 *)FUN_0c72acd0(param_1 + 0x58), puVar1 != (undefined4 *)0x0) {
    status_init(*puVar1);
    status_init(puVar1 + -2);
  }
  return;
}



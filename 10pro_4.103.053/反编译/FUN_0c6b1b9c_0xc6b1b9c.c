// FUN_0c6b1b9c @ 0xc6b1b9c  (thumb)

void FUN_0c6b1b9c(int param_1)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc68fec,0x2cc68e54,0x2cdd0854);
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[3] != 0) {
      FUN_0c895248();
    }
    FUN_0c6b9cb0(puVar1 + 8,(int)puVar1 + 0x21);
    FUN_0c6ae320(*puVar1);
    *puVar1 = 0;
    func_0x0c596b38(puVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



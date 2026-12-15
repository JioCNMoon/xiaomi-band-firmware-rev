// FUN_0c1758a0 @ 0xc1758a0  (thumb)

undefined4 * FUN_0c1758a0(undefined1 param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if (param_2 < 0x100) {
    param_2 = 0x100;
  }
  puVar1 = (undefined4 *)FUN_0c17a30c(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c175ce8(3,0x2cbe0638,0xc6,0x2cd8669c,0x2cbe06b0);
  }
  else {
    puVar1[1] = 0x1c061481;
    *(undefined1 *)(puVar1 + 6) = param_1;
    puVar1[7] = param_2 + 3 & 0xfffffffc;
    *puVar1 = 0;
  }
  return puVar1;
}



// FUN_0c6c93e8 @ 0xc6c93e8  (thumb)

void FUN_0c6c93e8(int param_1)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc6ce6c,0x2cc6cf4c,0x2cdd1e7c);
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)((int)puVar1 + 6) = 0;
    FUN_0c6c9394(*puVar1);
    *puVar1 = 0;
    func_0x0c596b38(puVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



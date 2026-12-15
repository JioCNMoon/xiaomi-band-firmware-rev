// FUN_0c6b11fc @ 0xc6b11fc  (thumb)

void FUN_0c6b11fc(int param_1)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc68ddc,0x2cc68e54,0x2cdd0718);
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[0xc] != 0) {
      func_0x0c596b38();
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
    }
    func_0x0c596ba8(puVar1 + 3,0);
    FUN_0c6ae320(*puVar1);
    *puVar1 = 0;
    func_0x0c596b38(puVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



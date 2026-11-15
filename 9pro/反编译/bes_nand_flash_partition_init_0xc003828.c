// bes_nand_flash_partition_init @ 0xc003828  (thumb)

void bes_nand_flash_partition_init(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 * 0x18 + 0x20081958);
  if (cVar1 == '\0') {
    FUN_0c0037dc();
  }
  else {
    FUN_0c002e00();
    func_0x0c0048fa(param_1);
  }
  cRam20081988 = cVar1;
  return;
}



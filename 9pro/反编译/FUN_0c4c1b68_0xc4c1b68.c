// FUN_0c4c1b68 @ 0xc4c1b68  (thumb)

void FUN_0c4c1b68(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x98);
  do {
    puVar1[0x23] = 0xc47a0000;
    puVar1[0x20] = 0x447a0000;
    puVar1[3] = 0xc47a0000;
    puVar2 = puVar1 + 1;
    *puVar1 = 0x447a0000;
    puVar1[0x38] = 0x43480000;
    puVar1[0x35] = 0xc3480000;
    puVar1[0x26] = 0;
    puVar1 = puVar2;
  } while ((undefined4 *)(param_1 + 0xa4) != puVar2);
  *(undefined4 *)(param_1 + 0xb0) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xb4) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xb8) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xbc) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xc0) = 0x447a0000;
  return;
}



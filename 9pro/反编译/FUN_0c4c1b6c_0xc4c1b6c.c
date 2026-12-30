// FUN_0c4c1b6c @ 0xc4c1b6c  (thumb)

void FUN_0c4c1b6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 100) = param_3;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  *(undefined4 *)(param_1 + 0x48) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  puVar1 = (undefined4 *)(param_1 + 0x98);
  do {
    puVar1[0x23] = 0xc47a0000;
    puVar1[0x20] = 0x447a0000;
    puVar1[3] = 0xc47a0000;
    puVar2 = puVar1 + 1;
    *puVar1 = 0x447a0000;
    puVar1[0x38] = 0x43480000;
    puVar1[0x35] = 0xc3480000;
    puVar1[0x26] = param_3;
    puVar1 = puVar2;
  } while ((undefined4 *)(param_1 + 0xa4) != puVar2);
  *(undefined4 *)(param_1 + 0xb0) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xb4) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xb8) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xbc) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xc0) = 0x447a0000;
  return;
}



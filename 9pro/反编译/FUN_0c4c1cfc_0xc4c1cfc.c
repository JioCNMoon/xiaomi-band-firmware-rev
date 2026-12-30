// FUN_0c4c1cfc @ 0xc4c1cfc  (thumb)

void FUN_0c4c1cfc(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  puVar4 = (undefined4 *)(param_1 + 0xc4);
  do {
    puVar2 = puVar1 + 1;
    uVar3 = *puVar1;
    *puVar4 = uVar3;
    puVar4[9] = uVar3;
    puVar4[3] = uVar3;
    puVar4[6] = uVar3;
    puVar4[0x21] = uVar3;
    puVar1 = puVar2;
    puVar4 = puVar4 + 1;
  } while (puVar2 != param_2 + 3);
  puVar1 = (undefined4 *)(param_1 + 0x98);
  do {
    puVar1[0x23] = 0xc47a0000;
    puVar1[0x20] = 0x447a0000;
    puVar1[3] = 0xc47a0000;
    puVar4 = puVar1 + 1;
    *puVar1 = 0x447a0000;
    puVar1[0x17] = 0x43480000;
    puVar1[0x1a] = 0xc3480000;
    puVar1[0x38] = 0x43480000;
    puVar1[0x35] = 0xc3480000;
    puVar1 = puVar4;
  } while (puVar4 != (undefined4 *)(param_1 + 0xa4));
  *(undefined4 *)(param_1 + 0xb0) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xb4) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xb8) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xbc) = 0x447a0000;
  *(undefined4 *)(param_1 + 0xc0) = 0x447a0000;
  uVar3 = FUN_0c4c142c((undefined4 *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}



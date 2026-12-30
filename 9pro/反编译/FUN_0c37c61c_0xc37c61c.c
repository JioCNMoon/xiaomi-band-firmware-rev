// FUN_0c37c61c @ 0xc37c61c  (thumb)

undefined4 * FUN_0c37c61c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x20);
  *puVar1 = 0x2c743210;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  puVar1[3] = uVar2;
  puVar1[4] = uVar3;
  puVar1[5] = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  puVar1[7] = uVar2;
  return puVar1;
}



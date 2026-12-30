// FUN_0c37faf0 @ 0xc37faf0  (thumb)

undefined4 * FUN_0c37faf0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x60);
  *puVar1 = 0x2c74327c;
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[5] = uVar3;
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar1[8] = uVar3;
  puVar1[9] = uVar2;
  puVar1[10] = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar1[0xc] = uVar3;
  puVar1[0xd] = uVar2;
  puVar1[0xe] = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  puVar1[0xf] = *(undefined4 *)(param_1 + 0x3c);
  puVar1[0x10] = uVar3;
  FUN_0c07813e(puVar1 + 0x11,param_1 + 0x44);
  FUN_0c375106(puVar1 + 0x14,param_1 + 0x50);
  return puVar1;
}



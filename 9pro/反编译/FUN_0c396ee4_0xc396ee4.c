// FUN_0c396ee4 @ 0xc396ee4  (thumb)

undefined4 * FUN_0c396ee4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x10);
  *puVar1 = 0x2c745f88;
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  return puVar1;
}



// FUN_0c397038 @ 0xc397038  (thumb)

undefined4 * FUN_0c397038(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
  *puVar1 = 0x2c745ed4;
  uVar2 = *(undefined4 *)(param_1 + 8);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = uVar2;
  return puVar1;
}



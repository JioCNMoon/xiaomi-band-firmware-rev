// FUN_0c899334 @ 0xc899334  (thumb)

undefined4 * FUN_0c899334(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb28a8;
    uVar2 = *(undefined4 *)(param_1 + 8);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
  }
  return puVar1;
}



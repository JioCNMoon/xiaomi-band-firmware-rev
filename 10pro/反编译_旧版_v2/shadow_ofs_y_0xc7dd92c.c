// shadow_ofs_y @ 0xc7dd92c  (FUN_0c3a2658)

undefined4 * shadow_ofs_y(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c689664(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cda6a60;
    uVar2 = *(undefined4 *)(param_1 + 8);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
  }
  return puVar1;
}



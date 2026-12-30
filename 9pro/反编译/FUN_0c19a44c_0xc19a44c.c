// FUN_0c19a44c @ 0xc19a44c  (thumb)

void FUN_0c19a44c(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint extraout_r1;
  undefined4 *puVar2;
  
  if (0x24924924 < param_2) {
    FUN_0c064b80();
    param_2 = extraout_r1;
  }
  puVar1 = (undefined4 *)FUN_0c4916d8(param_2 * 7);
  puVar2 = (undefined4 *)(param_2 * 7 + (int)puVar1);
  *param_1 = puVar1;
  param_1[2] = puVar2;
  for (; puVar1 != puVar2; puVar1 = (undefined4 *)((int)puVar1 + 7)) {
    *puVar1 = 0;
    *(undefined4 *)((int)puVar1 + 3) = 0;
  }
  param_1[1] = puVar1;
  return;
}



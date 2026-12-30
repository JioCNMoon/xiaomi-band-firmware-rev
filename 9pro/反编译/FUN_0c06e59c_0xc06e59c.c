// FUN_0c06e59c @ 0xc06e59c  (thumb)

undefined4 * FUN_0c06e59c(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  *param_1 = 0x2c5e67c8;
  while( true ) {
    if ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar2) break;
    if (*(int *)(param_1[2] + uVar2 * 4) != 0) {
      FUN_0c477e48();
    }
    uVar2 = uVar2 + 1;
  }
  FUN_0c0761d8(param_1 + 0x26);
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[3] = puVar1;
    if (puVar1 != param_1 + 6) {
      FUN_0c4908d4(puVar1,param_1[4] - (int)puVar1);
    }
  }
  return param_1;
}



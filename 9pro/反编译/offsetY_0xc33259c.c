// offsetY @ 0xc33259c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void offsetY(undefined4 *param_1)

{
  while( true ) {
    if (*(int *)*puRam200d5350 == 0) break;
    FUN_0c332558();
  }
  if (((int *)*puRam200d5350)[4] != 0) {
    FUN_0c30ebf8();
  }
  FUN_0c310374(_FUN_0c3325e0);
  FUN_0c31a0b8(6,4);
  FUN_0c070790(*param_1);
  FUN_0c30ed30(param_1);
  puRam200d5350 = (undefined4 *)0x0;
  return;
}



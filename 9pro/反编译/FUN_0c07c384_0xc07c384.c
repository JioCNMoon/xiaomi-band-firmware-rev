// FUN_0c07c384 @ 0xc07c384  (thumb)

undefined4 * FUN_0c07c384(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar2 = 0x6f;
  puVar3 = (undefined4 *)0x2c5e98e8;
  do {
    uVar4 = uVar2 >> 1;
    iVar1 = func_0x0c434c78(puVar3[uVar4 * 2],param_2);
    if (iVar1 < 0) {
      puVar3 = puVar3 + uVar4 * 2 + 2;
      uVar4 = uVar2 - (uVar4 + 1);
    }
    uVar2 = uVar4;
  } while (uVar2 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((puVar3 != (undefined4 *)0x2c5e9c60) && (iVar1 = func_0x0c434c78(param_2,*puVar3), iVar1 == 0)
     ) {
    FUN_0c477e16(param_1,*(undefined1 *)(puVar3 + 1));
  }
  return param_1;
}



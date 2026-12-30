// FUN_0c1da288 @ 0xc1da288  (thumb)

undefined4 * FUN_0c1da288(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c1d7e00(0x200bf30c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[4] = 0xffffffff;
    *puVar1 = param_2;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xfe;
    puVar1[2] = param_1;
    uVar2 = FUN_0c0e10b8();
    puVar1[1] = uVar2;
    puVar1[3] = param_3;
    uRam200bfc18 = 1;
    FUN_0c1d86bc();
  }
  return puVar1;
}



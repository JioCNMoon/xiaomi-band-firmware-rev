// FUN_0c3af2d4 @ 0xc3af2d4  (thumb)

undefined4 * FUN_0c3af2d4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xa4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *param_2;
    FUN_0c3a21a8(puVar1,param_1);
    *puVar1 = 0x2cda49a0;
    puVar1[0x26] = puVar1 + 0x26;
    puVar1[0x27] = puVar1 + 0x26;
    puVar1[0x28] = 0;
    uVar2 = FUN_0c3a00a0(uVar2);
    FUN_0c3a2210(puVar1,uVar2);
  }
  return puVar1;
}



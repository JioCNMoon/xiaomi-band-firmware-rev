// FUN_0c356ecc @ 0xc356ecc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0c356ecc(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  if (puVar1 != puVar2) {
    *(undefined4 *)(param_1 + 0x14) = *puVar2;
  }
  else {
    FUN_0c06b0e8(4,0x2c70aaf1,_FUN_0c356f00,0x2c6e0a4e,0);
  }
  return puVar1 != puVar2;
}



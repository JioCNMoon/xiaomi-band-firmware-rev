// bt_e_scocurrenttxptr_pack @ 0xc7573a8  (FUN_0c3a2658)

undefined4 bt_e_scocurrenttxptr_pack(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined4 *)func_0x0c780c54(6);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  uVar2 = func_0x0c75216c(&UNK_0c813dd1);
  return uVar2;
}



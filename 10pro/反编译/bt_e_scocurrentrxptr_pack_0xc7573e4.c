// bt_e_scocurrentrxptr_pack @ 0xc7573e4  (thumb)

undefined4 bt_e_scocurrentrxptr_pack(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined4 *)ctrl_data_init(6);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  uVar2 = FUN_0c75216c(&UNK_0c814e85);
  return uVar2;
}



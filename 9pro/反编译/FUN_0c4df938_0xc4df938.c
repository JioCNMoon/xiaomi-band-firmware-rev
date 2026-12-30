// FUN_0c4df938 @ 0xc4df938  (thumb)

undefined4 FUN_0c4df938(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [32];
  undefined1 auStack_2c [32];
  uint uStack_c;
  
  uStack_c = 0;
  while( true ) {
    if (0x3f < uStack_c) {
      return 0;
    }
    iVar1 = (*pcRam200af09c)(auStack_2c,0x20);
    if ((iVar1 != 0) && (iVar1 = FUN_0c4df7cc(auStack_6c,auStack_2c), iVar1 != 0)) break;
    uStack_c = uStack_c + 1;
  }
  miwear_sar_info_free_buf(param_2,auStack_2c);
  miwear_sar_info_free_buf(param_1,auStack_6c);
  miwear_sar_info_free_buf(param_1 + 0x20,auStack_4c);
  return 1;
}



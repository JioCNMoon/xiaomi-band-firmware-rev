// FUN_0c4dc5e8 @ 0xc4dc5e8  (thumb)

undefined4 FUN_0c4dc5e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = miwear_sar_parse_data_frame(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}



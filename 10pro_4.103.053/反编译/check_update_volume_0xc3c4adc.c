// check_update_volume @ 0xc3c4adc  (thumb)

void check_update_volume(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0c3c2024(1,0x2cc11cb8,0x2cc11cd8,0x4b7,0x2cc1128c,0x2cc11cd8);
  iVar1 = ps_record_2(0x58,1);
  if (iVar1 == 0) {
    FUN_0c3c2048(3,0x2cc11cf0,0x2cc11cd8,0x4ba,0x2cc1128c,0x2cc11cd8);
    return;
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = iVar1;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}



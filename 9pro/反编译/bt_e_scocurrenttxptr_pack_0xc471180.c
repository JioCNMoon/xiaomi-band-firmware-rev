// bt_e_scocurrenttxptr_pack @ 0xc471180  (thumb)

void bt_e_scocurrenttxptr_pack(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x1fffffff < param_2) {
      FUN_0c064b80();
    }
    iVar1 = FUN_0c4916d8(param_2 * 8);
  }
  iVar2 = iVar1 + param_3 * 8;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar2;
  param_1[3] = iVar1 + param_2 * 8;
  return;
}



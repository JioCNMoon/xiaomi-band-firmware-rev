// miwear_sar_build_data_frame_11 @ 0xc764894  (thumb)

void miwear_sar_build_data_frame_11(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc7b380,0x2cbe2cf8,0x2cddbc04);
    return;
  }
  iVar1 = FUN_0c90804c();
  if ((iVar1 != 0) && (uVar2 = FUN_0c908060(), param_3 < uVar2)) {
    FUN_0c5f7534(param_2,0,*(undefined4 *)(iVar1 + param_3 * 8 + 4),0,0,1);
    func_0x0c5964a8(param_2,&UNK_0c764925);
    (*(code *)0x2c6c0d)(param_2,&UNK_0c764925,7,param_3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8af6c,0x2cbe2cf8,0x2cddbc04);
  return;
}



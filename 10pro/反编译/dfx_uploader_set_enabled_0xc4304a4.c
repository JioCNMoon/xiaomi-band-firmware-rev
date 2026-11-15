// dfx_uploader_set_enabled @ 0xc4304a4  (FUN_0c3a2658)

void dfx_uploader_set_enabled(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  
  if (((*(int *)(iRam2010f068 + 0x14) + 0x76c == param_2) &&
      (*(int *)(iRam2010f068 + 0x10) + 1 == param_3)) &&
     (iVar1 = *(int *)(iRam2010f068 + 0xc), iVar1 == param_4)) {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x270000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x7af7);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x34),uStack_1c,0);
    func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x34),0x2cbbd668,iVar1);
  }
  else {
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x34),0x2cbbd668,param_4);
  }
  return;
}



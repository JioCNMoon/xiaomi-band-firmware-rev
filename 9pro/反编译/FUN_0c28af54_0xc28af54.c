// FUN_0c28af54 @ 0xc28af54  (thumb)

void FUN_0c28af54(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uRam200ce838 = 0;
  uRam200ce848 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  uRam200ce83c = 0;
  uStack_18 = 0;
  uStack_14 = 0x200ce838;
  bg_img_opa(0x20001,&uStack_18,1);
  if (iRam200ce80c != 0) {
    ins_text();
  }
  FUN_0c28a58c(0);
  return;
}



// FUN_0c28af98 @ 0xc28af98  (thumb)

void FUN_0c28af98(int *param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_1 != (int *)0x0) && (*param_1 == 0x100002)) {
    uRam200ce838 = 1;
    iRam200ce83c = param_1[2];
    uRam200ce848 = uRam200ce814;
    uStack_18 = 0;
    uStack_14 = 0x200ce838;
    bg_img_opa(0x20001,&uStack_18);
    if (iRam200ce80c != 0) {
      ins_text();
    }
    FUN_0c28a58c(0);
  }
  return;
}



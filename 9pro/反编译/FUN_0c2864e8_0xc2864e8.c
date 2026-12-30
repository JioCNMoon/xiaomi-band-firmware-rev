// FUN_0c2864e8 @ 0xc2864e8  (thumb)

void FUN_0c2864e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (uRam200a9e04 != 0 || uRam200a9e04 < (5 < uRam200a9e00)) {
    dateYearDigit2();
  }
  if (iRam200ce6ec == iVar1) {
    FUN_0c28472c();
  }
  else {
    if (iRam200ce6f0 == iVar1) {
      FUN_0c282180();
      iRam200ce168 = FUN_0c41d95c(0x2c6c1ca8,0);
      if (iRam200ce168 == 0) {
        if (1 < bRam200cdd7c - 1) {
          FUN_0c28609c();
          return;
        }
        if (iRam200ce6f0 != 0) {
          FUN_0c1bbaba(iRam200ce6f0,2);
        }
        if (iRam200ce6ec != 0) {
          FUN_0c1bbaba(iRam200ce6ec,2);
        }
        uRam200ce754 = bg_grad_stop(0xc0001,&UNK_0c30663d,0);
        FUN_0c476a30(uRam200a1d04);
        if (iRam200ce144 != 0) {
          FUN_0c1d8698();
          iRam200ce144 = 0;
        }
        iRam200ce144 = FUN_0c1da288(&UNK_0c306621,500,0);
        return;
      }
      FUN_0c06b0e8(6,0x2c6c21a4,0x2c6c1b50,0x2c6c35cc);
      uRam200a9e09 = 0x5b;
    }
    else if (iRam200ce6bc != iVar1) {
      if (iRam200ce6fc == iVar1) {
        FUN_0c282180();
      }
      else if (iRam200ce174 != iVar1) {
        FUN_0c06b0e8(3,0x2c698dfa,0x2c6c1b50,0x2c6c35cc,param_4);
        return;
      }
    }
    FUN_0c3e39a8(0x220003);
  }
  return;
}



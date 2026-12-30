// FUN_0c3e339a @ 0xc3e339a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3e339a(int param_1,undefined4 *param_2)

{
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 **)(param_1 + 0x48) = param_2;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r5;
  FUN_0c06b0e8(6,0x2c7579ca,0x2c6d53ef,0x2c758e82,param_1);
  if (cRam200c9ab5 == '\0') {
    *(undefined1 *)(param_2 + 2) = 7;
    param_2[5] = _FUN_0c3e3434;
    param_2[8] = &UNK_0c4364bd;
    FUN_0c3ca7b4(param_2);
    FUN_0c42a210();
  }
  else {
    dateDayLow(0x2c6d53ef);
    FUN_0c066740(0x200d6d88,0x30);
    uRam200d6d8c = *param_2;
    uRam200d6d90 = param_2[1];
    uRam200d6d94 = param_2[2];
    uRam200d6d98 = param_2[3];
    uRam200d6d9c = param_2[4];
    uRam200d6da0 = param_2[5];
    uRam200d6da4 = param_2[6];
    uRam200d6da8 = param_2[7];
    uRam200d6dac = param_2[8];
    uRam200d6db0 = param_2[9];
    uRam200d6db4 = param_2[10];
    iRam200d6d88 = param_1;
    uRam200d6db8 = bg_grad_stop(0x1f,&UNK_0c46333d,0);
  }
  return;
}



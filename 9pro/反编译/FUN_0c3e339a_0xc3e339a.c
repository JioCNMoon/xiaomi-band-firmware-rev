//  @ 0xc3e339a  (thumb)

void FUN_0c3e339a(int param_1,undefined4 *param_2)

{
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 **)(param_1 + 0x48) = param_2;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r5;
  func_0x0c06b0e8(6,0x2c7579ca,0x2c6d53ef,0x2c758e82,param_1);
  if (cRam200c9ab5 == '\0') {
    *(undefined1 *)(param_2 + 2) = 7;
    param_2[5] = &UNK_0c436481;
    param_2[8] = &UNK_0c4364bd;
    func_0x0c3ca7b4(param_2);
    func_0x0c42a210();
  }
  else {
    func_0x0c3b5cec(0x2c6d53ef);
    func_0x0c066740(0x200d6d88,0x30);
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
    uRam200d6db8 = func_0x0c3b4534(0x1f,&UNK_0c46333d,0);
  }
  return;
}



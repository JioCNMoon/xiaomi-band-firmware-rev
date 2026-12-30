// FUN_0c114cd4 @ 0xc114cd4  (thumb)

undefined4 FUN_0c114cd4(int param_1)

{
  undefined1 auStack_ac [160];
  
  if ((uRam200bbe4c & 1) == 0) {
    uRam200bbe4c = uRam200bbe4c | 0x21;
    uRam200a1960 = 0;
    puRam200a195c = &UNK_0c194c89;
    uRam200bbe50 = *(undefined4 *)(param_1 + 8);
    uRam200bbe70 = *(undefined4 *)(param_1 + 0xc);
    puRam200bc7f0 = &UNK_0c196c09;
    uRam200bc878 = 1;
    (**(code **)(iRam200bc91c + 8))(&UNK_0c197b35,&UNK_0c195cf9);
  }
  else {
    auStack_ac[0] = 0xa0;
    (**(code **)(param_1 + 8))(0,auStack_ac);
  }
  return 1;
}



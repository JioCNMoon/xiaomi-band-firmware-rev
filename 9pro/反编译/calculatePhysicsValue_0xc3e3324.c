// calculatePhysicsValue @ 0xc3e3324  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calculatePhysicsValue(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_cr5;
  undefined4 in_cr10;
  
  *(short *)((int)unaff_r5 + unaff_r7) = (short)unaff_r7;
  if (0x75 < *(byte *)(param_1 + 5)) {
    coprocessor_movefromRt(0xb,4,0,in_cr5,in_cr10);
    if (*(char *)(*(ushort *)(param_4 + 0x2c) + 5) == '\0') {
      *(undefined1 *)(unaff_r5 + 2) = 7;
      unaff_r5[5] = _FUN_0c3e3434;
      unaff_r5[8] = &UNK_0c4364bd;
      FUN_0c3ca7b4();
      FUN_0c42a210();
    }
    else {
      dateDayLow(0x2c6d53ef);
      FUN_0c066740(0x200d6d88,0x30);
      uRam200d6d8c = *unaff_r5;
      uRam200d6d90 = unaff_r5[1];
      uRam200d6d94 = unaff_r5[2];
      uRam200d6d98 = unaff_r5[3];
      uRam200d6d9c = unaff_r5[4];
      puRam200d6da0 = (undefined *)unaff_r5[5];
      uRam200d6da4 = unaff_r5[6];
      uRam200d6da8 = unaff_r5[7];
      puRam200d6dac = (undefined *)unaff_r5[8];
      uRam200d6db0 = unaff_r5[9];
      uRam200d6db4 = unaff_r5[10];
      uRam200d6d88 = unaff_r6;
      uRam200d6db8 = bg_grad_stop(0x1f,&UNK_0c46333d,0);
    }
    return;
  }
  if (pcRam00000015 != (char *)0x0) {
    if ((*pcRam00000015 != '\0') && (cRam200c9ab5 == '\0')) {
      FUN_0c06b0e8(6,0x2c7579a9,0x2c6d53ef,0x2c758cf5,uRam200d6d90 >> 0x10,uRam200d6d90 & 0xffff);
      uRam200d6d94 = CONCAT31(uRam200d6d94._1_3_,7);
      puRam200d6da0 = &UNK_0c436481;
      puRam200d6dac = &UNK_0c4364bd;
      FUN_0c3ca7b4(0x200d6d8c);
      FUN_0c42a210();
    }
    FUN_0c3e3088();
  }
  return;
}



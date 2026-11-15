// on_hidd_set_protocol_callback @ 0xc2132d8  (thumb)

void on_hidd_set_protocol_callback(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar3;
  char *unaff_r8;
  
  for (; unaff_r4 != unaff_r6; unaff_r4 = unaff_r4 + 1) {
    uVar1 = func_0x0c1c073c(unaff_r5[3],unaff_r4);
    uVar1 = func_0x0c1c073c(uVar1,1);
    if (*unaff_r8 == '\0') {
      func_0x0c1bbaba(uVar1,1);
    }
    else {
      func_0x0c1bba44();
    }
  }
  if ((unaff_r5[3] != 0) && ((iVar2 = func_0x0c1c075e(), iVar2 == 8 || (iVar2 == 6)))) {
    func_0x0c06b0e8(6,0x2c698711,0x2c6985c5,0x2c6993d1);
    func_0x0c1bc880(*unaff_r5);
    iVar3 = *unaff_r5;
    iVar2 = func_0x0c1bbd02(iVar3);
    iVar3 = (int)(short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16));
    if (iVar3 <= iVar2) {
      func_0x0c06b0e8(6,0x2c69872d,0x2c6985c5,0x2c6993d1);
      func_0x0c1c2ca0(*unaff_r5,iVar3,1);
    }
  }
  uRam200ca9f8 = 0;
  return;
}



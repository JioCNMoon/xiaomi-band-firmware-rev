// FUN_0c7320c4 @ 0xc7320c4  (thumb)

undefined4 FUN_0c7320c4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uStack_20;
  
  uVar1 = FUN_0c54c764(0x2cc846b0,0);
  if (param_2 == uVar1) {
    return 0;
  }
  FUN_0c54c618(0x2cc846b0,(int)(char)param_2);
  cRam2010c9c1 = (char)param_2;
  func_0x0c5973d0(0,(param_2 & 0x7f) << 1);
  if (iRam200df97c < 0) {
    if (iRam200df990 < 0) goto LAB_0c7319a6;
LAB_0c731a26:
    uRam200df978 = 0;
    FUN_0c2874e0();
    iRam200df990 = -1;
    if (-1 < iRam200df9a4) goto LAB_0c731a0e;
LAB_0c7319b2:
    uRam200df98c = 0;
  }
  else {
    FUN_0c2874e0();
    iRam200df97c = -1;
    if (-1 < iRam200df990) goto LAB_0c731a26;
LAB_0c7319a6:
    uRam200df978 = 0;
    if (iRam200df9a4 < 0) goto LAB_0c7319b2;
LAB_0c731a0e:
    uRam200df98c = 0;
    FUN_0c2874e0();
    iRam200df9a4 = -1;
  }
  uRam200df9a0 = 0;
  if (-1 < iRam200df9b8) {
    uRam200df9a0 = 0;
    FUN_0c2874e0();
    iRam200df9b8 = -1;
  }
  uRam200df9b4 = 0;
  uRam2010c9c2 = 0;
  if (iRam2010c9c4 == 0) {
    iRam2010c9c4 = FUN_0ca57fd4(0x60);
    if (iRam2010c9c4 == 0) goto LAB_0c7319e8;
    FUN_0c2809d0(uRam200fdf10,iRam2010c9c4);
  }
  else {
    FUN_0c280a18();
  }
  FUN_0c280bc0(iRam2010c9c4,0xc731811,0,0,0x96);
LAB_0c7319e8:
  uStack_20 = param_2 & 0xff;
  FUN_0c90099c(0x18,uStack_20,0);
  return 1;
}



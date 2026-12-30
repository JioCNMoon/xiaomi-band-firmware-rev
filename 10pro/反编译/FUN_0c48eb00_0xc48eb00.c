// FUN_0c48eb00 @ 0xc48eb00  (thumb)

void FUN_0c48eb00(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *unaff_r4;
  
  FUN_0c31ae44();
  FUN_0c981584(0x160014,0,1);
  scroll_by();
  cVar1 = FUN_0c9b2958();
  unaff_r4[0x11] = cVar1;
  FUN_0c31ae44(0x2cba967c,(int)cVar1);
  FUN_0c9b290c(0);
  FUN_0c981584(0x16000b,0,1);
  uVar2 = FUN_0c9b2398();
  if (((uVar2 == 0) || (uVar2 = FUN_0c9b2398(), uVar2 == 2)) || (uVar2 = FUN_0c9b2398(), uVar2 == 1)
     ) {
    unaff_r4[0x10] = (char)uVar2;
  }
  else {
    uVar2 = (uint)(byte)unaff_r4[0x10];
  }
  FUN_0c31af80(0x2cba9690,uVar2);
  FUN_0c9b22f4(0);
  FUN_0c981584(0x16000d,0,1);
  FUN_0c981584(0x16000b,0,1);
  iVar3 = FUN_0c9b2544();
  if (((iVar3 == 0) || (iVar3 = FUN_0c9b2544(), iVar3 == 1)) || (iVar3 = FUN_0c9b2544(), iVar3 == 2)
     ) {
    *(int *)(unaff_r4 + 0xc) = iVar3;
  }
  else {
    iVar3 = *(int *)(unaff_r4 + 0xc);
  }
  FUN_0c31af80(0x2cba96a4,iVar3);
  FUN_0c9b2494(0);
  FUN_0c981584(0x16000b,0,1);
  cVar1 = FUN_0c9b29bc();
  *unaff_r4 = cVar1;
  FUN_0c31ae44(0x2cba96bc,(int)cVar1);
  if (*unaff_r4 == '\0') {
    uVar4 = FUN_0c9b2a3c();
    *(undefined4 *)(unaff_r4 + 4) = uVar4;
    FUN_0c31af80(0x2cba96d8);
    FUN_0c9b29e4(0x3c);
  }
  else {
    FUN_0c9b2970(0);
    FUN_0c130d20(3,0x2cba9724,0x2cb8629c,0x2cd2462c);
    FUN_0c9b29e4(0x3c);
  }
  FUN_0c981584(0x16000b,0,1);
  uVar4 = FUN_0c9b22dc();
  *(undefined4 *)(unaff_r4 + 8) = uVar4;
  FUN_0c31af80(0x2cba970c);
  FUN_0c9b2288(3000);
  FUN_0c981584(0x16000e,0,1);
  FUN_0c981584(0x16000b,0,1);
  return;
}



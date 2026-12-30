// RADIUS_CIRCLE @ 0xc3fc740  (thumb)

void RADIUS_CIRCLE(undefined4 param_1)

{
  int iVar1;
  int *unaff_r4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    unaff_r4 = (int *)0x2010c6c4;
    param_1 = 6;
  }
  FUN_0c130d20(param_1,0x2cb86d24,0x2cb86d14,0x2cd19464);
  if (*unaff_r4 == 0) {
    FUN_0c130d20(6,0x2cb86d4c,0x2cb86d3c,0x2cd19464);
    iVar1 = FUN_0c9e5078(0x2cd464e4,0,&UNK_0c4bd0fd,0);
    *unaff_r4 = iVar1;
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cb86d60,0x2cb86d14,0x2cd19464);
    }
  }
  uRam2010c6d8 = FUN_0c9b2a54(0x2cb86d90);
  FUN_0c9b2b6c(uRam2010c6d8,0);
  return;
}



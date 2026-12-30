// page_active @ 0xc3f8b30  (thumb)

void page_active(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uStack_14;
  
  if (param_3 == 0) {
    FUN_0c60743c(iRam2010c140);
    iRam2010c140 = param_3;
    FUN_0c130d20(3,0x2cb85ffc,0x2cb85ff4,0x2cd18f70);
    return;
  }
  if (param_2 + 1 < (int)sRam200cec46) {
    return;
  }
  uStack_14 = 0;
  FUN_0c607584(iRam2010c140,&uStack_14);
  FUN_0c607450(iRam2010c140,uRam200cebf8,uRam200cebfa,0x2cb86020,1);
  FUN_0c135d0c(800000);
  return;
}



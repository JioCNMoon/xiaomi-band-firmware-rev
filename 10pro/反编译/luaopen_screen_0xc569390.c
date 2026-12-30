// luaopen_screen @ 0xc569390  (thumb)

void luaopen_screen(void)

{
  undefined4 in_r3;
  
  if (iRam2011d04c != 0) {
    return;
  }
  iRam2011d04c = FUN_0c9e5048(0x2ccdb8c0,&UNK_0c629065,0,in_r3,in_r3);
  uRam2011d048 = FUN_0c9e5078(0x2ccdb8c0,1,&UNK_0c629065,0);
  FUN_0c130d20(6,0x2cbd9b68,0x2cbda5b4,0x2cd37a6c);
  return;
}



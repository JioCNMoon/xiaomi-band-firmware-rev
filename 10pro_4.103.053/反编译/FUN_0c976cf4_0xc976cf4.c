// FUN_0c976cf4 @ 0xc976cf4  (thumb)

uint FUN_0c976cf4(void)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_0c9739e4();
  if (cVar1 != '\0') {
    FUN_0ca4ef40(3,0,0x2ccee7f0);
    return 1;
  }
  cVar1 = FUN_0c976f4c(0x2011c508);
  if (cVar1 == '\0') {
    uRam2011c588 = 0x2011c508;
    cVar1 = FUN_0c9758b4(0x2011c57c,0xc976c3d);
    if (cVar1 == '\0') {
      uRam2011c5a8 = 0x2011c508;
      cVar1 = FUN_0c976560(0x2011c598,0x2011c60c,0x3fc,0x2011c5e8,1);
      if (cVar1 == '\0') {
        FUN_0c9765a8(0x2011c598,&UNK_0c977831,0xc976c49,0xc976c75);
        uRam2011c560 = 0x2011c508;
        cVar1 = FUN_0c977414();
        if (cVar1 == '\0') {
          uRam2011c1f4 = 0x2011c508;
          uRam2011c1f0 = 0x2ce0ed68;
          uRam2011c238 = 0xc973931;
          uRam2011c23c = 0xc973969;
          uVar2 = FUN_0c974524();
          if ((uVar2 & 0xff) == 0) {
            if (uVar2 == 0x1000000) {
              FUN_0ca4ef40(0,0,0x2ccee88c);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccee878);
            uVar2 = 6;
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccee860);
          uVar2 = 5;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccee848);
        uVar2 = 4;
      }
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2ccee82c);
    return 3;
  }
  FUN_0ca4ef40(3,0,0x2ccee810);
  return 2;
}



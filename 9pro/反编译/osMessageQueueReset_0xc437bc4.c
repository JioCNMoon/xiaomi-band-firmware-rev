// osMessageQueueReset @ 0xc437bc4  (thumb)

void osMessageQueueReset(void)

{
  short sVar1;
  uint uVar2;
  short *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  
  do {
    sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH();
    uVar2 = (int)sVar1;
    do {
      *unaff_r7 = uVar2;
      unaff_r10 = unaff_r10 + 1;
      FUN_0c3be5f2();
      FUN_0c3be5f2();
      if (unaff_r10 == 0x30) {
        FUN_0c3be500();
        return;
      }
      unaff_r6 = unaff_r6 + 1;
      if (((unaff_r7[1] != 1) && (*unaff_r6 == 0)) && (unaff_r8 == 0)) {
        *unaff_r7 = unaff_r10 & 0xffff;
        AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH();
      }
      FUN_0c3be688();
      uVar2 = unaff_r11;
    } while (unaff_r8 != 0);
  } while( true );
}



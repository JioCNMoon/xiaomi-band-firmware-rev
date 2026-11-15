// brown_out @ 0xc568e40  (FUN_0c3a2658)

void brown_out(void)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = uRam2cd37954;
  uStack_2c = uRam2cd37958;
  uStack_28 = uRam2cd3795c;
  uStack_24 = uRam2cd37960;
  uStack_20 = uRam2cd37964;
  uStack_1c = uRam2cd37968;
  (*pcRam200eb660)(0x200dab54,&uStack_30,6);
  uStack_38 = uRam2cd3796c;
  uStack_34 = uRam2cd37970;
  (*pcRam200eb674)(0x200dab54,&uStack_38,2);
  return;
}



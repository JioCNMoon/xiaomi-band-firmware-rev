// core_soft_reset @ 0xc568e94  (FUN_0c3a2658)

void core_soft_reset(void)

{
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_3c = uRam2cd37974;
  uStack_38 = uRam2cd37978;
  uStack_34 = uRam2cd3797c;
  uStack_30 = uRam2cd37980;
  uStack_2c = uRam2cd37984;
  uStack_28 = uRam2cd37988;
  uStack_24 = uRam2cd3798c;
  uStack_20 = uRam2cd37990;
  uStack_1c = uRam2cd37994;
  (*pcRam200eb660)(0x200daa94,&uStack_3c,9);
  uStack_50 = uRam2cd37998;
  uStack_4c = uRam2cd3799c;
  uStack_48 = uRam2cd379a0;
  uStack_44 = uRam2cd379a4;
  uStack_40 = uRam2cd379a8;
  (*pcRam200eb674)(0x200daa94,&uStack_50,5);
  return;
}



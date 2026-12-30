// FUN_0c241748 @ 0xc241748  (thumb)

void FUN_0c241748(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (iRam200cbef8 == 0) {
    FUN_0c06b0e8(3,0x2c6a9634,0x2c6a98b9,0x2c6ab849,in_r3);
  }
  iVar1 = iRam200cbef8;
  uRam200cc47c = 5;
  uRam200cc298 = 1;
  if (iRam200cc290 == 0) {
    iRam200cc290 = healthStepProgress(iRam200cbef8);
    FUN_0c1efff6();
    healthStepKiloMeter(iRam200cc290,0x200a4c94,1);
    healthHeartRate(iRam200cc290,&UNK_0c2c16f5,iVar1);
  }
  FUN_0c472374(iRam200cc290);
  FUN_0c2415e0();
  FUN_0c241690(1);
  FUN_0c241690(0);
  return;
}



// healthSleepDurationMinute_8 @ 0xc75be18  (thumb)

undefined4 healthSleepDurationMinute_8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam2010d738 == 0) {
    uVar2 = 0x2cc52434;
  }
  else if (*(int *)(iRam2010d738 + 0x14) == 0) {
    uVar2 = 0x2cc6581c;
  }
  else {
    if (*(int *)(iRam2010d738 + 0x1c) != 0) {
      (**(code **)(*(int *)(iRam2010d738 + 0x14) + 0xc))();
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d738 + 0x1c));
      if (iVar1 == 0) {
        return 1;
      }
      return 2;
    }
    uVar2 = 0x2cc89d20;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb070,0x2cc89d10,uVar2);
  return 1;
}



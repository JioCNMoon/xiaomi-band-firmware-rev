// FUN_0c346f2c @ 0xc346f2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c346f2c(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r8;
  char in_ZR;
  undefined8 uVar3;
  
  if (in_ZR == '\0') {
    uVar3 = (**(code **)(*unaff_r8 + 0x28))(uRam200d55f4);
    if (((int)uVar3 != 0) &&
       (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3), iVar1 != 0)) {
      FUN_0c06b0e8(7,0x2c701f52);
    }
    FUN_0c070790();
  }
  else {
    FUN_0c070790();
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0();
      FUN_0c06b0e8(3,0x2c701f25,uVar2);
    }
  }
  return 0;
}



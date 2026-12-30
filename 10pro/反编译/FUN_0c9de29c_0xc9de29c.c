// FUN_0c9de29c @ 0xc9de29c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9de29c(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = FUN_0c9de0ec();
  FUN_0c130d20(6,0x2ccb6710,0x2ccb6388,0x2cdbffc8,uVar1);
  if ((((bRam201404a0 == 0) || (cRam201404a3 == '\0')) || (cRam201404a5 != '\0')) ||
     ((cRam201404a4 != '\0' || (cRam201404a2 != '\0')))) {
    FUN_0c981584(4,0);
  }
  else {
    FUN_0c130d20(6,0x2ccb6738,0x2ccb6388,0x2cdbffc8,uVar1);
  }
  uVar4 = uVar1;
  if (cRam201404a2 != '\0') {
    uVar4 = (uint)bRam201404a0;
    if ((uVar4 == 0) || (cRam200eb920 == '\0')) {
      FUN_0c130d20(4,0x2ccb679c,0x2ccb6388,0x2cdbffc8,uVar4,cRam200eb920);
    }
    else {
      FUN_0c130d20(6,0x2ccb6778,0x2ccb6388,0x2cdbff84,uVar1);
      FUN_0c2239dc(0x201403a8);
      uVar4 = 0;
      FUN_0c223b84(0x201403a8,&UNK_0ca9de95,1000,0,0,0);
    }
  }
  if ((cRam201404a5 == '\0') && (cRam201404a1 == '\0')) {
LAB_0c9de312:
    if (cRam201404a3 == '\0') goto LAB_0c9de352;
  }
  else {
    if ((bRam201404a0 == 0) || (cRam200eb920 == '\0')) {
      FUN_0c130d20(4,0x2ccb679c,0x2ccb6388,0x2cdbffc8,bRam201404a0,cRam200eb920);
    }
    else {
      FUN_0c130d20(6,0x2ccb67ec,0x2ccb6388,0x2cdbff50,uVar4);
      FUN_0c2239dc(0x201403a8);
      FUN_0c9ddb54(0x6e);
    }
    if (cRam201404a5 == '\0') goto LAB_0c9de312;
  }
  png_set_keep_unknown_chunks(uRam201405d4);
  uRam201405d4 = FUN_0c9dd794(0x201404b0);
  uVar2 = FUN_0c175efc();
  iVar3 = func_0x0ca00c88();
  FUN_0c9fe7ac(0x2cca93b0,0x2ccb6810,uVar2,iVar3 + 1);
  FUN_0c130d20(6,_FUN_0c9de490,0x2ccb6834,0x2cdbfef0,uVar2);
  FUN_0c176b20(uVar2);
LAB_0c9de352:
  if (cRam201404a4 != '\0') {
    png_set_keep_unknown_chunks(uRam201405d0);
    uRam201405d0 = FUN_0c9dd794(0x201404a8);
    uVar2 = FUN_0c175efc();
    iVar3 = func_0x0ca00c88();
    FUN_0c9fe7ac(0x2cca93b0,0x2ccb6864,uVar2,iVar3 + 1);
    FUN_0c130d20(6,0x2ccb6888,0x2ccb6834,0x2cdbfef0,uVar2);
    FUN_0c176b20(uVar2);
  }
  cRam201404a2 = 0;
  cRam201404a5 = 0;
  cRam201404a4 = 0;
  cRam201404a3 = 0;
  cRam201404a1 = 0;
  return;
}



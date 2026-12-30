// FUN_0c9de378 @ 0xc9de378  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9de378(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  char *unaff_r4;
  char *unaff_r5;
  char *unaff_r6;
  char *unaff_r8;
  
  if (((in_r3 == 0) && (*unaff_r8 == '\0')) && (cRam201404a2 == '\0')) {
    FUN_0c130d20(6,0x2ccb6738,0x2ccb6388,0x2cdbffc8);
  }
  else {
    FUN_0c981584(4,0);
  }
  if (cRam201404a2 != '\0') {
    if ((*unaff_r5 == '\0') || (cRam200eb920 == '\0')) {
      FUN_0c130d20(4,0x2ccb679c,0x2ccb6388,0x2cdbffc8);
    }
    else {
      FUN_0c130d20(6,0x2ccb6778,0x2ccb6388,0x2cdbff84);
      FUN_0c2239dc(0x201403a8);
      FUN_0c223b84(0x201403a8,&UNK_0ca9de95,1000,0);
    }
  }
  if ((*unaff_r4 == '\0') && (cRam201404a1 == '\0')) {
LAB_0c9de312:
    if (*unaff_r6 == '\0') goto LAB_0c9de352;
  }
  else {
    if ((*unaff_r5 == '\0') || (cRam200eb920 == '\0')) {
      FUN_0c130d20(4,0x2ccb679c,0x2ccb6388,0x2cdbffc8);
    }
    else {
      FUN_0c130d20(6,0x2ccb67ec,0x2ccb6388,0x2cdbff50);
      FUN_0c2239dc(0x201403a8);
      FUN_0c9ddb54(0x6e);
    }
    if (*unaff_r4 == '\0') goto LAB_0c9de312;
  }
  png_set_keep_unknown_chunks(uRam201405d4);
  uRam201405d4 = FUN_0c9dd794(0x201404b0);
  uVar1 = FUN_0c175efc();
  iVar2 = func_0x0ca00c88();
  FUN_0c9fe7ac(0x2cca93b0,0x2ccb6810,uVar1,iVar2 + 1);
  FUN_0c130d20(6,_FUN_0c9de490,0x2ccb6834,0x2cdbfef0);
  FUN_0c176b20(uVar1);
LAB_0c9de352:
  if (*unaff_r8 != '\0') {
    png_set_keep_unknown_chunks(uRam201405d0);
    uRam201405d0 = FUN_0c9dd794(0x201404a8);
    uVar1 = FUN_0c175efc();
    iVar2 = func_0x0ca00c88();
    FUN_0c9fe7ac(0x2cca93b0,0x2ccb6864,uVar1,iVar2 + 1);
    FUN_0c130d20(6,0x2ccb6888,0x2ccb6834,0x2cdbfef0);
    FUN_0c176b20(uVar1);
  }
  cRam201404a2 = 0;
  *unaff_r4 = '\0';
  *unaff_r8 = '\0';
  *unaff_r6 = '\0';
  cRam201404a1 = 0;
  return;
}



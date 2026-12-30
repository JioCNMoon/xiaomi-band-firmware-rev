// FUN_0c9de324 @ 0xc9de324  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9de324(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  undefined1 *unaff_r6;
  char *unaff_r8;
  undefined1 *unaff_r9;
  undefined1 *unaff_r10;
  
  *unaff_r5 = param_1;
  uVar1 = FUN_0c175efc();
  iVar2 = func_0x0ca00c88();
  FUN_0c9fe7ac(0x2cca93b0,0x2ccb6810,uVar1,iVar2 + 1);
  FUN_0c130d20(6,_FUN_0c9de490,0x2ccb6834,0x2cdbfef0);
  FUN_0c176b20(uVar1);
  if (*unaff_r8 != '\0') {
    png_set_keep_unknown_chunks(uRam201405d0);
    uRam201405d0 = FUN_0c9dd794(0x201404a8);
    uVar1 = FUN_0c175efc();
    iVar2 = func_0x0ca00c88();
    FUN_0c9fe7ac(0x2cca93b0,0x2ccb6864,uVar1,iVar2 + 1);
    FUN_0c130d20(6,0x2ccb6888,0x2ccb6834,0x2cdbfef0);
    FUN_0c176b20(uVar1);
  }
  *unaff_r9 = 0;
  *unaff_r4 = 0;
  *unaff_r8 = '\0';
  *unaff_r6 = 0;
  *unaff_r10 = 0;
  return;
}



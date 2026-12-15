// FUN_0c90335c @ 0xc90335c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c90335c(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_64;
  undefined1 auStack_60 [68];
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd7b00,0x2ccd7af8,0x2ce05ab8);
    sVar1 = *(short *)(_FUN_0c903410 + 0x4a);
  }
  else {
    sVar1 = *(short *)(_FUN_0c903410 + 0x4a);
  }
  if (param_2 < sVar1) {
    return;
  }
  uStack_64 = 0;
  FUN_0c929c14(uRam2011975c,&uStack_64);
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46938(auStack_60,0x40,0x2ccd7b40,0x2ccd7b24);
  FUN_0c929a78(uRam2011975c,*_FUN_0c90342c,_FUN_0c90342c[1],auStack_60,1);
  iVar2 = FUN_0c92979c(0xe,2000);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd7b4c,0x2ccd7af8,0x2ce05ab8);
    return;
  }
  FUN_0c929a18(uRam2011975c);
  FUN_0ca4ef40(6,0,0x2ccd7b7c,0x2ccd7af8,0x2ce05ab8);
  return;
}



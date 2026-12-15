// FUN_0c8a676c @ 0xc8a676c  (thumb)

void FUN_0c8a676c(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  cVar1 = cRam20116d0c;
  if (cRam20116d0c != '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc4060,0x2ccc3704,0x2cdfb4d8,param_1);
  uRam20116d14 = 0x2ccc409c;
  cRam20116d0e = cVar1;
  uRam20116d10 = param_1;
  FUN_0c8f1664();
  uVar2 = uRam20116d88;
  FUN_0c280a18(0x20116e38);
  FUN_0c2789f0(uRam20116d00);
  FUN_0c280bc0(0x20116e38,0xc8a58d1,86400000,0,0);
  iVar3 = FUN_0c8a4fe8(uVar2);
  if (iVar3 != 0) {
    FUN_0c8a522c(uVar2);
    FUN_0c8fa5b8();
    uRam20116eb9 = 1;
    uRam20116ea0 = FUN_0ca4fa14(0);
    uRam20116ea8 = FUN_0c8fadf4();
    uRam20116eb8 = uVar2;
  }
  uRam20116d0d = 5;
  cRam20116d0c = 1;
  uRam20116d18 = 0;
  FUN_0c280bc0(0x20116d20,0xc8a5361,0,0,0,0);
  return;
}



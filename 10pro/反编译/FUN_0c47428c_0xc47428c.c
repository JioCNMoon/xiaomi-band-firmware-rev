// FUN_0c47428c @ 0xc47428c  (thumb)

void FUN_0c47428c(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_218 [64];
  undefined1 auStack_1d8 [192];
  undefined1 auStack_118 [256];
  
  if (cRam2010e55f != '\0') {
    return;
  }
  FUN_0c130d20(6,0x2cba14d4,0x2cba0f00,0x2cd22824);
  func_0x0c4c8980(auStack_218,0,0x40);
  func_0x0c4c8980(auStack_1d8,0,0xc0);
  func_0x0c4c8980(auStack_118,0);
  if (*param_1 == '\0') {
    FUN_0c12a8bc(auStack_1d8,0xc0,0x2cb417c4,param_1 + 0x80);
  }
  else {
    FUN_0c12a8bc(auStack_1d8,0xc0,0x2cb417c4,param_1);
  }
  uVar1 = FUN_0c125c38(0x2cba14fc);
  FUN_0c12a8bc(auStack_218,0x40,0x2cb417c4,uVar1);
  FUN_0c12a8bc(auStack_118,0x100,auStack_218,auStack_1d8);
  FUN_0c130d20(6,0x2cba150c,0x2cba142c,0x2cd22824,auStack_118);
  FUN_0c130d20(6,0x2cba1534,0x2cba142c,0x2cd22824,auStack_1d8);
  iVar2 = func_0x0c4c7a40(0xac);
  if (iVar2 != 0) {
    func_0x0c4c8db0(iVar2,param_1,0xac);
  }
  uVar3 = FUN_0c9da774(0x23,1,0);
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c9da790(0x20111218,uVar1,(int)uVar3,uVar1);
  FUN_0c9da7d0(0x20111218,auStack_118);
  uVar1 = FUN_0c125c38(0x2cba1408);
  FUN_0c9da7c0(0x20111218,uVar1);
  uVar1 = FUN_0c125c38(0x2cba155c);
  FUN_0c9da7b0(0x20111218,uVar1);
  FUN_0c9da7f0(0x20111218,0x2cba13dc);
  FUN_0c9da7e0(0x20111218,0x2cba13dc);
  FUN_0c9da810(0x20111218,&UNK_0c5341ed);
  FUN_0c9da820(0x20111218,1);
  FUN_0c9da858(0x20111218,iVar2);
  FUN_0c9da878(0x20111218,&UNK_0c533f7d);
  FUN_0c9da888(0x20111218,&UNK_0c533f49);
  FUN_0c9da898(0x20111218);
  return;
}



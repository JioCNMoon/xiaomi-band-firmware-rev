// FUN_0c49a52c @ 0xc49a52c  (thumb)

void FUN_0c49a52c(void)

{
  int iVar1;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [36];
  
  func_0x0c4c8980(auStack_58,0,0x20);
  func_0x0c4c8980(auStack_38,0);
  FUN_0c9dcf60(0x20112740);
  uRam200d2d0c = FUN_0c9e02c4();
  FUN_0c130d20(6,0x2cbaaf38,0x2cb96350,0x2cd24c0c,uRam20112740);
  iVar1 = FUN_0c9dcf28();
  if ((iVar1 != 0) && (iVar1 = FUN_0c9e0990(), iVar1 == 0)) {
    uRam200d2ce0 = FUN_0c125c38(0x2cbaaf58);
    return;
  }
  iVar1 = FUN_0c9dcf28();
  if ((iVar1 != 0) && (iVar1 = FUN_0c9e0990(), iVar1 != 0)) {
    FUN_0c31b204(0x2cbaaf70,auStack_58,0x20);
    FUN_0c31b204(0x2cbaaf90,auStack_38);
    FUN_0c130d20(6,0x2cbaafac,0x2cb96350,0x2cd24c0c,auStack_58,auStack_38);
    FUN_0c12a8bc(0x201126e8,0x40,0x2cb93680,auStack_58,auStack_38);
    uRam200d2ce0 = 0x201126e8;
    FUN_0c130d20(6,0x2cbaaffc,0x2cb96350,0x2cd24c0c,0x201126e8);
    return;
  }
  uRam200d2ce0 = FUN_0c125c38(0x2cbab014);
  return;
}



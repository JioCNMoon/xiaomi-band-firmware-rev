// FUN_0c14ade4 @ 0xc14ade4  (thumb)

undefined1 FUN_0c14ade4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c0de140(0x10814);
  iVar1 = FUN_0c0de180(0x14);
  FUN_0c130d20(1,0x2cb2c740,iVar1);
  FUN_0c0de140(0x11014);
  iVar2 = FUN_0c0de180(0x14);
  FUN_0c130d20(1,0x2cb2c758,iVar2);
  FUN_0c0de140(0x10014);
  uVar3 = FUN_0c0de180(0x14);
  FUN_0c130d20(1,0x2cb2c770,uVar3);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      return uRam200c8a7c;
    }
  }
  else if (iVar2 == 0) {
    FUN_0c130d20(1,0x2cb2c788);
    uRam200c8a7c = 0;
    return 0;
  }
  FUN_0c130d20(1,0x2cb2c798);
  uRam200c8a7c = 1;
  return 1;
}



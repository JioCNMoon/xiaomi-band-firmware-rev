// FUN_0c5ea590 @ 0xc5ea590  (thumb)

void FUN_0c5ea590(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam201244f9 == '\0') {
    if (cRam201244f8 == '\0') {
      uRam201244f0 = 0;
      return;
    }
  }
  else {
    uVar2 = *(undefined4 *)(iRam201244fc + 0x48);
    cRam201244f9 = '\0';
    FUN_0c130d20(6,0x2cbfa0a4,0x2cbf71b0,0x2cd43874,uVar2);
    FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43918);
    iVar1 = FUN_0c5e14b0();
    if (iVar1 == 8) {
      FUN_0c5ea2d8();
    }
    else {
      FUN_0c130d20(4,0x2cbf997c,0x2cbf71b0,0x2cd43918,uVar2);
    }
    FUN_0c5e8b20(1);
    if (cRam201244f8 == '\0') {
      uRam201244f0 = 0;
      return;
    }
  }
  cRam201244f8 = 0;
  FUN_0c130d20(6,0x2cbfa0c0,0x2cbf71b0,0x2cd43874,*(undefined4 *)(iRam201244fc + 0x4c));
  FUN_0c5ea08c();
  uRam201244f0 = 0;
  return;
}



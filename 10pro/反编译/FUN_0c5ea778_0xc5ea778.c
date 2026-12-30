// FUN_0c5ea778 @ 0xc5ea778  (thumb)

void FUN_0c5ea778(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd438e8);
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 8) {
    FUN_0c130d20(4,0x2cbf997c,0x2cbf71b0,0x2cd438e8);
    return;
  }
  uVar2 = FUN_0c408ae0(uRam200de444);
  uVar3 = FUN_0c408b30(uRam200de444);
  if (*(int *)(iRam201244fc + 0x58) != 0) {
    func_0x0c4c9490(uVar2,uRam200de450);
    func_0x0c4c8830(uVar2,1,0);
    func_0x0c4c9490(uVar3,*(undefined4 *)(iRam201244fc + 0x58));
  }
  FUN_0c130d20(6,0x2cbfa0f8,0x2cbf71b0,0x2cd438d0,cRam201244f0,*(undefined4 *)(iRam201244fc + 0x4c))
  ;
  if (cRam201244f0 != '\0') {
    uRam201244f8 = 1;
    return;
  }
  FUN_0c5ea08c();
  return;
}



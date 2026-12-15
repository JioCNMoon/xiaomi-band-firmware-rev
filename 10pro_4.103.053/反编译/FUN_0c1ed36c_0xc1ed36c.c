// FUN_0c1ed36c @ 0xc1ed36c  (thumb)

void FUN_0c1ed36c(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cStack_29;
  undefined1 auStack_28 [8];
  undefined1 uStack_20;
  
  uVar3 = *param_1;
  cStack_29 = '\0';
  FUN_0c287638(uVar3,&cStack_29);
  if (cStack_29 != '\0') {
    uVar4 = (uint)uRam2cd80e4c;
    uVar1 = FUN_0c28759c(uVar3,auStack_28,uVar4);
    if (uVar1 == uVar4) {
      uRam200cf3dd = uStack_20;
      iVar2 = FUN_0c34f8a0(uRam200fe5f0,0x200fe5e8,0x1e,0x200cf3dc,2);
      if (iVar2 != 0) {
        FUN_0ca4ef40(6,0,0x2cbd1a5c,0x2cbcb8a4,0x2cbd1a2c,0x2cd7afd8);
        return;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbcd478,0x2cbcb8a4,0x2cbd1a2c,0x2cd7afe8);
    }
  }
  return;
}



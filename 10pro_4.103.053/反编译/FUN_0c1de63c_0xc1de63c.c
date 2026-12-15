// FUN_0c1de63c @ 0xc1de63c  (thumb)

void FUN_0c1de63c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cStack_41;
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  
  while( true ) {
    uVar3 = *param_1;
    cStack_41 = '\0';
    FUN_0c287638(uVar3,&cStack_41);
    if (cStack_41 == '\0') break;
    uVar2 = (uint)uRam2cd80eac;
    uVar1 = FUN_0c28759c(uVar3,auStack_40,uVar2);
    if (uVar1 == uVar2) {
      FUN_0c1ed144(uStack_30);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbcd478,0x2cbcb8a4,0x2cbc8e0c,0x2cd787a8);
    }
  }
  return;
}



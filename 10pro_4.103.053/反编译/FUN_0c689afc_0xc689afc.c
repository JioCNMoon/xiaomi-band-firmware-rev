// FUN_0c689afc @ 0xc689afc  (thumb)

void FUN_0c689afc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_18 [12];
  
  if (iRam201081f0 != 0) {
    FUN_0c9005fc(acStack_18,7);
    if (acStack_18[0] == '\x01') {
      if ((*(int *)(iRam201081f0 + 0x38) == 2) &&
         (iVar2 = *(int *)(iRam201081f0 + 0x40), iVar2 != 0)) {
        (**(code **)(iVar2 + 0x20))(iVar2,8);
      }
      uVar3 = 0;
      uVar1 = 0xc689825;
    }
    else {
      uVar3 = FUN_0ca41974(0x2cc5a458);
      uVar1 = 0xc6894b5;
    }
    (*(code *)0x1c05f925)(uVar1,uVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc614fc,0x2cc606bc,0x2cdce204);
  return;
}



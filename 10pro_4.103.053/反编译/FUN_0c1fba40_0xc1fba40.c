// FUN_0c1fba40 @ 0xc1fba40  (thumb)

int FUN_0c1fba40(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c1fb750(0x2cbd7260);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd740c,0x2cd7f098,0x2cbd7260);
  }
  else {
    uVar2 = FUN_0c94b914(3);
    *(undefined4 *)(iVar1 + 4) = uVar2;
    iVar3 = FUN_0c957e70(0x2cbd7420);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd7434,0x2cd7f098,0x2cbd7260);
    }
    else {
      iVar3 = FUN_0c1fb7a8(*(undefined4 *)(iVar3 + 4),0x2cbd7260);
      if (iVar3 != 0) {
        iVar1 = FUN_0c959408(0x2cbd3c64,iVar1,iVar3);
        if (-1 < iVar1) {
          FUN_0ca4ef40(6,0,0x2cbd7494,0x2cd7f098,0x2cbd7260);
          return iVar1;
        }
        FUN_0ca4ef40(3,0,0x2cbd7474,0x2cd7f098,0x2cbd7260,iVar1);
        goto LAB_0c1fbaa6;
      }
      FUN_0ca4ef40(3,0,0x2cbd745c,0x2cd7f098,0x2cbd7260);
    }
  }
  iVar1 = -0x13;
LAB_0c1fbaa6:
  FUN_0ca4ef40(6,0,0x2cbd74ac,0x2cd7f098,0x2cbd7260);
  return iVar1;
}



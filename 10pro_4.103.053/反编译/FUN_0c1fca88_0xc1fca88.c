// FUN_0c1fca88 @ 0xc1fca88  (thumb)

int FUN_0c1fca88(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar4;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x2cd800dc;
  do {
    puVar3 = puVar2 + 1;
    uVar4 = *puVar2;
    iVar1 = FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,uVar4);
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2cbd7fbc,0x2cd800cc,0x2cca40b8,uVar4);
    }
    else {
      iVar1 = FUN_0c957390();
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd7f9c,0x2cd800cc,0x2cca40b8,uVar4,iVar1);
        return iVar1;
      }
    }
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2cd800e8);
  iVar1 = FUN_0c9576e8(*(int *)(param_1 + 4) + 0x10,0x2cbd825c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd7ef4,0x2cd800cc,0x2cca40b8);
    iVar1 = -0x13;
  }
  else {
    iVar1 = FUN_0c957390();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd7fe4,0x2cd800cc,0x2cca40b8,iVar1);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



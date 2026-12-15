// FUN_0c106f50 @ 0xc106f50  (thumb)

void FUN_0c106f50(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar1 = FUN_0c10b6d4();
    FUN_0c10b6e4(0,uVar1 & 0xfffffffd);
    FUN_0c10b6e4(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x300);
    FUN_0c10b6e4(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x100);
    iVar3 = 1;
    do {
      FUN_0c10b4ac(iVar3);
      uVar1 = FUN_0c10b6d4(4);
      iVar3 = iVar3 << 1;
    } while ((~uVar1 & 0xb05) != 0);
    FUN_0c10b6e4(0x520,4);
    uVar2 = 0xffffffff;
    iVar3 = 0x14;
  }
  else {
    iVar3 = 0xb;
    iVar4 = 1;
    while ((uVar1 = FUN_0c10b6d4(4), (~uVar1 & 0xb05) != 0 && (iVar3 = iVar3 + -1, iVar3 != 0))) {
      FUN_0c10b4ac(iVar4);
      iVar4 = iVar4 << 1;
    }
    uVar1 = FUN_0c10b6d4(0);
    uVar2 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 4;
    FUN_0c10b6e4(0,uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204);
    FUN_0c10b6e4(0,uVar2);
    iVar3 = 0;
    uVar2 = uVar2 | 2;
  }
  *(uint *)(iVar3 + *piRam20122764) = uVar2;
  return;
}



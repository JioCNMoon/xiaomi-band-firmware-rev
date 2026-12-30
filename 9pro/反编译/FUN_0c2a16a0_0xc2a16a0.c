// FUN_0c2a16a0 @ 0xc2a16a0  (thumb)

int FUN_0c2a16a0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = iRam200b9684 + 0xe87;
  iVar5 = iRam200b9684 + 0x63d7;
  do {
    iVar7 = iVar4 + -0xa3;
    if ((iVar4 == 0) || (iVar2 = FUN_0c29bd10(iVar4,0x2c62996e), iVar2 == 0)) {
      FUN_0c06b0e8(4,0x2c6cc51f,0x2c6cd062,0x2c6cf4e9);
      return iVar7;
    }
    iVar6 = 0;
    uVar1 = *(ushort *)(iRam200b9684 + 0xa0c);
    iVar2 = iRam200b9684 + 0xa0e;
    while( true ) {
      if ((int)(uint)uVar1 <= iVar6) {
        return iVar7;
      }
      if (iVar6 == 10) {
        return iVar7;
      }
      iVar3 = FUN_0c06683a(iVar2,iVar4);
      iVar2 = iVar2 + 0x62;
      if (iVar3 != 0) break;
      iVar6 = iVar6 + 1;
    }
    iVar4 = iVar4 + 0x888;
    if (iVar4 == iVar5) {
      return 0;
    }
  } while( true );
}



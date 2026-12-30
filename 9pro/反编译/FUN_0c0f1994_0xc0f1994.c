// FUN_0c0f1994 @ 0xc0f1994  (thumb)

int FUN_0c0f1994(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = 0;
  uVar8 = (uint)bRam00000062;
  iVar3 = bRam00000012 + 4;
  do {
    if ((int)uVar8 <= iVar7) {
      return 0;
    }
    iVar6 = iVar7 * 0x18 + iRam00000066;
    bVar1 = *(byte *)(iVar6 + 0x10);
    for (iVar5 = 0; iVar5 < (int)(uint)bVar1; iVar5 = iVar5 + 1) {
      iVar4 = iVar5 * 0x44 + *(int *)(iVar6 + 0x14);
      iVar2 = FUN_0c06674e(iVar4 + 1,iVar3,0x10,0x44,iVar3);
      if (iVar2 == 0) {
        return iVar4;
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}



// FUN_0c7b7de4 @ 0xc7b7de4  (thumb)

ushort FUN_0c7b7de4(void)

{
  uint *puVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar5 = FUN_0c76ba24(0xd);
  if (lVar5 == 0) {
    lVar5 = FUN_0c76ba24(1);
    if (lVar5 == 2) {
      FUN_0c76ba24(8);
      iVar2 = FUN_0c778604();
      if ((iVar2 == 0) && (iVar2 = FUN_0c7719a8(), iVar2 != 0)) {
        pbVar3 = (byte *)FUN_0c771994();
        uVar4 = *pbVar3 - 1 & 0xff;
        if (uVar4 < 3) {
          return *(ushort *)(uVar4 * 2 + 0x2cde5068);
        }
      }
    }
    else {
      puVar1 = (uint *)FUN_0c7b7d90();
      if ((puVar1 != (uint *)0x0) && ((*puVar1 & 0xff) < 0x37)) {
        return (ushort)*(byte *)((*puVar1 & 0xff) + 0x2cde5070);
      }
    }
  }
  return 1;
}



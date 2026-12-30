// FUN_0c2c89c8 @ 0xc2c89c8  (thumb)

int FUN_0c2c89c8(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint uVar7;
  int iVar8;
  
  iVar3 = func_0x0c434888();
  iVar4 = 0;
  do {
    if (iVar3 <= iVar4) {
      return unaff_r4;
    }
    uVar6 = (uint)*(byte *)(unaff_r5 + iVar4);
    uVar7 = uVar6 - 0x30 & 0xff;
    if (9 < uVar7) {
      if (uVar6 - 0x61 < 6) {
        cVar2 = -0x57;
      }
      else {
        if (5 < uVar6 - 0x41) goto LAB_0c2c8a2e;
        cVar2 = -0x37;
      }
      uVar7 = (uint)(byte)(*(byte *)(unaff_r5 + iVar4) + cVar2);
    }
    bVar1 = *(byte *)(unaff_r5 + 1 + iVar4);
    uVar6 = (uint)bVar1;
    iVar8 = iVar4 + 1;
    bVar5 = (byte)(uVar6 - 0x30);
    if (9 < (uVar6 - 0x30 & 0xff)) {
      if (uVar6 - 0x61 < 6) {
        cVar2 = -0x57;
      }
      else {
        if (5 < uVar6 - 0x41) {
LAB_0c2c8a2e:
          if (unaff_r4 == 0) {
            return 0;
          }
          FUN_0c070790();
          return 0;
        }
        cVar2 = -0x37;
      }
      bVar5 = bVar1 + cVar2;
    }
    iVar4 = iVar4 + 2;
    *(byte *)(unaff_r4 + (iVar8 >> 1)) = bVar5 | (byte)(uVar7 << 4);
  } while( true );
}



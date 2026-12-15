// FUN_0cb8e494 @ 0xcb8e494  (thumb)

void FUN_0cb8e494(void)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  
  if (puRam2014f97c != (undefined4 *)0x0) {
    while (puVar3 = puRam2014f97c, (int)((uint)*(byte *)(puRam2014f97c + 3) << 0x1d) < 0) {
      uStack_28 = *puRam2014f97c;
      uVar5 = puRam2014f97c[1];
      auStack_24[2] = (char)((uint)uVar5 >> 0x10);
      auStack_24._0_4_ = uVar5;
      if (auStack_24[2] == -1) {
        iVar8 = FUN_0cb88f10(&uStack_28);
        if (iVar8 != 0) {
          iVar4 = FUN_0ca4ed90(&uStack_28,iVar8,6);
          bVar2 = *(byte *)(iVar8 + 6);
          iVar8 = puVar3[4];
          if (iVar4 == 0) {
            auStack_24[2] = bVar2;
            *(byte *)((int)puVar3 + 6) = bVar2;
          }
          else {
            auStack_24[2] = -1 < (int)((uint)bVar2 << 0x1f);
            *(char *)((int)puVar3 + 6) = auStack_24[2];
          }
          goto LAB_0cb8e4ce;
        }
        auStack_24[2] = 0;
        iVar8 = puVar3[4];
        *(undefined1 *)((int)puVar3 + 6) = 0;
      }
      else {
        iVar8 = puRam2014f97c[4];
        *(char *)((int)puRam2014f97c + 6) = auStack_24[2];
      }
      iVar4 = FUN_0cb89360(&uStack_28);
      if (iVar4 != 0) {
LAB_0cb8e4ce:
        uVar6 = (uint)*(byte *)((int)puVar3 + 10);
        uVar7 = (uint)*(byte *)((int)puVar3 + 0xb);
        if (*(char *)(iVar8 + 2) < '\0') {
          puVar10 = (undefined1 *)((int)puVar3 + 0xb);
          cVar1 = *(char *)(uVar6 * 4 + 0x2ce9d590 + uVar7);
          pbVar9 = (byte *)((int)puVar3 + 10);
          uVar6 = uVar7;
        }
        else {
          puVar10 = (undefined1 *)((int)puVar3 + 10);
          cVar1 = *(char *)(uVar7 * 4 + 0x2ce9d590 + uVar6);
          pbVar9 = (byte *)((int)puVar3 + 0xb);
        }
        if ((uVar6 == 0) && (*puVar10 = 1, *(char *)((uint)*pbVar9 * 4 + 0x2ce9d591) != cVar1)) {
          bVar2 = *(byte *)(puVar3 + 3);
          if (((bVar2 & 2) != 0) && (pcRam2014f8e8 != (code *)0x0)) {
            (*pcRam2014f8e8)(puVar3);
          }
          if (((bVar2 & 1) != 0) && (pcRam2014f8bc != (code *)0x0)) {
            (*pcRam2014f8bc)(puVar3,1);
          }
        }
        *(undefined1 *)(iVar8 + 3) = 1;
        FUN_0cb99abc(&uStack_28,*(undefined1 *)(iVar8 + 2));
        return;
      }
      bVar2 = *(byte *)(puVar3 + 3);
      if (((int)((uint)bVar2 << 0x1e) < 0) && (pcRam2014f8e8 != (code *)0x0)) {
        (*pcRam2014f8e8)(puVar3,0);
      }
      if (((int)((uint)bVar2 << 0x1f) < 0) && (pcRam2014f8bc != (code *)0x0)) {
        (*pcRam2014f8bc)(puVar3,0);
      }
      FUN_0cb5fec8(0x2014f97c);
      FUN_0cb5feec(puVar3 + 4);
      FUN_0cb5f1e4(0x2cd73c38,puVar3,*(undefined1 *)(puVar3 + 3));
      FUN_0cbb5f4c(puVar3 + -1);
      if (puRam2014f97c == (undefined4 *)0x0) {
        return;
      }
    }
  }
  return;
}



// FUN_0c75a3f0 @ 0xc75a3f0  (thumb)

void FUN_0c75a3f0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  
  if (puRam2013c2d4 != (undefined4 *)0x0) {
    while (puVar2 = puRam2013c2d4, (int)((uint)*(byte *)(puRam2013c2d4 + 3) << 0x1d) < 0) {
      uStack_28 = *puRam2013c2d4;
      uVar4 = puRam2013c2d4[1];
      auStack_24[2] = (char)((uint)uVar4 >> 0x10);
      auStack_24._0_4_ = uVar4;
      if (auStack_24[2] == -1) {
        iVar8 = FUN_0c754c40(&uStack_28);
        if (iVar8 != 0) {
          iVar3 = FUN_0c130b48(&uStack_28,iVar8,6);
          bVar5 = *(byte *)(iVar8 + 6);
          iVar8 = puVar2[4];
          if (iVar3 != 0) {
            if ((int)((uint)bVar5 << 0x1f) < 0) {
              bVar5 = 0;
            }
            else {
              bVar5 = 1;
            }
          }
          auStack_24[2] = bVar5;
          *(byte *)((int)puVar2 + 6) = bVar5;
          goto LAB_0c75a42a;
        }
        auStack_24[2] = 0;
        iVar8 = puVar2[4];
        *(undefined1 *)((int)puVar2 + 6) = 0;
      }
      else {
        iVar8 = puRam2013c2d4[4];
        *(char *)((int)puRam2013c2d4 + 6) = auStack_24[2];
      }
      iVar3 = FUN_0c755084(&uStack_28);
      if (iVar3 != 0) {
LAB_0c75a42a:
        uVar6 = (uint)*(byte *)((int)puVar2 + 10);
        uVar7 = (uint)*(byte *)((int)puVar2 + 0xb);
        if (*(char *)(iVar8 + 2) < '\0') {
          puVar10 = (undefined1 *)((int)puVar2 + 0xb);
          cVar1 = *(char *)(uVar6 * 4 + 0x2cda030c + uVar7);
          pbVar9 = (byte *)((int)puVar2 + 10);
          uVar6 = uVar7;
        }
        else {
          puVar10 = (undefined1 *)((int)puVar2 + 10);
          cVar1 = *(char *)(uVar7 * 4 + 0x2cda030c + uVar6);
          pbVar9 = (byte *)((int)puVar2 + 0xb);
        }
        if ((uVar6 == 0) && (*puVar10 = 1, *(char *)((uint)*pbVar9 * 4 + 0x2cda030d) != cVar1)) {
          bVar5 = *(byte *)(puVar2 + 3);
          if (((bVar5 & 2) != 0) && (pcRam2013c240 != (code *)0x0)) {
            (*pcRam2013c240)(puVar2);
          }
          if (((bVar5 & 1) != 0) && (pcRam2013c218 != (code *)0x0)) {
            (*pcRam2013c218)(puVar2,1);
          }
        }
        *(undefined1 *)(iVar8 + 3) = 1;
        FUN_0c764cb0(&uStack_28,*(undefined1 *)(iVar8 + 2));
        return;
      }
      bVar5 = *(byte *)(puVar2 + 3);
      if (((int)((uint)bVar5 << 0x1e) < 0) && (pcRam2013c240 != (code *)0x0)) {
        (*pcRam2013c240)(puVar2,0);
      }
      if (((int)((uint)bVar5 << 0x1f) < 0) && (pcRam2013c218 != (code *)0x0)) {
        (*pcRam2013c218)(puVar2,0);
      }
      FUN_0c72aee8(0x2013c2d4);
      FUN_0c72af0c(puVar2 + 4);
      FUN_0c72a0f0(0x2cc81f24,puVar2,*(undefined1 *)(puVar2 + 3));
      status_init(puVar2 + -1);
      if (puRam2013c2d4 == (undefined4 *)0x0) {
        return;
      }
    }
  }
  return;
}



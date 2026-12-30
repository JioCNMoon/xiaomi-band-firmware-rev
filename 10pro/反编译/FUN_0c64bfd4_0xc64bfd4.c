// FUN_0c64bfd4 @ 0xc64bfd4  (thumb)

void FUN_0c64bfd4(void)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char in_r3;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int *unaff_r7;
  int iVar11;
  
  FUN_0c64e9e0();
  iVar2 = FUN_0c64a480();
  if (iVar2 == 0) {
    FUN_0c2e8f98();
    FUN_0c130d20(3,0x2cc14684,0x2cb9da58,0x2cd4aab4);
    return;
  }
  puVar3 = (undefined1 *)screen_init((uint)*(byte *)(iVar2 + 0x58) * 0xc);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0c124180(0x2cc14590,0xe7);
  }
  else {
    in_r3 = *(char *)(iVar2 + 0x58);
    if (in_r3 != '\0') {
      iVar11 = 0;
      *unaff_r7 = (int)puVar3;
      puVar9 = puVar3;
      iVar7 = 0;
      do {
        iVar10 = iVar7;
        *puVar9 = 0;
        *(undefined2 *)(puVar9 + 2) = 0;
        iVar7 = *(int *)(iVar2 + 0x5c) + iVar11;
        bVar1 = *(byte *)(iVar7 + 0x14);
        puVar9[4] = bVar1;
        iVar4 = screen_init((uint)bVar1 << 2);
        if (iVar4 == 0) {
          FUN_0c124180(0x2cc14590,0xf0,0);
          break;
        }
        if (puVar9[4] != '\0') {
          iVar7 = 0;
          iVar8 = 0;
          do {
            iVar5 = *(int *)(*(int *)(iVar2 + 0x5c) + iVar11 + 0x18);
            iVar6 = iVar5 + iVar7;
            *(undefined1 *)(iVar4 + iVar8 * 4) = *(undefined1 *)(iVar5 + iVar7);
            iVar7 = iVar7 + 0x44;
            *(undefined2 *)(iVar4 + 2 + iVar8 * 4) = *(undefined2 *)(iVar6 + 0x1a);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)(uint)(byte)puVar9[4]);
        }
        *(int *)(puVar9 + 8) = iVar4;
        iVar7 = iVar10 + 1;
        puVar9 = puVar9 + 0xc;
        iVar11 = iVar11 + 0x1c;
      } while (iVar7 < (int)(uint)*(byte *)(iVar2 + 0x58));
      *(char *)(unaff_r7 + 4) = (char)iVar7;
      *(short *)((int)unaff_r7 + 0xe) = (short)unaff_r7[1];
      unaff_r7[5] = *unaff_r7;
      *(undefined1 *)(unaff_r7 + 3) = 0;
      FUN_0c7180f0(1,unaff_r7 + 3);
      iVar7 = *unaff_r7;
      do {
        if (*(int *)(puVar3 + 8) != 0) {
          aod_alarm_cb();
        }
        puVar3 = puVar3 + 0xc;
      } while ((undefined1 *)(iVar7 + 0xc + iVar10 * 0xc) != puVar3);
      goto LAB_0c64c0b6;
    }
  }
  *(short *)((int)unaff_r7 + 0xe) = (short)unaff_r7[1];
  unaff_r7[5] = (int)puVar3;
  *unaff_r7 = (int)puVar3;
  *(char *)(unaff_r7 + 3) = in_r3;
  *(char *)(unaff_r7 + 4) = in_r3;
  FUN_0c7180f0(1,unaff_r7 + 3);
  iVar7 = *unaff_r7;
LAB_0c64c0b6:
  aod_alarm_cb(iVar7);
  iVar7 = FUN_0c64b4b8();
  if (iVar7 != 0) {
    FUN_0c130d20(6,0x2cc146a4,0x2cb9da58,0x2cd4aab4);
    FUN_0c713a78(unaff_r7[1],0,0,&UNK_0c70b351);
    return;
  }
  FUN_0c130d20(6,0x2cc143a8,0x2cb9da58,0x2cd4aab4);
  FUN_0c71d504(unaff_r7[1],iVar2 + 0x18,*(undefined1 *)(iVar2 + 0x3d),*(undefined1 *)(iVar2 + 0x3e))
  ;
  return;
}



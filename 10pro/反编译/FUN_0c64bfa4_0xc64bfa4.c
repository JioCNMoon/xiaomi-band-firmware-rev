// FUN_0c64bfa4 @ 0xc64bfa4  (thumb)

void FUN_0c64bfa4(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  char acStack_34 [2];
  undefined2 uStack_32;
  char cStack_30;
  undefined1 *puStack_2c;
  
  uVar2 = FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cc14658,0x2cb9da58,0x2cd4aacc,uVar2);
  uVar2 = FUN_0c64a3cc(param_1,1);
  cVar8 = '\x10';
  FUN_0c64e9e0(0,uVar2,param_1);
  iVar3 = FUN_0c64a480(param_1);
  if (iVar3 == 0) {
    uVar2 = FUN_0c2e8f98(param_1);
    FUN_0c130d20(3,0x2cc14684,0x2cb9da58,0x2cd4aab4,uVar2);
    return;
  }
  puVar4 = (undefined1 *)screen_init((uint)*(byte *)(iVar3 + 0x58) * 0xc);
  uStack_32 = (short)uVar2;
  if (puVar4 == (undefined1 *)0x0) {
    FUN_0c124180(0x2cc14590,0xe7);
  }
  else {
    cVar8 = *(char *)(iVar3 + 0x58);
    if (cVar8 != '\0') {
      iVar13 = 0;
      puVar11 = puVar4;
      iVar9 = 0;
      do {
        iVar12 = iVar9;
        *puVar11 = 0;
        *(undefined2 *)(puVar11 + 2) = 0;
        iVar9 = *(int *)(iVar3 + 0x5c) + iVar13;
        bVar1 = *(byte *)(iVar9 + 0x14);
        puVar11[4] = bVar1;
        iVar5 = screen_init((uint)bVar1 << 2);
        if (iVar5 == 0) {
          FUN_0c124180(0x2cc14590,0xf0,0);
          break;
        }
        if (puVar11[4] != '\0') {
          iVar9 = 0;
          iVar10 = 0;
          do {
            iVar6 = *(int *)(*(int *)(iVar3 + 0x5c) + iVar13 + 0x18);
            iVar7 = iVar6 + iVar9;
            *(undefined1 *)(iVar5 + iVar10 * 4) = *(undefined1 *)(iVar6 + iVar9);
            iVar9 = iVar9 + 0x44;
            *(undefined2 *)(iVar5 + 2 + iVar10 * 4) = *(undefined2 *)(iVar7 + 0x1a);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)(byte)puVar11[4]);
        }
        *(int *)(puVar11 + 8) = iVar5;
        iVar9 = iVar12 + 1;
        puVar11 = puVar11 + 0xc;
        iVar13 = iVar13 + 0x1c;
      } while (iVar9 < (int)(uint)*(byte *)(iVar3 + 0x58));
      cStack_30 = (char)iVar9;
      acStack_34[0] = '\0';
      puStack_2c = puVar4;
      FUN_0c7180f0(1,acStack_34);
      puVar11 = puVar4;
      do {
        if (*(int *)(puVar11 + 8) != 0) {
          aod_alarm_cb();
        }
        puVar11 = puVar11 + 0xc;
      } while (puVar4 + iVar12 * 0xc + 0xc != puVar11);
      goto LAB_0c64c0b6;
    }
  }
  acStack_34[0] = cVar8;
  cStack_30 = cVar8;
  puStack_2c = puVar4;
  FUN_0c7180f0(1,acStack_34);
LAB_0c64c0b6:
  aod_alarm_cb(puVar4);
  iVar9 = FUN_0c64b4b8(param_1);
  if (iVar9 != 0) {
    FUN_0c130d20(6,0x2cc146a4,0x2cb9da58,0x2cd4aab4,iVar3 + 0x18,*(undefined1 *)(iVar3 + 0x3e));
    FUN_0c713a78(uVar2,0,0,&UNK_0c70b351);
    return;
  }
  FUN_0c130d20(6,0x2cc143a8,0x2cb9da58,0x2cd4aab4,iVar3 + 0x18,*(undefined1 *)(iVar3 + 0x3e));
  FUN_0c71d504(uVar2,iVar3 + 0x18,*(undefined1 *)(iVar3 + 0x3d),*(undefined1 *)(iVar3 + 0x3e),
               *(undefined2 *)(iVar3 + 0x38),0,0,&UNK_0c70b351);
  return;
}



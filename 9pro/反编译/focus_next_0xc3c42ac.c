// focus_next @ 0xc3c42ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void focus_next(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  undefined2 uVar6;
  short sVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  short unaff_r9;
  uint uVar9;
  short unaff_r11;
  bool bVar10;
  int iStack00000000;
  
  sVar5 = unaff_r11 + -1;
  if (unaff_r8 != 0) {
    sVar5 = unaff_r11 + 1;
  }
  *(undefined4 *)(unaff_r7 + 0x84) = param_2;
  *(undefined4 *)(unaff_r7 + 0x88) = 6;
  *(int *)(unaff_r7 + 4) = (int)sVar5;
  uVar9 = 0;
  *(int *)(unaff_r7 + 0xc) = (int)(short)(sVar5 - unaff_r9);
  *(int *)(unaff_r7 + 0xb8) = unaff_r8;
  *(int *)(unaff_r7 + 0x10) = (int)(short)(sVar5 - (short)*(undefined4 *)(unaff_r7 + 0x18));
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x60000;
  *(int *)(unaff_r7 + 0x18) = unaff_r4 + unaff_r8 * 2;
  do {
    sVar5 = (short)((uVar9 * (*(int *)(unaff_r7 + 8) - (int)*(short *)(unaff_r7 + 0x3c))) / unaff_r6
                   ) + (short)*(undefined4 *)(unaff_r7 + 0x14);
    *(short *)(unaff_r7 + 0x2a) = sVar5;
    *(short *)(unaff_r7 + 0x26) = sVar5;
    *(short *)(unaff_r7 + 0x28) = (short)*(undefined4 *)(unaff_r7 + 4);
    uVar8 = *(ushort *)(unaff_r5 + 6) & 0x7fff;
    bVar10 = uVar9 != uVar8 * (uVar9 / uVar8);
    if (bVar10) {
      uVar6 = (undefined2)*(undefined4 *)(unaff_r7 + 0xc);
    }
    else {
      uVar6 = (undefined2)*(undefined4 *)(unaff_r7 + 0x10);
    }
    *(undefined2 *)(unaff_r7 + 0x24) = uVar6;
    *(int *)(unaff_r7 + 0xa4) = unaff_r7 + 0x28;
    *(int *)(unaff_r7 + 0xa8) = unaff_r7 + 0x24;
    iStack00000000 = (int)*(short *)(*(int *)(unaff_r7 + 0x18) + 0x70);
    uVar3 = FUN_0c1d8286(unaff_r6 - uVar9,0);
    *(undefined4 *)(unaff_r7 + 0xc0) = uVar3;
    if ((bVar10) || (-1 < *(char *)(unaff_r5 + 9))) {
      *(undefined4 *)(unaff_r7 + 0x94) = 0;
      *(undefined4 *)(unaff_r7 + 0xac) = 0;
      FUN_0c1c0ad4();
    }
    else {
      FUN_0c068350(unaff_r7 + 0x44,0x10,_set_focus_cb,uVar3);
      *(int *)(unaff_r7 + 0x94) = unaff_r7 + 0x54;
      *(int *)(unaff_r7 + 0xac) = unaff_r7 + 0x44;
      FUN_0c1c0ad4();
      iStack00000000 = (int)*(short *)(unaff_r7 + 0x70);
      FUN_0c1d9f40(unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 0xac),*(undefined4 *)(unaff_r7 + 0x58)
                   ,(int)*(short *)(unaff_r7 + 0x72));
      sVar2 = (short)((uint)(((int)*(short *)(unaff_r7 + 0x2e) -
                             ((int)*(short *)(unaff_r7 + 0x2e) >> 0x1f)) * 0x8000) >> 0x10);
      sVar1 = *(short *)(unaff_r7 + 0x26) - sVar2;
      sVar2 = *(short *)(unaff_r7 + 0x26) + sVar2;
      sVar5 = *(short *)(unaff_r7 + 0x1c);
      sVar7 = *(short *)(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x32) = sVar1;
      *(short *)(unaff_r7 + 0x36) = sVar2;
      if (unaff_r8 == 0) {
        *(short *)(unaff_r7 + 0x30) = (sVar7 - *(short *)(unaff_r7 + 0x2c)) - sVar5;
        sVar7 = sVar7 - sVar5;
      }
      else {
        *(short *)(unaff_r7 + 0x30) = sVar7 + sVar5;
        sVar7 = sVar5 + sVar7 + *(short *)(unaff_r7 + 0x2c);
      }
      *(short *)(unaff_r7 + 0x34) = sVar7;
      if ((*(short *)(unaff_r4 + 0x16) <= sVar2) && (sVar1 <= *(short *)(unaff_r4 + 0x1a))) {
        iStack00000000 = 0;
        FUN_0c1c5d14();
      }
    }
    iVar4 = (int)*(short *)(unaff_r7 + 0x3c) / 2;
    if (((int)*(short *)(unaff_r4 + 0x16) <= *(short *)(unaff_r7 + 0x2a) + iVar4) &&
       (*(short *)(unaff_r7 + 0x26) - iVar4 <= (int)*(short *)(unaff_r4 + 0x1a))) {
      disconnect_all_devices();
    }
    uVar9 = uVar9 + 1;
    FUN_0c1c0ad4();
  } while (uVar9 <= unaff_r6);
  return;
}



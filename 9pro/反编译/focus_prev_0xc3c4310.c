// focus_prev @ 0xc3c4310  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void focus_prev(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  short sVar7;
  undefined4 in_r3;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  bool bVar9;
  int iStack00000000;
  
  while( true ) {
    *(short *)(unaff_r7 + 0x28) = (short)in_r3;
    uVar8 = *(ushort *)(unaff_r5 + 6) & 0x7fff;
    bVar9 = unaff_r9 != uVar8 * (unaff_r9 / uVar8);
    if (bVar9) {
      uVar6 = (undefined2)*(undefined4 *)(unaff_r7 + 0xc);
    }
    else {
      uVar6 = (undefined2)*(undefined4 *)(unaff_r7 + 0x10);
    }
    *(undefined2 *)(unaff_r7 + 0x24) = uVar6;
    *(int *)(unaff_r7 + 0xa4) = unaff_r7 + 0x28;
    *(int *)(unaff_r7 + 0xa8) = unaff_r7 + 0x24;
    iStack00000000 = (int)*(short *)(*(int *)(unaff_r7 + 0x18) + 0x70);
    uVar4 = FUN_0c1d8286(unaff_r6 - unaff_r9,0);
    *(undefined4 *)(unaff_r7 + 0xc0) = uVar4;
    if ((bVar9) || (-1 < *(char *)(unaff_r5 + 9))) {
      *(undefined4 *)(unaff_r7 + 0x94) = 0;
      *(undefined4 *)(unaff_r7 + 0xac) = 0;
      FUN_0c1c0ad4();
    }
    else {
      FUN_0c068350(unaff_r7 + 0x44,0x10,_set_focus_cb,uVar4);
      *(int *)(unaff_r7 + 0x94) = unaff_r7 + 0x54;
      *(int *)(unaff_r7 + 0xac) = unaff_r7 + 0x44;
      FUN_0c1c0ad4();
      iStack00000000 = (int)*(short *)(unaff_r7 + 0x70);
      FUN_0c1d9f40(unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 0xac),*(undefined4 *)(unaff_r7 + 0x58)
                   ,(int)*(short *)(unaff_r7 + 0x72));
      sVar3 = (short)((uint)(((int)*(short *)(unaff_r7 + 0x2e) -
                             ((int)*(short *)(unaff_r7 + 0x2e) >> 0x1f)) * 0x8000) >> 0x10);
      sVar2 = *(short *)(unaff_r7 + 0x26) - sVar3;
      sVar3 = *(short *)(unaff_r7 + 0x26) + sVar3;
      sVar1 = *(short *)(unaff_r7 + 0x1c);
      sVar7 = *(short *)(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x32) = sVar2;
      *(short *)(unaff_r7 + 0x36) = sVar3;
      if (unaff_r8 == 0) {
        *(short *)(unaff_r7 + 0x30) = (sVar7 - *(short *)(unaff_r7 + 0x2c)) - sVar1;
        sVar7 = sVar7 - sVar1;
      }
      else {
        *(short *)(unaff_r7 + 0x30) = sVar7 + sVar1;
        sVar7 = sVar1 + sVar7 + *(short *)(unaff_r7 + 0x2c);
      }
      *(short *)(unaff_r7 + 0x34) = sVar7;
      if ((*(short *)(unaff_r4 + 0x16) <= sVar3) && (sVar2 <= *(short *)(unaff_r4 + 0x1a))) {
        iStack00000000 = 0;
        FUN_0c1c5d14();
      }
    }
    iVar5 = (int)*(short *)(unaff_r7 + 0x3c) / 2;
    if (((int)*(short *)(unaff_r4 + 0x16) <= *(short *)(unaff_r7 + 0x2a) + iVar5) &&
       (*(short *)(unaff_r7 + 0x26) - iVar5 <= (int)*(short *)(unaff_r4 + 0x1a))) {
      disconnect_all_devices();
    }
    unaff_r9 = unaff_r9 + 1;
    FUN_0c1c0ad4();
    if (unaff_r6 < unaff_r9) break;
    sVar1 = (short)((unaff_r9 * (*(int *)(unaff_r7 + 8) - (int)*(short *)(unaff_r7 + 0x3c))) /
                   unaff_r6) + (short)*(undefined4 *)(unaff_r7 + 0x14);
    *(short *)(unaff_r7 + 0x2a) = sVar1;
    *(short *)(unaff_r7 + 0x26) = sVar1;
    in_r3 = *(undefined4 *)(unaff_r7 + 4);
  }
  return;
}



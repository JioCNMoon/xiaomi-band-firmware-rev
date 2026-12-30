// add_obj @ 0xc3c4218  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void add_obj(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  undefined2 uVar6;
  short sVar7;
  undefined4 in_r3;
  int iVar8;
  int unaff_r4;
  short *unaff_r5;
  uint uVar9;
  int unaff_r7;
  int unaff_r8;
  uint uVar10;
  bool bVar11;
  
  *(undefined4 *)(unaff_r7 + 0x14) = in_r3;
  if (unaff_r8 == 0) {
    uVar4 = FUN_0c1ba2b8();
    sVar5 = *(short *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  }
  else {
    uVar4 = FUN_0c1ba2c6();
    sVar5 = *(short *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  }
  iVar8 = (int)*unaff_r5;
  sVar7 = unaff_r5[1];
  if (unaff_r8 == 1) {
    iVar8 = -iVar8;
  }
  if (unaff_r8 == 1) {
    iVar8 = (int)(short)iVar8;
    sVar7 = -sVar7;
  }
  *(int *)(unaff_r7 + 0x18) = iVar8;
  FUN_0c1c3e60(unaff_r7 + 0x38);
  FUN_0c1bac18();
  FUN_0c1c3e1c(unaff_r7 + 0x54);
  FUN_0c1baae4();
  FUN_0c1bf0b8(unaff_r7 + 0x80);
  *(int *)(unaff_r7 + 0x98) = unaff_r7 + 0x38;
  uVar1 = unaff_r5[4];
  *(int *)(unaff_r7 + 0x94) = unaff_r7 + 0x54;
  uVar9 = ((ushort)unaff_r5[3] & 0x7fff) * ((uVar1 & 0x7fff) - 1);
  sVar2 = -1;
  if (unaff_r8 != 0) {
    sVar2 = 1;
  }
  sVar5 = sVar5 + sVar2;
  *(undefined4 *)(unaff_r7 + 0x84) = 0x2c6ed188;
  *(undefined4 *)(unaff_r7 + 0x88) = 6;
  *(int *)(unaff_r7 + 4) = (int)sVar5;
  uVar10 = 0;
  *(int *)(unaff_r7 + 0xc) = (int)(short)(sVar5 - sVar7);
  *(int *)(unaff_r7 + 0xb8) = unaff_r8;
  *(int *)(unaff_r7 + 0x10) = (int)(short)(sVar5 - (short)*(undefined4 *)(unaff_r7 + 0x18));
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x60000;
  *(int *)(unaff_r7 + 0x18) = unaff_r4 + unaff_r8 * 2;
  do {
    sVar5 = (short)((uVar10 * (*(int *)(unaff_r7 + 8) - (int)*(short *)(unaff_r7 + 0x3c))) / uVar9)
            + (short)*(undefined4 *)(unaff_r7 + 0x14);
    *(short *)(unaff_r7 + 0x2a) = sVar5;
    *(short *)(unaff_r7 + 0x26) = sVar5;
    *(short *)(unaff_r7 + 0x28) = (short)*(undefined4 *)(unaff_r7 + 4);
    bVar11 = uVar10 != ((ushort)unaff_r5[3] & 0x7fff) * (uVar10 / ((ushort)unaff_r5[3] & 0x7fff));
    if (bVar11) {
      uVar6 = (undefined2)*(undefined4 *)(unaff_r7 + 0xc);
    }
    else {
      uVar6 = (undefined2)*(undefined4 *)(unaff_r7 + 0x10);
    }
    *(undefined2 *)(unaff_r7 + 0x24) = uVar6;
    *(int *)(unaff_r7 + 0xa4) = unaff_r7 + 0x28;
    *(int *)(unaff_r7 + 0xa8) = unaff_r7 + 0x24;
    uVar4 = FUN_0c1d8286(uVar9 - uVar10,0,uVar9,(int)*(short *)(*(int *)(unaff_r7 + 0x18) + 0x6c));
    *(undefined4 *)(unaff_r7 + 0xc0) = uVar4;
    if ((bVar11) || (-1 < *(char *)((int)unaff_r5 + 9))) {
      *(undefined4 *)(unaff_r7 + 0x94) = 0;
      *(undefined4 *)(unaff_r7 + 0xac) = 0;
      FUN_0c1c0ad4();
    }
    else {
      FUN_0c068350(unaff_r7 + 0x44,0x10,_set_focus_cb,uVar4);
      *(int *)(unaff_r7 + 0x94) = unaff_r7 + 0x54;
      *(int *)(unaff_r7 + 0xac) = unaff_r7 + 0x44;
      FUN_0c1c0ad4();
      FUN_0c1d9f40(unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 0xac),*(undefined4 *)(unaff_r7 + 0x58)
                   ,(int)*(short *)(unaff_r7 + 0x72));
      sVar3 = (short)((uint)(((int)*(short *)(unaff_r7 + 0x2e) -
                             ((int)*(short *)(unaff_r7 + 0x2e) >> 0x1f)) * 0x8000) >> 0x10);
      sVar2 = *(short *)(unaff_r7 + 0x26) - sVar3;
      sVar3 = *(short *)(unaff_r7 + 0x26) + sVar3;
      sVar5 = *(short *)(unaff_r7 + 0x1c);
      sVar7 = *(short *)(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x32) = sVar2;
      *(short *)(unaff_r7 + 0x36) = sVar3;
      if (unaff_r8 == 0) {
        *(short *)(unaff_r7 + 0x30) = (sVar7 - *(short *)(unaff_r7 + 0x2c)) - sVar5;
        sVar7 = sVar7 - sVar5;
      }
      else {
        *(short *)(unaff_r7 + 0x30) = sVar7 + sVar5;
        sVar7 = sVar5 + sVar7 + *(short *)(unaff_r7 + 0x2c);
      }
      *(short *)(unaff_r7 + 0x34) = sVar7;
      if ((*(short *)(unaff_r4 + 0x16) <= sVar3) && (sVar2 <= *(short *)(unaff_r4 + 0x1a))) {
        FUN_0c1c5d14();
      }
    }
    iVar8 = (int)*(short *)(unaff_r7 + 0x3c) / 2;
    if (((int)*(short *)(unaff_r4 + 0x16) <= *(short *)(unaff_r7 + 0x2a) + iVar8) &&
       (*(short *)(unaff_r7 + 0x26) - iVar8 <= (int)*(short *)(unaff_r4 + 0x1a))) {
      disconnect_all_devices();
    }
    uVar10 = uVar10 + 1;
    FUN_0c1c0ad4();
  } while (uVar10 <= uVar9);
  return;
}



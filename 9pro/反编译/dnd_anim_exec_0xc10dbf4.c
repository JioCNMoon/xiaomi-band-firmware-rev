// dnd_anim_exec @ 0xc10dbf4  (thumb)

undefined4 dnd_anim_exec(int param_1)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int extraout_r1;
  short sVar10;
  int iVar11;
  int unaff_r4;
  int iVar12;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    *(undefined1 *)(param_1 + 0x260) = 1;
  }
  iVar12 = unaff_r4 + 0x2e;
  func_0x0c4349c0(iVar12,0,0x100);
  sVar10 = 0;
  bVar2 = *(byte *)(unaff_r4 + 0x234);
  *(undefined2 *)(unaff_r4 + 0x2c) = 0;
  if (bVar2 < 2) {
    sVar10 = 4;
LAB_0c10dbbc:
    *(short *)(unaff_r4 + 0x2c) = sVar10;
  }
  else {
    if (bVar2 == 2) {
      iVar7 = *(int *)(unaff_r4 + 0x1c);
      if (iVar7 == 0) goto LAB_0c10dcf0;
      iVar11 = *(int *)(unaff_r4 + 0x250);
      if (*(char *)(unaff_r4 + 0x260) == '\0') {
        sVar10 = CONCAT11(*(undefined1 *)(iVar7 + iVar11),*(undefined1 *)(iVar7 + iVar11 + 1));
        *(short *)(unaff_r4 + 0x25a) = sVar10;
      }
      if (*(ushort *)(unaff_r4 + 0x25a) < 0xfd) {
        *(undefined2 *)(unaff_r4 + 0x25a) = 0;
        *(short *)(unaff_r4 + 0x25c) = sVar10 + 2;
        iVar8 = iVar12;
      }
      else {
        if (*(char *)(unaff_r4 + 0x262) == '\0') {
          iVar11 = iVar11 + 2;
          *(short *)(unaff_r4 + 600) = sVar10;
          *(int *)(unaff_r4 + 0x250) = iVar11;
        }
        uVar6 = *(ushort *)(unaff_r4 + 600);
        bVar1 = 0xfc < uVar6;
        if (bVar1) {
          uVar6 = 0xfc;
        }
        *(bool *)(unaff_r4 + 0x260) = bVar1;
        *(ushort *)(unaff_r4 + 0x25c) = uVar6;
        iVar8 = unaff_r4 + 0x30;
      }
      func_0x0c4349f0(iVar8,iVar7 + iVar11);
      sVar10 = *(short *)(unaff_r4 + 0x2c);
      sVar3 = *(short *)(unaff_r4 + 0x25c);
LAB_0c10dc70:
      sVar10 = sVar10 + sVar3;
      goto LAB_0c10dbbc;
    }
    if (bVar2 == 5) {
      uVar9 = (uint)*(ushort *)(unaff_r4 + 0x25a);
      if (*(uint *)(unaff_r4 + 0x254) <= (uint)*(ushort *)(unaff_r4 + 0x25a)) {
        uVar9 = *(uint *)(unaff_r4 + 0x254);
      }
      *(short *)(unaff_r4 + 0x25c) = (short)uVar9;
      func_0x0c4349f0(unaff_r4 + 0x32,unaff_r4 + 0x25c,2);
      func_0x0c4349f0(unaff_r4 + 0x34,unaff_r4 + 0x24c,4);
      sVar10 = *(short *)(unaff_r4 + 0x2c) + 8;
      goto LAB_0c10dbbc;
    }
    if (bVar2 == 3) {
      iVar8 = *(int *)(unaff_r4 + 0x1c);
      if (iVar8 != 0) {
        iVar7 = *(int *)(unaff_r4 + 0x20);
        *(undefined2 *)(unaff_r4 + 0x2c) = 4;
        iVar11 = unaff_r4 + 0x34;
LAB_0c10dcd2:
        func_0x0c4349f0(iVar11,iVar8,iVar7);
        sVar10 = (short)*(undefined4 *)(unaff_r4 + 0x20);
        sVar3 = *(short *)(unaff_r4 + 0x2c);
        goto LAB_0c10dc70;
      }
    }
    else if (bVar2 == 4) {
      if (*(int *)(unaff_r4 + 0x1c) != 0) {
        *(undefined2 *)(unaff_r4 + 0x2c) = 4;
        func_0x0c4349f0(unaff_r4 + 0x31,*(int *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r4 + 0x20));
      }
    }
    else if (bVar2 == 6) {
      iVar7 = *(int *)(unaff_r4 + 0x20);
      if ((iVar7 == 0) || (iVar8 = *(int *)(unaff_r4 + 0x1c), iVar11 = iVar12, iVar8 == 0)) {
        return 0x9ff;
      }
      goto LAB_0c10dcd2;
    }
  }
LAB_0c10dcf0:
  uVar6 = *(ushort *)(unaff_r4 + 0x2c);
  uVar9 = (uint)uVar6;
  if (uVar9 < 0xff) {
    if (*(char *)(unaff_r4 + 0x234) != '\x06') {
      if (*(char *)(unaff_r4 + 0x234) == '\x02') {
        if (*(short *)(unaff_r4 + 0x25a) != 0) {
          if (*(char *)(unaff_r4 + 0x260) == '\x01') {
            uVar9 = uVar9 | 0x400;
          }
          *(ushort *)(unaff_r4 + 0x2e) = (ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8);
          uVar9 = uVar9 & 0xfffffbff;
          goto LAB_0c10dd32;
        }
      }
      else {
        *(char *)(unaff_r4 + 0x2e) = (char)(uVar6 >> 8);
        *(char *)(unaff_r4 + 0x2f) = (char)uVar6;
        *(undefined1 *)(unaff_r4 + 0x30) = *(undefined1 *)(unaff_r4 + 0x232);
LAB_0c10dd32:
        if (0xfe < (uVar9 + 2 & 0xffff)) goto LAB_0c10dcf6;
      }
      uVar4 = FUN_0c10cd74(iVar12);
      uVar6 = (short)extraout_r1 + 2;
      *(char *)(unaff_r4 + extraout_r1 + 0x2e) = (char)((ushort)uVar4 >> 8);
      *(char *)(unaff_r4 + extraout_r1 + 0x2f) = (char)uVar4;
    }
    uVar5 = 0;
    *(ushort *)(unaff_r4 + 0x2c) = uVar6;
  }
  else {
LAB_0c10dcf6:
    uVar5 = 0xff;
  }
  return uVar5;
}



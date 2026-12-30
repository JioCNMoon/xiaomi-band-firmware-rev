// list_update_view @ 0xc10dbb8  (thumb)

undefined4 list_update_view(undefined4 param_1,undefined4 param_2,short param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int extraout_r1;
  short sVar8;
  int iVar9;
  int unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (param_4 == 2) {
      iVar6 = *(int *)(unaff_r4 + 0x1c);
      if (iVar6 == 0) goto LAB_0c10dcf0;
      iVar9 = *(int *)(unaff_r4 + 0x250);
      if (*(char *)(unaff_r4 + 0x260) == '\0') {
        param_3 = CONCAT11(*(undefined1 *)(iVar6 + iVar9),*(undefined1 *)(iVar6 + iVar9 + 1));
        *(short *)(unaff_r4 + 0x25a) = param_3;
      }
      if (*(ushort *)(unaff_r4 + 0x25a) < 0xfd) {
        *(undefined2 *)(unaff_r4 + 0x25a) = 0;
        *(short *)(unaff_r4 + 0x25c) = param_3 + 2;
      }
      else {
        if (*(char *)(unaff_r4 + 0x262) == '\0') {
          *(short *)(unaff_r4 + 600) = param_3;
          *(int *)(unaff_r4 + 0x250) = iVar9 + 2;
        }
        uVar5 = *(ushort *)(unaff_r4 + 600);
        bVar1 = 0xfc < uVar5;
        if (bVar1) {
          uVar5 = 0xfc;
        }
        *(bool *)(unaff_r4 + 0x260) = bVar1;
        *(ushort *)(unaff_r4 + 0x25c) = uVar5;
      }
      func_0x0c4349f0();
      sVar8 = *(short *)(unaff_r4 + 0x2c);
      sVar2 = *(short *)(unaff_r4 + 0x25c);
LAB_0c10dc70:
      sVar8 = sVar8 + sVar2;
      goto LAB_0c10dbbc;
    }
    if (param_4 == 5) {
      uVar7 = (uint)*(ushort *)(unaff_r4 + 0x25a);
      if (*(uint *)(unaff_r4 + 0x254) <= (uint)*(ushort *)(unaff_r4 + 0x25a)) {
        uVar7 = *(uint *)(unaff_r4 + 0x254);
      }
      *(short *)(unaff_r4 + 0x25c) = (short)uVar7;
      func_0x0c4349f0(unaff_r4 + 0x32,unaff_r4 + 0x25c,2);
      func_0x0c4349f0(unaff_r4 + 0x34,unaff_r4 + 0x24c,4);
      sVar8 = *(short *)(unaff_r4 + 0x2c) + 8;
      goto LAB_0c10dbbc;
    }
    if (param_4 == 3) {
      if (*(int *)(unaff_r4 + 0x1c) != 0) {
        *(undefined2 *)(unaff_r4 + 0x2c) = 4;
LAB_0c10dcd2:
        func_0x0c4349f0();
        sVar8 = (short)*(undefined4 *)(unaff_r4 + 0x20);
        sVar2 = *(short *)(unaff_r4 + 0x2c);
        goto LAB_0c10dc70;
      }
    }
    else if (param_4 == 4) {
      if (*(int *)(unaff_r4 + 0x1c) != 0) {
        *(undefined2 *)(unaff_r4 + 0x2c) = 4;
        func_0x0c4349f0(unaff_r4 + 0x31,*(int *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r4 + 0x20));
      }
    }
    else if (param_4 == 6) {
      if ((*(int *)(unaff_r4 + 0x20) == 0) || (*(int *)(unaff_r4 + 0x1c) == 0)) {
        return 0x9ff;
      }
      goto LAB_0c10dcd2;
    }
  }
  else {
    sVar8 = 4;
LAB_0c10dbbc:
    *(short *)(unaff_r4 + 0x2c) = sVar8;
  }
LAB_0c10dcf0:
  uVar5 = *(ushort *)(unaff_r4 + 0x2c);
  uVar7 = (uint)uVar5;
  if (uVar7 < 0xff) {
    if (*(char *)(unaff_r4 + 0x234) != '\x06') {
      if (*(char *)(unaff_r4 + 0x234) == '\x02') {
        if (*(short *)(unaff_r4 + 0x25a) != 0) {
          if (*(char *)(unaff_r4 + 0x260) == '\x01') {
            uVar7 = uVar7 | 0x400;
          }
          *(ushort *)(unaff_r4 + 0x2e) = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8);
          uVar7 = uVar7 & 0xfffffbff;
          goto LAB_0c10dd32;
        }
      }
      else {
        *(char *)(unaff_r4 + 0x2e) = (char)(uVar5 >> 8);
        *(char *)(unaff_r4 + 0x2f) = (char)uVar5;
        *(undefined1 *)(unaff_r4 + 0x30) = *(undefined1 *)(unaff_r4 + 0x232);
LAB_0c10dd32:
        if (0xfe < (uVar7 + 2 & 0xffff)) goto LAB_0c10dcf6;
      }
      uVar3 = on_destroy();
      uVar5 = (short)extraout_r1 + 2;
      *(char *)(unaff_r4 + extraout_r1 + 0x2e) = (char)((ushort)uVar3 >> 8);
      *(char *)(unaff_r4 + extraout_r1 + 0x2f) = (char)uVar3;
    }
    uVar4 = 0;
    *(ushort *)(unaff_r4 + 0x2c) = uVar5;
  }
  else {
LAB_0c10dcf6:
    uVar4 = 0xff;
  }
  return uVar4;
}



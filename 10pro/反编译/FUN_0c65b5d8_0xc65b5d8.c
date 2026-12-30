// FUN_0c65b5d8 @ 0xc65b5d8  (thumb)

undefined1 FUN_0c65b5d8(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r7;
  int unaff_r8;
  int iVar11;
  undefined1 uVar12;
  int unaff_r9;
  undefined1 unaff_r10;
  short sVar13;
  int iStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = 120000;
  iStack00000000 = unaff_r7 + 0x18;
  iVar2 = (**(code **)(unaff_r8 + 8))();
  if (iVar2 == 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 3;
  }
  iVar2 = *(int *)(unaff_r7 + 0x18);
  if (*(char *)(unaff_r9 + 1) == 'p') {
    if (*(char *)(unaff_r9 + 2) != '\0') {
      iVar7 = *(int *)(unaff_r7 + 0xc);
      cVar1 = *(char *)(iVar7 + 0x1e);
      if (cVar1 == '\0') goto LAB_0c65b60c;
      bVar6 = *(byte *)(iVar7 + 10);
      if (bVar6 == *(byte *)(unaff_r9 + 3)) {
        *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0xb) = unaff_r10;
      }
      if (cVar1 != '\x01') {
        if (*(char *)(unaff_r9 + 3) == *(char *)(*(int *)(unaff_r7 + 0xc) + 0xc)) {
          *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0xd) = 0;
        }
        if (cVar1 != '\x02') {
          if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0xe) == *(char *)(unaff_r9 + 3)) {
            *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0xf) = 0;
          }
          if (cVar1 != '\x03') {
            if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x10) == *(char *)(unaff_r9 + 3)) {
              *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x11) = 0;
            }
            if (cVar1 != '\x04') {
              if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x12) == *(char *)(unaff_r9 + 3)) {
                *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x13) = 0;
              }
              if (cVar1 != '\x05') {
                if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x14) == *(char *)(unaff_r9 + 3)) {
                  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x15) = 0;
                }
                if (cVar1 != '\x06') {
                  if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x16) == *(char *)(unaff_r9 + 3)) {
                    *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x17) = 0;
                  }
                  if (cVar1 != '\a') {
                    if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x18) == *(char *)(unaff_r9 + 3)) {
                      *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x19) = 0;
                    }
                    if (cVar1 != '\b') {
                      if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x1a) == *(char *)(unaff_r9 + 3)) {
                        *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x1b) = 0;
                      }
                      if ((cVar1 != '\t') &&
                         (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x1c) == *(char *)(unaff_r9 + 3))) {
                        *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x1d) = 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0c65b60e;
    }
    if (iVar2 != 3) goto LAB_0c65b60a;
    if ((param_1[1] == -0x70) && (param_1[2] == '\0')) {
      bVar6 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x1e);
      iVar2 = *(int *)(unaff_r7 + 0xc) + (uint)bVar6 * 2;
      *(undefined1 *)(iVar2 + 10) = *param_1;
      *(undefined1 *)(iVar2 + 0xb) = 1;
      *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x1e) = bVar6 + 1;
    }
    bVar6 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 10);
    *(undefined1 *)(unaff_r4 + 6) = 0xa2;
    *(byte *)(unaff_r4 + 5) = bVar6 | 0x80;
    *(undefined1 *)(unaff_r4 + 8) = 0;
    if (uVar5 != 0) goto LAB_0c65b66c;
    sVar13 = 7;
    *(undefined1 *)(unaff_r4 + 5) = 0x40;
    iVar9 = 3;
    iVar8 = 6;
    iVar2 = 5;
    iVar7 = 4;
    iVar11 = 2;
    iVar4 = 7;
    uVar12 = 3;
LAB_0c65b6e4:
    *(undefined1 *)(unaff_r4 + 6) = uVar12;
    iVar10 = unaff_r4 + 5;
    *(undefined1 *)(iVar10 + iVar11) = 0x80;
    *(undefined1 *)(iVar10 + iVar9) = 0xa2;
    uVar12 = 0;
    *(undefined1 *)(iVar10 + iVar7) = 0x80;
    *(undefined1 *)(iVar10 + iVar2) = 0;
    *(char *)(iVar10 + iVar8) = (char)*(undefined4 *)(unaff_r7 + 0x18);
    FUN_0c660ca8(iVar4 + iVar10,param_1 + uVar5,*(undefined4 *)(unaff_r7 + 0x18));
    **(undefined1 **)(unaff_r7 + 4) = 6;
    *(short *)(*(int *)(unaff_r7 + 0xc) + 2) = (short)*(undefined4 *)(unaff_r7 + 0x18) + sVar13;
    **(undefined2 **)(unaff_r7 + 8) = 0;
  }
  else {
LAB_0c65b60a:
    iVar7 = *(int *)(unaff_r7 + 0xc);
LAB_0c65b60c:
    bVar6 = *(byte *)(iVar7 + 10);
LAB_0c65b60e:
    *(byte *)(unaff_r4 + 5) = bVar6 | 0x80;
    *(undefined1 *)(unaff_r4 + 6) = 0xa2;
    *(undefined1 *)(unaff_r4 + 8) = 0;
    if (iVar2 < 0x100) {
      if (uVar5 == 0) goto LAB_0c65b6b8;
    }
    else if (uVar5 == 0) {
      *(int *)(unaff_r7 + 0x14) = unaff_r4 + 10;
      *(int *)(unaff_r7 + 0x10) = unaff_r4 + 7;
      uVar5 = 0;
      do {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
        *(undefined1 *)(unaff_r4 + 7) = 0;
        *(undefined1 *)(unaff_r4 + 9) = 0xff;
        FUN_0c660ca8(uVar3,param_1 + uVar5,0xff);
        uStack00000004 = 120000;
        iStack00000000 = unaff_r7 + 0x1c;
        iVar2 = (**(code **)(unaff_r8 + 8))(*(undefined4 *)(unaff_r7 + 0x10),0x104,param_1,0xff);
        if (((iVar2 != 1) || (param_1[*(int *)(unaff_r7 + 0x1c) + -2] != -0x70)) ||
           (param_1[*(int *)(unaff_r7 + 0x1c) + -1] != '\0')) {
          *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -0xff;
          goto LAB_0c65b66c;
        }
        iVar2 = *(int *)(unaff_r7 + 0x18) + -0xff;
        uVar5 = uVar5 + 0xff & 0xffff;
        *(int *)(unaff_r7 + 0x18) = iVar2;
      } while (0xff < iVar2);
LAB_0c65b6b8:
      *(undefined1 *)(unaff_r4 + 5) = 0x40;
      uVar12 = (undefined1)iVar2;
      if (iVar2 < 0x80) {
        sVar13 = 7;
        iVar4 = 7;
        iVar8 = 6;
        iVar2 = 5;
        iVar7 = 4;
        iVar9 = 3;
        iVar11 = 2;
      }
      else {
        sVar13 = 8;
        *(undefined1 *)(unaff_r4 + 7) = uVar12;
        iVar8 = 7;
        iVar2 = 6;
        iVar7 = 5;
        iVar9 = 4;
        iVar11 = 3;
        uVar12 = 0x81;
        iVar4 = 8;
      }
      goto LAB_0c65b6e4;
    }
LAB_0c65b66c:
    uVar12 = 3;
    **(undefined1 **)(unaff_r7 + 4) = 8;
  }
  FUN_0c660c98(param_1);
  uRam200e0920 = uVar12;
  return uVar12;
}



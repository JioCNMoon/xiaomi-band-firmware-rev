// FUN_0c65b5a4 @ 0xc65b5a4  (thumb)

undefined1 FUN_0c65b5a4(undefined4 param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_r5;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  short sVar14;
  int iStack_30;
  int aiStack_2c [2];
  uint uStack_24;
  
  bVar1 = *(byte *)(unaff_r5 + 0xe);
  uStack_24 = (uint)*(byte *)(param_3 + 0xf);
  iVar10 = *(int *)(param_3 + 4);
  iVar13 = *(int *)(param_4 + 2);
  iStack_30 = 0;
  puVar3 = (undefined1 *)FUN_0c660c8c(0x400);
  if (puVar3 == (undefined1 *)0x0) {
    *param_2 = 8;
    uRam200e0920 = 3;
    return 3;
  }
  iVar4 = (**(code **)(bVar1 + 8))(iVar13,*param_4,puVar3,0x400,&iStack_30,120000);
  if (iVar4 == 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = 3;
  }
  if (*(char *)(iVar13 + 1) == 'p') {
    if (*(char *)(iVar13 + 2) != '\0') {
      cVar2 = *(char *)(param_3 + 0x1e);
      if (cVar2 == '\0') goto LAB_0c65b60c;
      bVar7 = *(byte *)(param_3 + 10);
      if (bVar7 == *(byte *)(iVar13 + 3)) {
        *(undefined1 *)(param_3 + 0xb) = 0;
      }
      if (cVar2 != '\x01') {
        if (*(char *)(iVar13 + 3) == *(char *)(param_3 + 0xc)) {
          *(undefined1 *)(param_3 + 0xd) = 0;
        }
        if (cVar2 != '\x02') {
          if (*(char *)(param_3 + 0xe) == *(char *)(iVar13 + 3)) {
            *(undefined1 *)(param_3 + 0xf) = 0;
          }
          if (cVar2 != '\x03') {
            if (*(char *)(param_3 + 0x10) == *(char *)(iVar13 + 3)) {
              *(undefined1 *)(param_3 + 0x11) = 0;
            }
            if (cVar2 != '\x04') {
              if (*(char *)(param_3 + 0x12) == *(char *)(iVar13 + 3)) {
                *(undefined1 *)(param_3 + 0x13) = 0;
              }
              if (cVar2 != '\x05') {
                if (*(char *)(param_3 + 0x14) == *(char *)(iVar13 + 3)) {
                  *(undefined1 *)(param_3 + 0x15) = 0;
                }
                if (cVar2 != '\x06') {
                  if (*(char *)(param_3 + 0x16) == *(char *)(iVar13 + 3)) {
                    *(undefined1 *)(param_3 + 0x17) = 0;
                  }
                  if (cVar2 != '\a') {
                    if (*(char *)(param_3 + 0x18) == *(char *)(iVar13 + 3)) {
                      *(undefined1 *)(param_3 + 0x19) = 0;
                    }
                    if (cVar2 != '\b') {
                      if (*(char *)(param_3 + 0x1a) == *(char *)(iVar13 + 3)) {
                        *(undefined1 *)(param_3 + 0x1b) = 0;
                      }
                      if ((cVar2 != '\t') && (*(char *)(param_3 + 0x1c) == *(char *)(iVar13 + 3))) {
                        *(undefined1 *)(param_3 + 0x1d) = 0;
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
    if (iStack_30 != 3) goto LAB_0c65b60c;
    if ((puVar3[1] == -0x70) && (puVar3[2] == '\0')) {
      bVar1 = *(byte *)(param_3 + 0x1e);
      iVar13 = param_3 + (uint)bVar1 * 2;
      *(undefined1 *)(iVar13 + 10) = *puVar3;
      *(undefined1 *)(iVar13 + 0xb) = 1;
      *(byte *)(param_3 + 0x1e) = bVar1 + 1;
    }
    bVar1 = *(byte *)(param_3 + 10);
    *(undefined1 *)(iVar10 + 6) = 0xa2;
    *(byte *)(iVar10 + 5) = bVar1 | 0x80;
    *(undefined1 *)(iVar10 + 8) = 0;
    if (uVar6 != 0) goto LAB_0c65b66c;
    sVar14 = 7;
    *(undefined1 *)(iVar10 + 5) = 0x40;
    iVar9 = 3;
    iVar8 = 6;
    iVar13 = 5;
    iVar4 = 4;
    iVar11 = 2;
    iVar5 = 7;
    uVar12 = 3;
LAB_0c65b6e4:
    *(undefined1 *)(iVar10 + 6) = uVar12;
    iVar10 = iVar10 + 5;
    *(undefined1 *)(iVar10 + iVar11) = 0x80;
    *(undefined1 *)(iVar10 + iVar9) = 0xa2;
    uVar12 = 0;
    *(undefined1 *)(iVar10 + iVar4) = 0x80;
    *(undefined1 *)(iVar10 + iVar13) = 0;
    *(char *)(iVar10 + iVar8) = (char)iStack_30;
    FUN_0c660ca8(iVar5 + iVar10,puVar3 + uVar6,iStack_30);
    *param_2 = 6;
    *(short *)(param_3 + 2) = (short)iStack_30 + sVar14;
    *param_4 = 0;
  }
  else {
LAB_0c65b60c:
    bVar7 = *(byte *)(param_3 + 10);
LAB_0c65b60e:
    *(byte *)(iVar10 + 5) = bVar7 | 0x80;
    *(undefined1 *)(iVar10 + 6) = 0xa2;
    *(undefined1 *)(iVar10 + 8) = 0;
    if (iStack_30 < 0x100) {
      if (uVar6 == 0) goto LAB_0c65b6b8;
    }
    else if (uVar6 == 0) {
      uVar6 = 0;
      do {
        *(undefined1 *)(iVar10 + 7) = 0;
        *(undefined1 *)(iVar10 + 9) = 0xff;
        FUN_0c660ca8(iVar10 + 10,puVar3 + uVar6,0xff);
        iVar13 = (**(code **)(bVar1 + 8))(iVar10 + 7,0x104,puVar3,0xff,aiStack_2c,120000);
        if (((iVar13 != 1) || (puVar3[aiStack_2c[0] + -2] != -0x70)) ||
           (puVar3[aiStack_2c[0] + -1] != '\0')) {
          iStack_30 = iStack_30 + -0xff;
          goto LAB_0c65b66c;
        }
        iStack_30 = iStack_30 + -0xff;
        uVar6 = uVar6 + 0xff & 0xffff;
      } while (0xff < iStack_30);
LAB_0c65b6b8:
      *(undefined1 *)(iVar10 + 5) = 0x40;
      uVar12 = (undefined1)iStack_30;
      if (iStack_30 < 0x80) {
        sVar14 = 7;
        iVar5 = 7;
        iVar8 = 6;
        iVar13 = 5;
        iVar4 = 4;
        iVar9 = 3;
        iVar11 = 2;
      }
      else {
        sVar14 = 8;
        *(undefined1 *)(iVar10 + 7) = uVar12;
        iVar8 = 7;
        iVar13 = 6;
        iVar4 = 5;
        iVar9 = 4;
        iVar11 = 3;
        uVar12 = 0x81;
        iVar5 = 8;
      }
      goto LAB_0c65b6e4;
    }
LAB_0c65b66c:
    uVar12 = 3;
    *param_2 = 8;
  }
  FUN_0c660c98(puVar3);
  uRam200e0920 = uVar12;
  return uVar12;
}



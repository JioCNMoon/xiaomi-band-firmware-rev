// FUN_0c65b5ac @ 0xc65b5ac  (thumb)

undefined1 FUN_0c65b5ac(int param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  short sVar13;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar9 = *(int *)(param_3 + 4);
  iVar12 = *(int *)(param_4 + 2);
  iStack_30 = 0;
  puVar2 = (undefined1 *)FUN_0c660c8c(0x400);
  if (puVar2 == (undefined1 *)0x0) {
    *param_2 = 8;
    uRam200e0920 = 3;
    return 3;
  }
  iVar3 = (**(code **)(param_1 + 8))(iVar12,*param_4,puVar2,0x400,&iStack_30,120000);
  if (iVar3 == 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 3;
  }
  if (*(char *)(iVar12 + 1) == 'p') {
    if (*(char *)(iVar12 + 2) != '\0') {
      cVar1 = *(char *)(param_3 + 0x1e);
      if (cVar1 == '\0') goto LAB_0c65b60c;
      bVar6 = *(byte *)(param_3 + 10);
      if (bVar6 == *(byte *)(iVar12 + 3)) {
        *(undefined1 *)(param_3 + 0xb) = 0;
      }
      if (cVar1 != '\x01') {
        if (*(char *)(iVar12 + 3) == *(char *)(param_3 + 0xc)) {
          *(undefined1 *)(param_3 + 0xd) = 0;
        }
        if (cVar1 != '\x02') {
          if (*(char *)(param_3 + 0xe) == *(char *)(iVar12 + 3)) {
            *(undefined1 *)(param_3 + 0xf) = 0;
          }
          if (cVar1 != '\x03') {
            if (*(char *)(param_3 + 0x10) == *(char *)(iVar12 + 3)) {
              *(undefined1 *)(param_3 + 0x11) = 0;
            }
            if (cVar1 != '\x04') {
              if (*(char *)(param_3 + 0x12) == *(char *)(iVar12 + 3)) {
                *(undefined1 *)(param_3 + 0x13) = 0;
              }
              if (cVar1 != '\x05') {
                if (*(char *)(param_3 + 0x14) == *(char *)(iVar12 + 3)) {
                  *(undefined1 *)(param_3 + 0x15) = 0;
                }
                if (cVar1 != '\x06') {
                  if (*(char *)(param_3 + 0x16) == *(char *)(iVar12 + 3)) {
                    *(undefined1 *)(param_3 + 0x17) = 0;
                  }
                  if (cVar1 != '\a') {
                    if (*(char *)(param_3 + 0x18) == *(char *)(iVar12 + 3)) {
                      *(undefined1 *)(param_3 + 0x19) = 0;
                    }
                    if (cVar1 != '\b') {
                      if (*(char *)(param_3 + 0x1a) == *(char *)(iVar12 + 3)) {
                        *(undefined1 *)(param_3 + 0x1b) = 0;
                      }
                      if ((cVar1 != '\t') && (*(char *)(param_3 + 0x1c) == *(char *)(iVar12 + 3))) {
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
    if ((puVar2[1] == -0x70) && (puVar2[2] == '\0')) {
      bVar6 = *(byte *)(param_3 + 0x1e);
      iVar12 = param_3 + (uint)bVar6 * 2;
      *(undefined1 *)(iVar12 + 10) = *puVar2;
      *(undefined1 *)(iVar12 + 0xb) = 1;
      *(byte *)(param_3 + 0x1e) = bVar6 + 1;
    }
    bVar6 = *(byte *)(param_3 + 10);
    *(undefined1 *)(iVar9 + 6) = 0xa2;
    *(byte *)(iVar9 + 5) = bVar6 | 0x80;
    *(undefined1 *)(iVar9 + 8) = 0;
    if (uVar5 != 0) goto LAB_0c65b66c;
    sVar13 = 7;
    *(undefined1 *)(iVar9 + 5) = 0x40;
    iVar8 = 3;
    iVar7 = 6;
    iVar12 = 5;
    iVar3 = 4;
    iVar10 = 2;
    iVar4 = 7;
    uVar11 = 3;
LAB_0c65b6e4:
    *(undefined1 *)(iVar9 + 6) = uVar11;
    iVar9 = iVar9 + 5;
    *(undefined1 *)(iVar9 + iVar10) = 0x80;
    *(undefined1 *)(iVar9 + iVar8) = 0xa2;
    uVar11 = 0;
    *(undefined1 *)(iVar9 + iVar3) = 0x80;
    *(undefined1 *)(iVar9 + iVar12) = 0;
    *(char *)(iVar9 + iVar7) = (char)iStack_30;
    FUN_0c660ca8(iVar4 + iVar9,puVar2 + uVar5,iStack_30);
    *param_2 = 6;
    *(short *)(param_3 + 2) = (short)iStack_30 + sVar13;
    *param_4 = 0;
  }
  else {
LAB_0c65b60c:
    bVar6 = *(byte *)(param_3 + 10);
LAB_0c65b60e:
    *(byte *)(iVar9 + 5) = bVar6 | 0x80;
    *(undefined1 *)(iVar9 + 6) = 0xa2;
    *(undefined1 *)(iVar9 + 8) = 0;
    if (iStack_30 < 0x100) {
      if (uVar5 == 0) goto LAB_0c65b6b8;
    }
    else if (uVar5 == 0) {
      uVar5 = 0;
      do {
        *(undefined1 *)(iVar9 + 7) = 0;
        *(undefined1 *)(iVar9 + 9) = 0xff;
        FUN_0c660ca8(iVar9 + 10,puVar2 + uVar5,0xff);
        iVar12 = (**(code **)(param_1 + 8))(iVar9 + 7,0x104,puVar2,0xff,aiStack_2c,120000);
        if (((iVar12 != 1) || (puVar2[aiStack_2c[0] + -2] != -0x70)) ||
           (puVar2[aiStack_2c[0] + -1] != '\0')) {
          iStack_30 = iStack_30 + -0xff;
          goto LAB_0c65b66c;
        }
        iStack_30 = iStack_30 + -0xff;
        uVar5 = uVar5 + 0xff & 0xffff;
      } while (0xff < iStack_30);
LAB_0c65b6b8:
      *(undefined1 *)(iVar9 + 5) = 0x40;
      uVar11 = (undefined1)iStack_30;
      if (iStack_30 < 0x80) {
        sVar13 = 7;
        iVar4 = 7;
        iVar7 = 6;
        iVar12 = 5;
        iVar3 = 4;
        iVar8 = 3;
        iVar10 = 2;
      }
      else {
        sVar13 = 8;
        *(undefined1 *)(iVar9 + 7) = uVar11;
        iVar7 = 7;
        iVar12 = 6;
        iVar3 = 5;
        iVar8 = 4;
        iVar10 = 3;
        uVar11 = 0x81;
        iVar4 = 8;
      }
      goto LAB_0c65b6e4;
    }
LAB_0c65b66c:
    uVar11 = 3;
    *param_2 = 8;
  }
  FUN_0c660c98(puVar2);
  uRam200e0920 = uVar11;
  return uVar11;
}



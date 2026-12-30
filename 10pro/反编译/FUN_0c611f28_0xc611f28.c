// FUN_0c611f28 @ 0xc611f28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c611f28(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  char *unaff_r5;
  int iVar8;
  undefined4 *unaff_r6;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  
code_r0x0c611f50:
  uVar6 = 4;
LAB_0c611eae:
  iRam3c08f808 = *(int *)(*(int *)(unaff_r8 + 0x10) + (uVar6 + 0x2a) * 4) + 0x12;
  iRam3c08f80c = 0x2cc04f34;
LAB_0c611bb2:
  unaff_r5 = unaff_r5 + 1;
  if (*unaff_r5 == '\0') {
    puRamdd01af14 = puRamdd01af10;
    iVar1 = FUN_0c130bb0();
    puVar5 = puRamdd01af14;
    if (iVar1 != 0) {
      puVar3 = *(undefined4 **)(unaff_r8 + 0xc);
      uVar2 = puRamdd01af14[1];
      *puVar3 = *puRamdd01af14;
      puVar3[1] = uVar2;
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar5 + 2);
      *(int *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + 0x10;
    }
    iVar1 = FUN_0c130bb0();
    if (iVar1 != 0) {
      if ((unaff_r10 != 0) && (*(char *)(unaff_r10 + 4) != '&')) {
        iVar8 = *(int *)(unaff_r10 + 0xc);
        iVar1 = *(int *)(iVar8 + 0x28);
        uVar2 = FUN_0c61dbe0();
        puVar5 = *(undefined4 **)(unaff_r8 + 0xc);
        *(undefined1 *)(puVar5 + 2) = 0x45;
        *puVar5 = uVar2;
        uRamdd01af20 = 0x11;
        *(int *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + 0x10;
        if (*(int *)(iVar8 + 0x18) < 1) {
          return unaff_r11;
        }
        iVar7 = 0;
        do {
          while( true ) {
            iVar4 = (int)*(char *)(*(int *)(iVar8 + 0x40) + iVar7);
            iVar1 = iVar1 + iVar4;
            if (iVar4 != -0x80) break;
            iVar1 = FUN_0c611788(iVar8,iVar7,0,iVar1 >> 0x1f);
            FUN_0c61e548();
            iVar7 = iVar7 + 1;
            if (*(int *)(iVar8 + 0x18) <= iVar7) {
              return unaff_r11;
            }
          }
          FUN_0c61e548();
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar8 + 0x18));
        return unaff_r11;
      }
      *(undefined1 *)(*(int *)(unaff_r8 + 0xc) + 8) = 0;
      *(int *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + 0x10;
      return unaff_r11;
    }
    return unaff_r11;
  }
  switch(*unaff_r5) {
  case 'L':
  case 'f':
    goto LAB_0c611bb2;
  default:
    unaff_r11 = 0;
    goto LAB_0c611bb2;
  case 'S':
    if ((unaff_r10 == 0) || (*(char *)(unaff_r10 + 4) == '&')) {
      uRam3c08f824 = 0xffffffff;
      uRam3c08f810 = 0x2cc379f8;
      iRam3c08f814 = 0x2cc04ce8;
      uRam3c08f818 = 4;
      iRam3c08f820 = -1;
    }
    else {
      iVar1 = *(int *)(unaff_r10 + 0xc);
      if (*(int *)(iVar1 + 0x4c) == 0) {
        uRam3c08f818 = 2;
        iRam3c08f814 = 0x2cc04ce0;
      }
      else {
        iRam3c08f814 = *(int *)(iVar1 + 0x4c) + 0x10;
        iVar8 = *(int *)(iVar1 + 0x4c);
        if (*(char *)(iVar8 + 4) == '\x04') {
          uRam3c08f818 = (uint)*(byte *)(iVar8 + 7);
        }
        else {
          uRam3c08f818 = *(uint *)(iVar8 + 0xc);
        }
      }
      iRam3c08f820 = *(int *)(iVar1 + 0x28);
      uRam3c08f810 = 0x2cb681bc;
      if (iRam3c08f820 != 0) {
        uRam3c08f810 = 0x2cc04ce4;
      }
      uRam3c08f824 = *(undefined4 *)(iVar1 + 0x2c);
    }
    FUN_0c619a68(puRamdd01af14);
    goto LAB_0c611bb2;
  case 'l':
    if ((unaff_r6 == (undefined4 *)0x0) ||
       ((int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1e) < 0)) {
      uRam3c08f81c = 0xffffffff;
    }
    else {
      uRam3c08f81c = FUN_0c611788(*(int *)(*(int *)*unaff_r6 + 0xc),
                                  (unaff_r6[4] - *(int *)(*(int *)(*(int *)*unaff_r6 + 0xc) + 0x34)
                                  >> 2) + -1);
    }
    goto LAB_0c611bb2;
  case 'n':
    if (unaff_r6 != (undefined4 *)0x0) {
      if ((int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x19) < 0) {
        iRam3c08f808 = _FUN_0c611f28;
        iRam3c08f80c = 0x2cc04f34;
        goto LAB_0c611bb2;
      }
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1b)) {
        puVar5 = (undefined4 *)unaff_r6[2];
        if (-1 < (int)((uint)*(ushort *)((int)puVar5 + 0x22) << 0x1e)) {
          iVar1 = *(int *)(*(int *)*puVar5 + 0xc);
          uVar6 = *(uint *)(puVar5[4] + -4);
          if ((int)((uint)*(ushort *)((int)puVar5 + 0x22) << 0x1d) < 0) {
            iRam3c08f808 = 0x2cc80cbc;
            iRam3c08f80c = 0x2cc04cf0;
            goto LAB_0c611bb2;
          }
          switch(uVar6 & 0x7f) {
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0x14:
            goto code_r0x0c611eac;
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
            uVar6 = 1;
            goto LAB_0c611eae;
          case 0x2e:
          case 0x2f:
          case 0x30:
            uVar6 = uVar6 >> 0x18;
            goto LAB_0c611eae;
          case 0x31:
            uVar6 = 0x12;
            goto LAB_0c611eae;
          case 0x32:
            uVar6 = 0x13;
            goto LAB_0c611eae;
          case 0x34:
            goto code_r0x0c611f50;
          case 0x35:
            uVar6 = 0x16;
            goto LAB_0c611eae;
          case 0x36:
          case 0x46:
            iRam3c08f808 = 0x2cc08884;
            iRam3c08f80c = 0x2cc04f34;
            goto LAB_0c611bb2;
          case 0x39:
            uVar6 = 5;
            goto LAB_0c611eae;
          case 0x3a:
          case 0x3b:
          case 0x3e:
          case 0x3f:
            iRam3c08f808 = 0x2cbd5ecc;
            iRam3c08f80c = 0x2cc04f34;
            goto LAB_0c611bb2;
          case 0x44:
          case 0x45:
            iRamdd01af0c = (puVar5[4] - *(int *)(iVar1 + 0x34) >> 2) + -1;
            uRamdd01af08 = (uVar6 << 0x11) >> 0x18;
            iRamdd01af04 = iVar1;
            iRam3c08f808 = FUN_0c614894(iVar1,uRamdd01af08 + 1);
            if (iRam3c08f808 != 0) {
              iRam3c08f80c = 0x2cb532a0;
              goto LAB_0c611bb2;
            }
            iRam3c08f80c = FUN_0c6113e0(iRamdd01af04,iRamdd01af0c,uRamdd01af08,0x3c08f808);
            if (iRam3c08f80c != 0) goto LAB_0c611bb2;
            break;
          case 0x4c:
            iRam3c08f808 = 0x2cc04cf8;
            iRam3c08f80c = 0x2cc04cf8;
            goto LAB_0c611bb2;
          }
        }
      }
    }
    iRam3c08f808 = 0;
    iRam3c08f80c = 0x2cb31d9c;
    goto LAB_0c611bb2;
  case 'r':
    if ((unaff_r6 == (undefined4 *)0x0) ||
       (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x18))) {
      uRam3c08f82c = 0;
    }
    else {
      uRam3c08f82c = unaff_r6[7];
    }
    goto LAB_0c611bb2;
  case 't':
    if (unaff_r6 == (undefined4 *)0x0) {
      bRam3c08f82b = 0;
    }
    else {
      bRam3c08f82b = (byte)*(undefined2 *)((int)unaff_r6 + 0x22) & 0x10;
    }
    goto LAB_0c611bb2;
  case 'u':
    if (unaff_r10 == 0) {
      uRam3c08f828 = 0;
    }
    else {
      uRam3c08f828 = *(undefined1 *)(unaff_r10 + 6);
      if (*(char *)(unaff_r10 + 4) != '&') {
        uRam3c08f829 = CONCAT11(*(undefined1 *)(*(int *)(unaff_r10 + 0xc) + 7),
                                *(undefined1 *)(*(int *)(unaff_r10 + 0xc) + 6));
        goto LAB_0c611bb2;
      }
    }
    uRam3c08f829 = 0x100;
    goto LAB_0c611bb2;
  }
code_r0x0c611eac:
  uVar6 = 0;
  goto LAB_0c611eae;
}



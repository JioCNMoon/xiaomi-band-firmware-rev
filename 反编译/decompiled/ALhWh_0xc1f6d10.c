/* ALhWh @ 0xc1f6d10 */

undefined4 ALhWh(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort unaff_r4;
  uint uVar11;
  int iVar12;
  ushort unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c1f6d10:
  iVar4 = *(int *)(unaff_r7 + 0x20);
  iVar5 = iVar4 + 3;
  iVar12 = unaff_r11;
  do {
    iVar10 = *(int *)(unaff_r7 + 0x1c);
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      *(undefined2 *)(iVar10 + iVar4 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0x20) = iVar5;
      *(undefined1 *)(iVar10 + iVar4 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
    }
    else {
      iVar10 = iVar10 + iVar4 * 2;
      *(ushort *)(iVar10 + 0x12) = unaff_r4;
      *(ushort *)(iVar10 + 0x14) = unaff_r5;
      *(int *)(unaff_r7 + 0x20) = iVar5;
      *(undefined2 *)(iVar10 + 0x10) = 0x25;
    }
code_r0x0c1f68e4:
    if ((int)(unaff_r6[1] & 0x7fffffffU) <= iVar12) {
      iVar12 = *(int *)(unaff_r7 + 0xc);
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
         (iVar4 = *unaff_r6, *unaff_r6 = iVar4 + -1, iVar4 + -1 < 1)) {
        func_0x0c1b8234(*(undefined4 *)(iVar12 + 0x10));
      }
      uVar3 = func_0x0c1b63c0(unaff_r7 + 0x18);
      return uVar3;
    }
    unaff_r11 = iVar12 + 1;
    if (*(char *)((int)unaff_r6 + 7) < '\0') {
      uVar11 = (uint)*(ushort *)((int)unaff_r6 + iVar12 * 2 + 0x10);
      if (uVar11 < 0x100) goto code_r0x0c1f68a4;
      if (uVar11 - 0xdc00 < 0x400) {
        uVar11 = *(uint *)(unaff_r7 + 8);
        iVar12 = *(int *)(unaff_r7 + 0xc);
        func_0x0c1f681c(iVar12,uRam0c1f6d60);
        goto code_r0x0c1f6ca4;
      }
      iVar10 = unaff_r10;
      if (uVar11 - 0xd800 < 0x400) {
        if (unaff_r11 < (int)(unaff_r6[1] & 0x7fffffffU)) {
          uVar7 = (uint)*(ushort *)((int)unaff_r6 + iVar12 * 2 + 0x12);
          unaff_r11 = iVar12 + 2;
          if (uVar7 - 0xdc00 < 0x400) {
            uVar7 = uRam0c1f6bdc & uVar11 << 10 | uVar7 & 0x3ff;
            iVar12 = *(int *)(unaff_r7 + 0x20);
            uVar11 = uVar7 + 0x10000;
            iVar6 = *(int *)(unaff_r7 + 0x24);
            bVar2 = *(byte *)(unaff_r10 + ((int)uVar11 >> 0x12));
            iVar4 = iVar12 + 3;
            *(byte *)(unaff_r7 + 0x12) = bVar2;
            *(undefined2 *)(unaff_r7 + 0x10) = 0x4625;
            if (iVar6 < iVar4) {
              iVar12 = func_0x0c1d2110(unaff_r7 + 0x18,iVar4,0);
              if (iVar12 == 0) {
                iVar12 = *(int *)(unaff_r7 + 0x20);
                iVar6 = *(int *)(unaff_r7 + 0x24);
                iVar4 = iVar12 + 3;
                goto code_r0x0c1f698a;
              }
              iVar4 = *(int *)(unaff_r7 + 0x20);
              iVar6 = *(int *)(unaff_r7 + 0x24);
            }
            else {
code_r0x0c1f698a:
              iVar5 = *(int *)(unaff_r7 + 0x1c);
              if (*(int *)(unaff_r7 + 0x28) == 0) {
                *(undefined2 *)(iVar5 + iVar12 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
                *(undefined1 *)(iVar5 + iVar12 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
              }
              else {
                *(undefined4 *)(iVar5 + (iVar12 + 8) * 2) = uRam0c1f6be8;
                *(ushort *)(iVar5 + (iVar12 + 10) * 2) = (ushort)bVar2;
              }
              *(int *)(unaff_r7 + 0x20) = iVar4;
            }
            *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
            bVar2 = *(byte *)(unaff_r10 + (uVar11 * 0x4000 >> 0x1e | 8));
            bVar1 = *(byte *)(unaff_r10 + ((uVar7 << 0x10) >> 0x1c));
            iVar12 = iVar4 + 3;
            *(byte *)(unaff_r7 + 0x11) = bVar2;
            *(byte *)(unaff_r7 + 0x12) = bVar1;
            if (iVar6 < iVar12) {
              iVar12 = func_0x0c1d2110(unaff_r7 + 0x18,iVar12,0);
              if (iVar12 != 0) {
                iVar12 = *(int *)(unaff_r7 + 0x20);
                iVar6 = *(int *)(unaff_r7 + 0x24);
                goto code_r0x0c1f69f2;
              }
              iVar4 = *(int *)(unaff_r7 + 0x20);
              iVar6 = *(int *)(unaff_r7 + 0x24);
              iVar12 = iVar4 + 3;
            }
            iVar5 = *(int *)(unaff_r7 + 0x1c);
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(undefined2 *)(iVar5 + iVar4 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
              *(undefined1 *)(iVar5 + iVar4 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
            }
            else {
              iVar5 = iVar5 + iVar4 * 2;
              *(ushort *)(iVar5 + 0x12) = (ushort)bVar2;
              *(ushort *)(iVar5 + 0x14) = (ushort)bVar1;
              *(undefined2 *)(iVar5 + 0x10) = 0x25;
            }
            *(int *)(unaff_r7 + 0x20) = iVar12;
            goto code_r0x0c1f69f2;
          }
        }
        uVar11 = *(uint *)(unaff_r7 + 8);
        iVar12 = *(int *)(unaff_r7 + 0xc);
        func_0x0c1f681c(iVar12,uRam0c1f6d58);
code_r0x0c1f6ca4:
        if ((0xfffffff4 < uVar11) && (iVar4 = *unaff_r6, *unaff_r6 = iVar4 + -1, iVar4 + -1 < 1)) {
          func_0x0c1b8234(*(undefined4 *)(iVar12 + 0x10));
        }
        iVar12 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x10);
        (**(code **)(iVar12 + 4))(iVar12 + 0x10,*(undefined4 *)(unaff_r7 + 0x1c));
        return 0;
      }
      iVar4 = *(int *)(unaff_r7 + 0x20);
      iVar6 = *(int *)(unaff_r7 + 0x24);
      iVar12 = iVar4 + 3;
      if (uVar11 < 0x800) {
        uVar7 = (int)uVar11 >> 4;
        uVar9 = uVar11 & 0xf;
        goto code_r0x0c1f6b44;
      }
      *(undefined2 *)(unaff_r7 + 0x10) = 0x4525;
      bVar2 = *(byte *)(unaff_r10 + ((int)uVar11 >> 0xc));
      *(byte *)(unaff_r7 + 0x12) = bVar2;
      if (iVar6 < iVar12) {
        iVar12 = func_0x0c1d2110(unaff_r7 + 0x18,iVar12,0);
        if (iVar12 != 0) {
          iVar12 = *(int *)(unaff_r7 + 0x20);
          iVar6 = *(int *)(unaff_r7 + 0x24);
          goto code_r0x0c1f69f2;
        }
        iVar4 = *(int *)(unaff_r7 + 0x20);
        iVar6 = *(int *)(unaff_r7 + 0x24);
        iVar12 = iVar4 + 3;
      }
      iVar5 = *(int *)(unaff_r7 + 0x1c);
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        *(undefined2 *)(iVar5 + iVar4 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar5 + iVar4 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
      }
      else {
        *(undefined4 *)(iVar5 + (iVar4 + 8) * 2) = uRam0c1f6be0;
        *(ushort *)(iVar5 + (iVar4 + 10) * 2) = (ushort)bVar2;
      }
      *(int *)(unaff_r7 + 0x20) = iVar12;
code_r0x0c1f69f2:
      bVar2 = *(byte *)(unaff_r10 + ((uVar11 << 0x14) >> 0x1e | 8));
      bVar1 = *(byte *)(unaff_r10 + ((uVar11 << 0x16) >> 0x1c));
      iVar5 = iVar12 + 3;
      *(byte *)(unaff_r7 + 0x11) = bVar2;
      *(byte *)(unaff_r7 + 0x12) = bVar1;
      *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
      uVar7 = (int)uVar11 >> 4;
      if (iVar6 < iVar5) {
        iVar12 = func_0x0c1d2110(unaff_r7 + 0x18,iVar5,0);
        if (iVar12 == 0) {
          iVar12 = *(int *)(unaff_r7 + 0x20);
          iVar6 = *(int *)(unaff_r7 + 0x24);
          iVar8 = *(int *)(unaff_r7 + 0x28);
          iVar4 = *(int *)(unaff_r7 + 0x1c);
          iVar5 = iVar12 + 3;
          goto joined_r0x0c1f6b1c;
        }
        uVar9 = uVar11 & 0xf;
        iVar5 = *(int *)(unaff_r7 + 0x20);
        iVar6 = *(int *)(unaff_r7 + 0x24);
      }
      else {
        iVar8 = *(int *)(unaff_r7 + 0x28);
        iVar4 = *(int *)(unaff_r7 + 0x1c);
joined_r0x0c1f6b1c:
        if (iVar8 == 0) {
          *(undefined2 *)(iVar4 + iVar12 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
          *(undefined1 *)(iVar4 + iVar12 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
        }
        else {
          iVar4 = iVar4 + iVar12 * 2;
          *(ushort *)(iVar4 + 0x12) = (ushort)bVar2;
          *(ushort *)(iVar4 + 0x14) = (ushort)bVar1;
          *(undefined2 *)(iVar4 + 0x10) = 0x25;
        }
        *(int *)(unaff_r7 + 0x20) = iVar5;
        uVar9 = uVar11 & 0xf;
      }
code_r0x0c1f6a40:
      bVar2 = *(byte *)(iVar10 + (uVar7 & 3 | 8));
      iVar4 = iVar5 + 3;
      bVar1 = *(byte *)(iVar10 + uVar9);
      *(byte *)(unaff_r7 + 0x11) = bVar2;
      *(byte *)(unaff_r7 + 0x12) = bVar1;
      *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
      iVar12 = unaff_r11;
      if (iVar6 < iVar4) {
        iVar4 = func_0x0c1d2110(unaff_r7 + 0x18,iVar4,0);
        if (iVar4 != 0) goto code_r0x0c1f68e4;
        iVar5 = *(int *)(unaff_r7 + 0x20);
        iVar6 = *(int *)(unaff_r7 + 0x28);
        iVar10 = *(int *)(unaff_r7 + 0x1c);
        iVar4 = iVar5 + 3;
      }
      else {
        iVar6 = *(int *)(unaff_r7 + 0x28);
        iVar10 = *(int *)(unaff_r7 + 0x1c);
      }
      if (iVar6 == 0) {
        *(int *)(unaff_r7 + 0x20) = iVar4;
        *(undefined2 *)(iVar10 + iVar5 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar10 + iVar5 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
      }
      else {
        iVar10 = iVar10 + iVar5 * 2;
        *(ushort *)(iVar10 + 0x12) = (ushort)bVar2;
        *(ushort *)(iVar10 + 0x14) = (ushort)bVar1;
        *(int *)(unaff_r7 + 0x20) = iVar4;
        *(undefined2 *)(iVar10 + 0x10) = 0x25;
      }
      goto code_r0x0c1f68e4;
    }
    uVar11 = (uint)*(byte *)((int)unaff_r6 + iVar12 + 0x10);
code_r0x0c1f68a4:
    iVar12 = unaff_r11;
    if (((((uVar11 & 0xffffffdf) - 0x41 < 0x1a) || (uVar11 - 0x30 < 10)) ||
        (iVar4 = func_0x0c4c858c(uRam0c1f6bd8,uVar11,9), iVar4 != 0)) ||
       ((*(int *)(unaff_r7 + 0x60) == 0 &&
        (iVar4 = func_0x0c4c858c(uRam0c1f6d5c,uVar11,0xb), iVar4 != 0)))) {
      iVar4 = *(int *)(unaff_r7 + 0x20);
      if (iVar4 < *(int *)(unaff_r7 + 0x24)) {
        if (*(int *)(unaff_r7 + 0x28) == 0) {
          *(char *)(*(int *)(unaff_r7 + 0x1c) + iVar4 + 0x10) = (char)uVar11;
          *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
        }
        else {
          *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
          *(short *)(*(int *)(unaff_r7 + 0x1c) + (iVar4 + 8) * 2) = (short)uVar11;
        }
      }
      else {
        func_0x0c1d22f0(unaff_r7 + 0x18,uVar11);
      }
      goto code_r0x0c1f68e4;
    }
    iVar4 = *(int *)(unaff_r7 + 0x20);
    iVar6 = *(int *)(unaff_r7 + 0x24);
    uVar7 = (int)uVar11 >> 4;
    uVar9 = uVar11 & 0xf;
    iVar5 = iVar4 + 3;
    iVar10 = iRam0c1f6d64;
    if (0x7f < uVar11) {
code_r0x0c1f6b44:
      *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
      bVar2 = *(byte *)(iVar10 + ((int)uVar11 >> 10 | 0xcU));
      bVar1 = *(byte *)(iVar10 + ((uVar11 << 0x16) >> 0x1c));
      iVar5 = iVar4 + 3;
      *(byte *)(unaff_r7 + 0x11) = bVar2;
      *(byte *)(unaff_r7 + 0x12) = bVar1;
      if (iVar6 < iVar5) {
        *(uint *)(unaff_r7 + 4) = uVar9;
        iVar12 = func_0x0c1d2110(unaff_r7 + 0x18,iVar5,0);
        uVar9 = *(uint *)(unaff_r7 + 4);
        if (iVar12 != 0) {
          iVar5 = *(int *)(unaff_r7 + 0x20);
          iVar6 = *(int *)(unaff_r7 + 0x24);
          goto code_r0x0c1f6a40;
        }
        iVar4 = *(int *)(unaff_r7 + 0x20);
        iVar6 = *(int *)(unaff_r7 + 0x24);
        iVar5 = iVar4 + 3;
      }
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        *(undefined2 *)(iVar12 + iVar4 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar12 + iVar4 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
      }
      else {
        iVar12 = iVar12 + iVar4 * 2;
        *(ushort *)(iVar12 + 0x14) = (ushort)bVar1;
        *(ushort *)(iVar12 + 0x12) = (ushort)bVar2;
        *(undefined2 *)(iVar12 + 0x10) = 0x25;
      }
      *(int *)(unaff_r7 + 0x20) = iVar5;
      goto code_r0x0c1f6a40;
    }
    bVar2 = *(byte *)(iRam0c1f6d64 + uVar9);
    unaff_r5 = (ushort)bVar2;
    unaff_r4 = (ushort)*(byte *)(iRam0c1f6d64 + uVar7);
    *(byte *)(unaff_r7 + 0x11) = *(byte *)(iRam0c1f6d64 + uVar7);
    *(byte *)(unaff_r7 + 0x12) = bVar2;
    *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
    if (iVar6 < iVar5) {
      iVar4 = func_0x0c1d2110(unaff_r7 + 0x18,iVar5,0);
      if (iVar4 == 0) goto code_r0x0c1f6d10;
      goto code_r0x0c1f68e4;
    }
  } while( true );
}


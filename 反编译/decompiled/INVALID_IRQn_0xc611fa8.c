/* INVALID_IRQn @ 0xc611fa8 */

undefined4 INVALID_IRQn(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  char *unaff_r5;
  int iVar10;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  
code_r0x0c611fa8:
  uVar9 = 5;
LAB_0c611f02:
  *(int *)(unaff_r4 + 4) = *(int *)(*(int *)(unaff_r8 + 0x10) + (uVar9 + 0x2a) * 4) + 0x12;
  *(undefined4 *)(unaff_r4 + 8) = uRam0c611f80;
code_r0x0c611c06:
  uVar7 = uRam0c611f9c;
  uVar2 = uRam0c611f74;
  unaff_r5 = unaff_r5 + 1;
  if (*unaff_r5 == '\0') {
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
    iVar1 = func_0x0c130c04();
    if (iVar1 != 0) {
      puVar3 = *(undefined4 **)(unaff_r8 + 0xc);
      puVar6 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar2 = puVar6[1];
      *puVar3 = *puVar6;
      puVar3[1] = uVar2;
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar6 + 2);
      *(int *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + 0x10;
    }
    iVar1 = func_0x0c130c04();
    if (iVar1 != 0) {
      if ((unaff_r10 != 0) && (*(char *)(unaff_r10 + 4) != '&')) {
        iVar10 = *(int *)(unaff_r10 + 0xc);
        iVar1 = *(int *)(iVar10 + 0x28);
        uVar2 = func_0x0c61dc34();
        puVar3 = *(undefined4 **)(unaff_r8 + 0xc);
        *(undefined1 *)(puVar3 + 2) = 0x45;
        *puVar3 = uVar2;
        iVar8 = *(int *)(unaff_r8 + 0xc);
        *(undefined1 *)(unaff_r7 + 0x20) = 0x11;
        *(int *)(unaff_r8 + 0xc) = iVar8 + 0x10;
        if (*(int *)(iVar10 + 0x18) < 1) {
          return unaff_r11;
        }
        iVar8 = 0;
        do {
          while( true ) {
            iVar4 = (int)*(char *)(*(int *)(iVar10 + 0x40) + iVar8);
            iVar1 = iVar1 + iVar4;
            if (iVar4 != -0x80) break;
            iVar1 = func_0x0c6117dc(iVar10,iVar8,0,iVar1 >> 0x1f);
            func_0x0c61e59c();
            iVar8 = iVar8 + 1;
            if (*(int *)(iVar10 + 0x18) <= iVar8) {
              return unaff_r11;
            }
          }
          func_0x0c61e59c();
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar10 + 0x18));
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
    goto code_r0x0c611c06;
  default:
    unaff_r11 = 0;
    goto code_r0x0c611c06;
  case 'S':
    if ((unaff_r10 == 0) || (*(char *)(unaff_r10 + 4) == '&')) {
      uVar7 = 0xffffffff;
      *(undefined4 *)(unaff_r4 + 0x10) = uRam0c611f70;
      *(undefined4 *)(unaff_r4 + 0x14) = 4;
      *(undefined4 *)(unaff_r4 + 0x1c) = 0xffffffff;
    }
    else {
      iVar1 = *(int *)(unaff_r10 + 0xc);
      if (*(int *)(iVar1 + 0x4c) == 0) {
        uVar9 = 2;
        *(undefined4 *)(unaff_r4 + 0x10) = uRam0c611f8c;
      }
      else {
        *(int *)(unaff_r4 + 0x10) = *(int *)(iVar1 + 0x4c) + 0x10;
        iVar8 = *(int *)(iVar1 + 0x4c);
        if (*(char *)(iVar8 + 4) == '\x04') {
          uVar9 = (uint)*(byte *)(iVar8 + 7);
        }
        else {
          uVar9 = *(uint *)(iVar8 + 0xc);
        }
      }
      *(uint *)(unaff_r4 + 0x14) = uVar9;
      uVar7 = uRam0c611fa0;
      uVar2 = uRam0c611f6c;
      iVar8 = *(int *)(iVar1 + 0x28);
      *(int *)(unaff_r4 + 0x1c) = iVar8;
      if (iVar8 != 0) {
        uVar2 = uVar7;
      }
      uVar7 = *(undefined4 *)(iVar1 + 0x2c);
    }
    *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x20) = uVar7;
    func_0x0c619abc(*(undefined4 *)(unaff_r7 + 0x14));
    goto code_r0x0c611c06;
  case 'l':
    if ((unaff_r6 == (undefined4 *)0x0) ||
       ((int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1e) < 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = func_0x0c6117dc(*(int *)(*(int *)*unaff_r6 + 0xc),
                              (unaff_r6[4] - *(int *)(*(int *)(*(int *)*unaff_r6 + 0xc) + 0x34) >> 2
                              ) + -1);
    }
    *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
    goto code_r0x0c611c06;
  case 'n':
    if (unaff_r6 != (undefined4 *)0x0) {
      if ((int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x19) < 0) {
        *(undefined4 *)(unaff_r4 + 4) = uRam0c611f7c;
        *(undefined4 *)(unaff_r4 + 8) = uRam0c611f80;
        goto code_r0x0c611c06;
      }
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1b)) {
        puVar3 = (undefined4 *)unaff_r6[2];
        if (-1 < (int)((uint)*(ushort *)((int)puVar3 + 0x22) << 0x1e)) {
          iVar8 = puVar3[4];
          iVar10 = *(int *)(*(int *)*puVar3 + 0xc);
          uVar9 = *(uint *)(iVar8 + -4);
          iVar1 = *(int *)(iVar10 + 0x34);
          if ((int)((uint)*(ushort *)((int)puVar3 + 0x22) << 0x1d) < 0) {
            *(undefined4 *)(unaff_r4 + 4) = uRam0c611f84;
            *(undefined4 *)(unaff_r4 + 8) = uRam0c611f88;
            goto code_r0x0c611c06;
          }
          switch(uVar9 & 0x7f) {
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0x14:
            goto code_r0x0c611f00;
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
            uVar9 = 1;
            goto LAB_0c611f02;
          case 0x2e:
          case 0x2f:
          case 0x30:
            uVar9 = uVar9 >> 0x18;
            goto LAB_0c611f02;
          case 0x31:
            uVar9 = 0x12;
            goto LAB_0c611f02;
          case 0x32:
            uVar9 = 0x13;
            goto LAB_0c611f02;
          case 0x34:
            uVar9 = 4;
            goto LAB_0c611f02;
          case 0x35:
            uVar9 = 0x16;
            goto LAB_0c611f02;
          case 0x36:
          case 0x46:
            *(undefined4 *)(unaff_r4 + 4) = uRam0c611f98;
            *(undefined4 *)(unaff_r4 + 8) = uRam0c611f80;
            goto code_r0x0c611c06;
          case 0x39:
            goto code_r0x0c611fa8;
          case 0x3a:
          case 0x3b:
          case 0x3e:
          case 0x3f:
            *(undefined4 *)(unaff_r4 + 4) = uRam0c611f90;
            *(undefined4 *)(unaff_r4 + 8) = uRam0c611f80;
            goto code_r0x0c611c06;
          case 0x44:
          case 0x45:
            uVar9 = (uVar9 << 0x11) >> 0x18;
            *(uint *)(unaff_r7 + 8) = uVar9;
            *(int *)(unaff_r7 + 4) = iVar10;
            *(int *)(unaff_r7 + 0xc) = (iVar8 - iVar1 >> 2) + -1;
            iVar1 = func_0x0c6148e8(iVar10,uVar9 + 1);
            uVar2 = *(undefined4 *)(unaff_r7 + 4);
            *(int *)(unaff_r4 + 4) = iVar1;
            if (iVar1 != 0) {
              *(undefined4 *)(unaff_r4 + 8) = uRam0c611f94;
              goto code_r0x0c611c06;
            }
            iVar1 = func_0x0c611434(uVar2,*(undefined4 *)(unaff_r7 + 0xc),
                                    *(undefined4 *)(unaff_r7 + 8),unaff_r4 + 4);
            *(int *)(unaff_r4 + 8) = iVar1;
            if (iVar1 != 0) goto code_r0x0c611c06;
            break;
          case 0x4c:
            *(undefined4 *)(unaff_r4 + 4) = uRam0c611f9c;
            *(undefined4 *)(unaff_r4 + 8) = uVar7;
            goto code_r0x0c611c06;
          }
        }
      }
    }
    *(undefined4 *)(unaff_r4 + 4) = 0;
    *(undefined4 *)(unaff_r4 + 8) = uRam0c611f78;
    goto code_r0x0c611c06;
  case 'r':
    if ((unaff_r6 == (undefined4 *)0x0) ||
       (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x18))) {
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
    }
    else {
      *(undefined2 *)(unaff_r4 + 0x28) = *(undefined2 *)(unaff_r6 + 7);
      *(undefined2 *)(unaff_r4 + 0x2a) = *(undefined2 *)((int)unaff_r6 + 0x1e);
    }
    goto code_r0x0c611c06;
  case 't':
    if (unaff_r6 == (undefined4 *)0x0) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)*(undefined2 *)((int)unaff_r6 + 0x22) & 0x10;
    }
    *(byte *)(unaff_r4 + 0x27) = bVar5;
    goto code_r0x0c611c06;
  case 'u':
    if (unaff_r10 == 0) {
      *(undefined1 *)(unaff_r4 + 0x24) = 0;
    }
    else {
      *(undefined1 *)(unaff_r4 + 0x24) = *(undefined1 *)(unaff_r10 + 6);
      if (*(char *)(unaff_r10 + 4) != '&') {
        *(undefined1 *)(unaff_r4 + 0x26) = *(undefined1 *)(*(int *)(unaff_r10 + 0xc) + 7);
        *(undefined1 *)(unaff_r4 + 0x25) = *(undefined1 *)(*(int *)(unaff_r10 + 0xc) + 6);
        goto code_r0x0c611c06;
      }
    }
    *(undefined2 *)(unaff_r4 + 0x25) = 0x100;
    goto code_r0x0c611c06;
  }
code_r0x0c611f00:
  uVar9 = 0;
  goto LAB_0c611f02;
}


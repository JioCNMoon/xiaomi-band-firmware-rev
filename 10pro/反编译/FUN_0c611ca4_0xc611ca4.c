// FUN_0c611ca4 @ 0xc611ca4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c611ca4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  int in_r3;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  char *unaff_r5;
  undefined4 *unaff_r6;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  int in_r12;
  uint uVar10;
  undefined4 in_lr;
  
code_r0x0c611ca4:
  *(int *)(unaff_r4 + 0x1c) = in_r12;
  uVar2 = 0x2cb681bc;
  if (in_r12 != 0) {
    uVar2 = in_lr;
  }
  uVar7 = *(undefined4 *)(in_r3 + 0x2c);
LAB_0c611d9e:
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar7;
  FUN_0c619a68(*(undefined4 *)(unaff_r7 + 0x14));
LAB_0c611bb2:
  unaff_r5 = unaff_r5 + 1;
  if (*unaff_r5 == '\0') {
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
    iVar1 = FUN_0c130bb0();
    if (iVar1 != 0) {
      puVar3 = *(undefined4 **)(unaff_r8 + 0xc);
      puVar6 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar2 = puVar6[1];
      *puVar3 = *puVar6;
      puVar3[1] = uVar2;
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar6 + 2);
      *(int *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + 0x10;
    }
    iVar1 = FUN_0c130bb0();
    if (iVar1 != 0) {
      if ((unaff_r10 != 0) && (*(char *)(unaff_r10 + 4) != '&')) {
        iVar9 = *(int *)(unaff_r10 + 0xc);
        iVar1 = *(int *)(iVar9 + 0x28);
        uVar2 = FUN_0c61dbe0();
        puVar3 = *(undefined4 **)(unaff_r8 + 0xc);
        *(undefined1 *)(puVar3 + 2) = 0x45;
        *puVar3 = uVar2;
        iVar8 = *(int *)(unaff_r8 + 0xc);
        *(undefined1 *)(unaff_r7 + 0x20) = 0x11;
        *(int *)(unaff_r8 + 0xc) = iVar8 + 0x10;
        if (*(int *)(iVar9 + 0x18) < 1) {
          return unaff_r11;
        }
        iVar8 = 0;
        do {
          while( true ) {
            iVar4 = (int)*(char *)(*(int *)(iVar9 + 0x40) + iVar8);
            iVar1 = iVar1 + iVar4;
            if (iVar4 != -0x80) break;
            iVar1 = FUN_0c611788(iVar9,iVar8,0,iVar1 >> 0x1f);
            FUN_0c61e548();
            iVar8 = iVar8 + 1;
            if (*(int *)(iVar9 + 0x18) <= iVar8) {
              return unaff_r11;
            }
          }
          FUN_0c61e548();
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar9 + 0x18));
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
    break;
  case 'l':
    if ((unaff_r6 == (undefined4 *)0x0) ||
       ((int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1e) < 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_0c611788(*(int *)(*(int *)*unaff_r6 + 0xc),
                           (unaff_r6[4] - *(int *)(*(int *)(*(int *)*unaff_r6 + 0xc) + 0x34) >> 2) +
                           -1);
    }
    *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
    goto LAB_0c611bb2;
  case 'n':
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c611dec;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x19)) {
      if ((int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1b) < 0) goto LAB_0c611dec;
      puVar3 = (undefined4 *)unaff_r6[2];
      if ((int)((uint)*(ushort *)((int)puVar3 + 0x22) << 0x1e) < 0) goto LAB_0c611dec;
      iVar8 = puVar3[4];
      iVar9 = *(int *)(*(int *)*puVar3 + 0xc);
      uVar10 = *(uint *)(iVar8 + -4);
      iVar1 = *(int *)(iVar9 + 0x34);
      if ((int)((uint)*(ushort *)((int)puVar3 + 0x22) << 0x1d) < 0) {
        *(undefined4 *)(unaff_r4 + 4) = 0x2cc80cbc;
        *(undefined4 *)(unaff_r4 + 8) = 0x2cc04cf0;
        goto LAB_0c611bb2;
      }
      switch(uVar10 & 0x7f) {
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0x14:
        uVar10 = 0;
        break;
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
        uVar10 = 1;
        break;
      default:
        goto LAB_0c611dec;
      case 0x2e:
      case 0x2f:
      case 0x30:
        uVar10 = uVar10 >> 0x18;
        break;
      case 0x31:
        uVar10 = 0x12;
        break;
      case 0x32:
        uVar10 = 0x13;
        break;
      case 0x34:
        uVar10 = 4;
        break;
      case 0x35:
        uVar10 = 0x16;
        break;
      case 0x36:
      case 0x46:
        *(undefined4 *)(unaff_r4 + 4) = 0x2cc08884;
        *(undefined4 *)(unaff_r4 + 8) = 0x2cc04f34;
        goto LAB_0c611bb2;
      case 0x39:
        uVar10 = 5;
        break;
      case 0x3a:
      case 0x3b:
      case 0x3e:
      case 0x3f:
        *(undefined4 *)(unaff_r4 + 4) = 0x2cbd5ecc;
        *(undefined4 *)(unaff_r4 + 8) = 0x2cc04f34;
        goto LAB_0c611bb2;
      case 0x44:
      case 0x45:
        uVar10 = (uVar10 << 0x11) >> 0x18;
        *(uint *)(unaff_r7 + 8) = uVar10;
        *(int *)(unaff_r7 + 4) = iVar9;
        *(int *)(unaff_r7 + 0xc) = (iVar8 - iVar1 >> 2) + -1;
        iVar1 = FUN_0c614894(iVar9,uVar10 + 1);
        uVar2 = *(undefined4 *)(unaff_r7 + 4);
        *(int *)(unaff_r4 + 4) = iVar1;
        if (iVar1 == 0) {
          iVar1 = FUN_0c6113e0(uVar2,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8),
                               unaff_r4 + 4);
          *(int *)(unaff_r4 + 8) = iVar1;
          if (iVar1 == 0) {
LAB_0c611dec:
            *(undefined4 *)(unaff_r4 + 4) = 0;
            *(undefined4 *)(unaff_r4 + 8) = 0x2cb31d9c;
          }
        }
        else {
          *(undefined4 *)(unaff_r4 + 8) = 0x2cb532a0;
        }
        goto LAB_0c611bb2;
      case 0x4c:
        *(undefined4 *)(unaff_r4 + 4) = 0x2cc04cf8;
        *(undefined4 *)(unaff_r4 + 8) = 0x2cc04cf8;
        goto LAB_0c611bb2;
      }
      *(int *)(unaff_r4 + 4) = *(int *)(*(int *)(unaff_r8 + 0x10) + (uVar10 + 0x2a) * 4) + 0x12;
      *(undefined4 *)(unaff_r4 + 8) = 0x2cc04f34;
      goto LAB_0c611bb2;
    }
    *(undefined4 *)(unaff_r4 + 4) = _FUN_0c611f28;
    *(undefined4 *)(unaff_r4 + 8) = 0x2cc04f34;
    goto LAB_0c611bb2;
  case 'r':
    if ((unaff_r6 == (undefined4 *)0x0) ||
       (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x18))) {
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
    }
    else {
      *(undefined2 *)(unaff_r4 + 0x28) = *(undefined2 *)(unaff_r6 + 7);
      *(undefined2 *)(unaff_r4 + 0x2a) = *(undefined2 *)((int)unaff_r6 + 0x1e);
    }
    goto LAB_0c611bb2;
  case 't':
    if (unaff_r6 == (undefined4 *)0x0) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)*(undefined2 *)((int)unaff_r6 + 0x22) & 0x10;
    }
    *(byte *)(unaff_r4 + 0x27) = bVar5;
    goto LAB_0c611bb2;
  case 'u':
    if (unaff_r10 == 0) {
      *(undefined1 *)(unaff_r4 + 0x24) = 0;
    }
    else {
      *(undefined1 *)(unaff_r4 + 0x24) = *(undefined1 *)(unaff_r10 + 6);
      if (*(char *)(unaff_r10 + 4) != '&') {
        *(undefined1 *)(unaff_r4 + 0x26) = *(undefined1 *)(*(int *)(unaff_r10 + 0xc) + 7);
        *(undefined1 *)(unaff_r4 + 0x25) = *(undefined1 *)(*(int *)(unaff_r10 + 0xc) + 6);
        goto LAB_0c611bb2;
      }
    }
    *(undefined2 *)(unaff_r4 + 0x25) = 0x100;
    goto LAB_0c611bb2;
  }
  if ((unaff_r10 != 0) && (*(char *)(unaff_r10 + 4) != '&')) goto code_r0x0c611c7e;
  uVar7 = 0xffffffff;
  uVar2 = 0x2cc379f8;
  *(undefined4 *)(unaff_r4 + 0x10) = 0x2cc04ce8;
  *(undefined4 *)(unaff_r4 + 0x14) = 4;
  *(undefined4 *)(unaff_r4 + 0x1c) = 0xffffffff;
  goto LAB_0c611d9e;
code_r0x0c611c7e:
  in_r3 = *(int *)(unaff_r10 + 0xc);
  if (*(int *)(in_r3 + 0x4c) == 0) {
    uVar10 = 2;
    *(undefined4 *)(unaff_r4 + 0x10) = 0x2cc04ce0;
  }
  else {
    *(int *)(unaff_r4 + 0x10) = *(int *)(in_r3 + 0x4c) + 0x10;
    iVar1 = *(int *)(in_r3 + 0x4c);
    if (*(char *)(iVar1 + 4) == '\x04') {
      uVar10 = (uint)*(byte *)(iVar1 + 7);
    }
    else {
      uVar10 = *(uint *)(iVar1 + 0xc);
    }
  }
  *(uint *)(unaff_r4 + 0x14) = uVar10;
  in_r12 = *(int *)(in_r3 + 0x28);
  in_lr = 0x2cc04ce4;
  goto code_r0x0c611ca4;
}



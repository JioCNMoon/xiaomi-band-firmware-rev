/* crlf @ 0xc16d98c */

undefined4 crlf(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  char *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int iVar12;
  uint *unaff_r7;
  int iVar13;
  int unaff_r9;
  uint unaff_r10;
  uint uStack0000000c;
  
  bVar4 = *(byte *)(unaff_r5 + 9);
  if ((int)(short)(unaff_r10 / bVar4) * (int)(short)(ushort)bVar4 - unaff_r10 == 0) {
    func_0x0c4c8414(0x42,uRam0c16d7f8,uRam0c16d7d8);
    iVar12 = func_0x0c4c7a2c();
    iVar9 = iRam0c16d7d0;
    if ((iVar12 != 0) && (*(int *)(unaff_r5 + 4) != iRam0c16d7fc)) {
      *pcRam0c16d800 = unaff_r4[8];
      if (((*(uint *)(iVar9 + 0xe4) & 0x400) == 0) || (*(byte *)(iRam0c16d804 + 1) != unaff_r6)) {
        *(char *)(iRam0c16d804 + 1) = (char)unaff_r6;
        *(uint *)(iVar9 + 0xe4) = *(uint *)(iVar9 + 0xe4) & 0xfffffbff;
        func_0x0c16c634();
        func_0x0c16c7c4();
        uVar10 = func_0x0c16c608();
        *(undefined4 *)(iVar9 + 0xf0) = uVar10;
        func_0x0c16c634();
        *(uint *)(iVar9 + 0xe4) = *(uint *)(iVar9 + 0xe4) | 0x400;
      }
      *(uint *)(iRam0c16d7d0 + 0xe4) =
           *(uint *)(iRam0c16d7d0 + 0xe4) & 0xffffff8f | ((byte)unaff_r4[8] - 1 & 7) << 4;
    }
    uVar11 = 0;
    uStack0000000c = 0;
    unaff_r5 = *puRam0c16d7e4;
    while (iVar9 = iRam0c16d7d0, unaff_r5 != 0) {
      if (uVar11 == 0x10) {
        func_0x0c4c8414(0x12,uRam0c16d808,uRam0c16d7d8,unaff_r5);
        uVar10 = 0x101e;
        uVar6 = uRam0c16d4f8;
        iVar9 = iRam0c16d80c;
        goto code_r0x0c16d2b2;
      }
      bVar3 = func_0x0c164a6c(unaff_r5);
      uVar7 = (uint)bVar3;
      unaff_r5 = unaff_r5 & ~(1 << uVar7);
      if (uVar7 == 0x10) {
        uVar8 = 3;
      }
      else {
        bVar3 = func_0x0c16c6f0();
        uVar8 = (uint)bVar3;
        if (2 < uVar8) {
          func_0x0c4c8414(0x14,uRam0c16d810,uRam0c16d7d8,uVar7);
          uVar10 = 0x1018;
          uVar6 = uRam0c16d4f8;
          iVar9 = iRam0c16d814;
          goto code_r0x0c16d2b2;
        }
      }
      uStack0000000c = uStack0000000c | uVar8 << (uVar11 & 0xff);
      uVar11 = uVar11 + 4;
    }
    *(uint *)(iRam0c16d7d0 + 0xe8) = uStack0000000c;
    *(uint *)(iVar9 + 0xe4) = *(uint *)(iVar9 + 0xe4) | 0x2000000;
    iVar9 = func_0x0c4c7a2c();
    if (iVar9 == 0) {
      if (*(int *)(unaff_r6 * 0xc + unaff_r9 + 4) == iRam0c16d7fc) {
        func_0x0c4c8414(0x12,uRam0c16d818,uRam0c16d7d8);
        uVar10 = 0x1027;
        uVar6 = uRam0c16d4f8;
        iVar9 = iRam0c16d81c;
        goto code_r0x0c16d2b2;
      }
      func_0x0c16bb30();
      func_0x0c16c990((uint)bVar4 << 1);
    }
    cVar1 = *(char *)(unaff_r6 * 0xc + unaff_r9 + 10);
    uVar11 = *unaff_r7;
    if (cVar1 == '\x03') {
      iVar9 = 0;
    }
    else if (cVar1 == '\x06') {
      iVar9 = 1;
    }
    else {
      if (cVar1 != '\x01') {
        func_0x0c4c8414(0x12,uRam0c16d824,uRam0c16d820);
        uVar10 = 0xd84;
        uVar6 = uRam0c16d820;
        iVar9 = iRam0c16d7e0;
        goto code_r0x0c16d2b2;
      }
      iVar9 = 2;
    }
    uVar7 = iVar9 << 4;
    if ((uVar11 & 1) != 0) {
      *(uint *)(iRam0c16d9b8 + 0x84) = *(uint *)(iRam0c16d9b8 + 0x84) & 0xffffffcf | uVar7;
    }
    if ((uVar11 & 2) != 0) {
      *(uint *)(iRam0c16d9b8 + 0x88) = *(uint *)(iRam0c16d9b8 + 0x88) & 0xffffffcf | uVar7;
    }
    if ((uVar11 & 4) != 0) {
      *(uint *)(iRam0c16d9b8 + 0x8c) = *(uint *)(iRam0c16d9b8 + 0x8c) & 0xffffffcf | uVar7;
    }
    if ((uVar11 & 8) != 0) {
      *(uint *)(iRam0c16d9b8 + 0x98) = *(uint *)(iRam0c16d9b8 + 0x98) & 0xfffffff9 | iVar9 << 1;
    }
    switch(*(undefined1 *)(unaff_r6 * 0xc + unaff_r9 + 0xb)) {
    case 0:
      uVar8 = 0;
      uVar7 = 0;
      break;
    case 1:
      uVar8 = 8;
      uVar7 = 0x40;
      break;
    case 2:
      uVar8 = 0x18;
      uVar7 = 0xc0;
      break;
    case 3:
      uVar8 = 0x38;
      uVar7 = 0x1c0;
      break;
    default:
      func_0x0c4c8414(0x12,uRam0c16d9c4,uRam0c16d9c0);
      uVar10 = 0xda4;
      uVar6 = uRam0c16d9c0;
      iVar9 = iRam0c16d9c8;
      goto code_r0x0c16d2b2;
    }
    if ((uVar11 & 1) != 0) {
      *(uint *)(iRam0c16d9b8 + 0x84) = *(uint *)(iRam0c16d9b8 + 0x84) & 0xfffffe3f | uVar7;
    }
    if ((uVar11 & 2) != 0) {
      *(uint *)(iRam0c16d9b8 + 0x88) = *(uint *)(iRam0c16d9b8 + 0x88) & 0xfffffe3f | uVar7;
    }
    if ((uVar11 & 4) != 0) {
      *(uint *)(iRam0c16d9b8 + 0x8c) = *(uint *)(iRam0c16d9b8 + 0x8c) & 0xfffffe3f | uVar7;
    }
    if ((uVar11 & 8) != 0) {
      *(uint *)(iRam0c16d9b8 + 0x98) = *(uint *)(iRam0c16d9b8 + 0x98) & 0xffffffc7 | uVar8;
    }
    if (-1 < *(int *)(unaff_r4 + 0x14) << 0x1b) {
      return 0;
    }
    for (uVar11 = *puRam0c16d9bc; uVar11 != 0; uVar11 = uVar11 & ~uVar7) {
      bVar4 = func_0x0c164a6c(uVar11);
      uVar7 = 1 << (uint)bVar4;
      uVar5 = func_0x0c16dea4(uVar7);
      func_0x0c16c920(uVar7,uVar5);
    }
    return 0;
  }
  func_0x0c4c8414(0x14,uRam0c16d9d8,uRam0c16d9d0);
  uVar10 = 0xfec;
  uVar6 = uRam0c16d4f8;
  iVar9 = iRam0c16d9dc;
code_r0x0c16d2b2:
  do {
    while (func_0x0c1241d4(uVar6,uVar10), 3 < *(uint *)(iVar9 + 0xc)) {
      func_0x0c4c8414(0x12,uRam0c16d4fc,uRam0c16d4d8);
      uVar10 = 0xea4;
      uVar6 = uRam0c16d4f8;
      iVar9 = iRam0c16d500;
    }
    *(uint *)(unaff_r5 + 0x44) = *(uint *)(unaff_r5 + 0x44) & 0xfffffffe;
    *puRam0c16d4e0 = 1;
    if (-1 < *(int *)(unaff_r4 + 0x14) << 0x1f) {
code_r0x0c16d25e:
      iVar9 = iRam0c16d4e4;
      if (-1 < *(int *)(unaff_r4 + 0x14) << 0x1e) {
code_r0x0c16d432:
        if (*(int *)(unaff_r4 + 0x14) << 0x1b < 0) {
          uVar10 = func_0x0c16de48((byte)unaff_r4[0x10] >> 1);
          func_0x0c16c838(3,uVar10);
        }
        return 0;
      }
      uVar11 = 0;
      iVar12 = *(int *)(unaff_r4 + 4);
      do {
        unaff_r5 = uVar11 * 0x10;
        iVar13 = iRam0c16d4e4 + uVar11 * 0x10;
        if (*(int *)(iRam0c16d4e4 + unaff_r5) == iVar12) {
          if ((int)(short)((ushort)*(byte *)(iVar13 + 8) / (ushort)*(byte *)(iVar13 + 9)) *
              (int)(short)(ushort)*(byte *)(iVar13 + 9) - (uint)*(byte *)(iVar13 + 8) != 0) {
            func_0x0c4c8414(0x14,uRam0c16d9cc,uRam0c16d9d0,iVar12);
            uVar10 = 0xed0;
            uVar6 = uRam0c16d4f8;
            iVar9 = iRam0c16d9d4;
            goto code_r0x0c16d2b2;
          }
          func_0x0c4c8414(0x42,uRam0c16d50c,uRam0c16d4d8,iVar12);
          uVar7 = func_0x0c4c7a2c();
          iVar2 = iRam0c16d4d4;
          if (uVar7 == 0) {
code_r0x0c16d3ae:
            uVar11 = 0x82;
          }
          else {
            if (*(int *)(iVar13 + 4) == iRam0c16d510) {
              uVar7 = 0;
              goto code_r0x0c16d3ae;
            }
            if (((*(uint *)(iRam0c16d4d4 + 0xe4) & 0x80) == 0) || (*pbRam0c16d514 != uVar11)) {
              *pbRam0c16d514 = (byte)uVar11;
              *(uint *)(iVar2 + 0xe4) = *(uint *)(iVar2 + 0xe4) & 0xffffff7f;
              func_0x0c16c634();
              func_0x0c16c78c();
              uVar10 = func_0x0c16c608();
              *(undefined4 *)(iVar2 + 0xec) = uVar10;
              func_0x0c16c634();
              *(uint *)(iVar2 + 0xe4) = *(uint *)(iVar2 + 0xe4) | 0x80;
            }
            uVar11 = 2;
            uVar7 = (*puRam0c16d4e0 & 1) << 1;
          }
          *(uint *)(iRam0c16d4d4 + 0xe4) = *(uint *)(iRam0c16d4d4 + 0xe4) & ~uVar11 | uVar7;
          iVar13 = func_0x0c4c7a2c();
          if (iVar13 == 0) {
            iVar13 = iVar9 + unaff_r5;
            if (*(int *)(iVar13 + 4) == iRam0c16d510) {
              func_0x0c4c8414(0x12,uRam0c16d518,uRam0c16d4d8,iVar12);
              uVar10 = 0xefc;
              uVar6 = uRam0c16d4f8;
              iVar9 = iRam0c16d51c;
              goto code_r0x0c16d2b2;
            }
            func_0x0c16bb30(*(int *)(iVar13 + 4),*(undefined1 *)(iVar13 + 8));
            func_0x0c16c9b8((uint)*(byte *)(iVar13 + 9) << 1);
          }
          iVar12 = iRam0c16d4d4;
          switch(*(undefined1 *)(iVar9 + unaff_r5 + 10)) {
          case 1:
            iVar13 = 4;
            break;
          case 2:
            iVar13 = 0;
            break;
          case 3:
            iVar13 = 1;
            break;
          case 4:
            iVar13 = 2;
            break;
          default:
            func_0x0c4c8414(0x12,uRam0c16d524,uRam0c16d520);
            uVar10 = 0xd3a;
            uVar6 = uRam0c16d520;
            iVar9 = iRam0c16d508;
            goto code_r0x0c16d2b2;
          case 6:
            iVar13 = 3;
          }
          unaff_r5 = unaff_r5 + iVar9;
          *(uint *)(iRam0c16d4d4 + 0xb0) =
               *(uint *)(iRam0c16d4d4 + 0xb0) & 0xfffe3fff | iVar13 << 0xe;
          switch(*(undefined1 *)(unaff_r5 + 0xb)) {
          case 0:
            uVar11 = 0;
            break;
          case 1:
            uVar11 = 0x800;
            break;
          case 2:
            uVar11 = 0x1800;
            break;
          case 3:
            uVar11 = 0x3800;
            break;
          default:
            func_0x0c4c8414(0x12,uRam0c16d52c,uRam0c16d528);
            uVar10 = 0xd0d;
            uVar6 = uRam0c16d528;
            iVar9 = iRam0c16d508;
            goto code_r0x0c16d2b2;
          }
          *(uint *)(iVar12 + 0xb0) = *(uint *)(iVar12 + 0xb0) & 0xffffc7ff | uVar11;
          goto code_r0x0c16d432;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != 0x12);
      func_0x0c4c8414(0x12,uRam0c16d4e8,uRam0c16d4d8,iVar12);
      uVar10 = 0xecd;
      uVar6 = uRam0c16d4f8;
      iVar9 = iRam0c16d4ec;
      goto code_r0x0c16d2b2;
    }
    cVar1 = *unaff_r4;
    if (cVar1 == '\x10') {
      uVar11 = *(uint *)(iRam0c16d4d4 + 0x44) & 0xfffffff3 | 4;
code_r0x0c16d25c:
      *(uint *)(iRam0c16d4d4 + 0x44) = uVar11;
      goto code_r0x0c16d25e;
    }
    if (cVar1 == '\x18') {
      uVar11 = *(uint *)(iRam0c16d4d4 + 0x44) & 0xfffffff3;
      goto code_r0x0c16d25c;
    }
    if (cVar1 == ' ') {
      uVar11 = *(uint *)(iRam0c16d4d4 + 0x44) & 0xfffffff3 | 8;
      goto code_r0x0c16d25c;
    }
    func_0x0c4c8414(0x12,uRam0c16d504,uRam0c16d4d8);
    uVar10 = 0xeb3;
    uVar6 = uRam0c16d4f8;
    iVar9 = iRam0c16d508;
  } while( true );
}


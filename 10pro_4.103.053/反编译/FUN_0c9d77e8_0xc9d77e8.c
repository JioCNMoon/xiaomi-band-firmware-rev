// FUN_0c9d77e8 @ 0xc9d77e8  (thumb)

undefined4 FUN_0c9d77e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  uint uStack_34;
  
  uVar5 = func_0x0cbbadf0(0x42,0x2ce173f8,0x2ce23aff,param_1,param_4);
  if (*(char *)(param_1 + 0x20127329) == '\0') {
    return uVar5;
  }
  *(undefined1 *)(param_1 + 0x20127329) = 0;
  iVar10 = param_1 * 0x1c;
  *(undefined4 *)(iVar10 + 0x20127344) = 0x10;
  uVar11 = *(uint *)(iVar10 + 0x20127344) & 0xc;
  if (param_1 != 0) {
    if (uVar11 != 0) {
      uRam201273c8 = *(uint *)(iVar10 + 0x2012733c);
      uVar11 = 0;
      if ((uRam201273c8 & 0x10000) == 0) {
        uVar8 = 0;
        uVar15 = uRam201273c8;
        uRam201273cc = uVar8;
      }
      else {
        uVar8 = 8;
        uVar15 = uRam201273c8 & 0xfffeffff;
        uRam201273cc = uVar8;
      }
      while (uVar15 != 0) {
        if (uVar11 == 3) {
LAB_0c9d98ba:
          func_0x0cbbadf0(0,0x2ce17950,0x2ce23cf1,uVar15,uVar8);
          FUN_0ca3dfe4(0x2ce23cda,0xfc6,0x2ce1797b);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        bVar2 = FUN_0c9d0740(uVar15);
        for (; uVar12 = 1 << (uVar11 & 0xff), (uVar12 & uVar8) != 0; uVar11 = uVar11 + 1) {
          if (uVar11 == 3) goto LAB_0c9d98ba;
        }
        if (uVar11 == 3) goto LAB_0c9d98ba;
        uVar6 = (uint)bVar2;
        uRam201273cc = uVar12 | uRam201273cc;
        uVar8 = uVar8 | uRam201273cc;
        uVar12 = 0x100 << (uVar11 & 0xff);
        if ((0xff00 >> uVar6) << 0x1f < 0) {
          uVar7 = FUN_0c9da3b8();
          uRam403000c8 = uRam403000c8 & ~(7 << (uVar11 * 3 & 0xff)) |
                         (uVar7 & 7) << (uVar11 * 3 & 0xff);
          uRam403000c4 = uVar12 | uRam403000c4;
        }
        else {
          *(uint *)(uVar11 * 4 + 0x40300084) =
               *(uint *)(uVar11 * 4 + 0x40300084) & 0xfffffff1 | (uVar6 & 7) << 1;
          uRam403000c4 = uRam403000c4 & ~uVar12;
        }
        uVar11 = uVar11 + 1;
        uVar15 = uVar15 & ~(1 << uVar6);
      }
    }
    uVar11 = *(uint *)(iVar10 + 0x20127344) & 1;
    if (uVar11 != 0) {
      cVar1 = *(char *)(iVar10 + 0x20127330);
      if (cVar1 == '\x18') {
        uVar11 = 2;
      }
      else if (cVar1 == ' ') {
        uVar11 = 4;
      }
      else if (cVar1 != '\x10') {
        func_0x0cbbadf0(0,0x2ce17988,0x2ce23cf1);
        FUN_0ca3dfe4(0x2ce23cda,0xfd3,0x2ce146ec);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uRam40300040 = uRam40300040 & 0xfffffff8 | uVar11;
    }
    uVar8 = 0;
    uVar11 = 0;
    do {
      bVar16 = (1 << (uVar11 & 0xff) & uRam201273cc) != 0;
      if (bVar16) {
        uVar8 = uVar8 + 1;
      }
      uVar11 = uVar11 + 1;
      if (bVar16) {
        uVar8 = uVar8 & 0xff;
      }
    } while (uVar11 != 4);
    if (*(byte *)(iVar10 + 0x20127338) != uVar8) {
      func_0x0cbbadf0(0,0x2ce1799d,0x2ce23cf1,uRam201273c8,uRam201273cc,
                      (uint)*(byte *)(iVar10 + 0x20127338));
      FUN_0ca3dfe4(0x2ce23cda,0xfde,0x2ce179e3);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(int *)(iVar10 + 0x20127344) << 0x1e < 0) {
      uVar11 = 0;
      iVar14 = *(int *)(iVar10 + 0x20127334);
      while (iVar9 = uVar11 * 0xc, *(int *)(iVar9 + 0x2ce23da0) != iVar14) {
        uVar11 = uVar11 + 1;
        if (uVar11 == 0x10) {
          func_0x0cbbadf0(0,0x2ce17c12,0x2ce23cf1,iVar14);
          FUN_0ca3dfe4(0x2ce23cda,0xfe9,0x2ce17c36);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
      }
      uVar8 = (uint)*(byte *)(iVar9 + 0x2ce23da8);
      bVar2 = *(byte *)(iVar9 + 0x2ce23da9);
      if ((int)(short)((ushort)*(byte *)(iVar9 + 0x2ce23da8) / (ushort)bVar2) *
          (int)(short)(ushort)bVar2 - uVar8 != 0) {
        func_0x0cbbadf0(0,0x2ce179fb,0x2ce23cf1,iVar14,uVar8,(uint)bVar2);
        FUN_0ca3dfe4(0x2ce23cda,0xfec,0x2ce17a38);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      func_0x0cbbadf0(0x42,0x2ce17a9b,0x2ce23cf1,iVar14);
      iVar13 = func_0x0cbbb2c8();
      if ((iVar13 != 0) && (*(int *)(iVar9 + 0x2ce23da4) != 24000000)) {
        uRam201273dd = *(undefined1 *)(iVar10 + 0x20127338);
        if (((uRam403000e4 & 0x400) == 0) || (bRam201273df != uVar11)) {
          bRam201273df = (byte)uVar11;
          uRam403000e4 = uRam403000e4 & 0xfffffbff;
          FUN_0c9d8a94();
          FUN_0c9d8c24();
          uRam403000f0 = FUN_0c9d8a68();
          FUN_0c9d8a94();
          uRam403000e4 = uRam403000e4 | 0x400;
        }
        uRam403000e4 = uRam403000e4 & 0xffffff8f | (*(byte *)(iVar10 + 0x20127338) - 1 & 7) << 4;
      }
      uVar12 = 0;
      uStack_34 = 0;
      uVar15 = uRam201273c8;
      while (uVar15 != 0) {
        if (uVar12 == 0x10) {
          func_0x0cbbadf0(0,0x2ce17b06,0x2ce23cf1,uVar15);
          FUN_0ca3dfe4(0x2ce23cda,0x101e,0x2ce1797b);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        bVar3 = FUN_0c9d0740(uVar15);
        uVar6 = (uint)bVar3;
        uVar15 = uVar15 & ~(1 << uVar6);
        if (uVar6 == 0x10) {
          uVar7 = 3;
        }
        else {
          bVar3 = FUN_0c9d8b50();
          uVar7 = (uint)bVar3;
          if (2 < uVar7) {
            func_0x0cbbadf0(0,0x2ce17ab7,0x2ce23cf1,uVar6,uRam201273c8,uRam201273cc);
            FUN_0ca3dfe4(0x2ce23cda,0x1018,0x2ce17ae9);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
        }
        uStack_34 = uStack_34 | uVar7 << (uVar12 & 0xff);
        uVar12 = uVar12 + 4;
      }
      uRam403000e8 = uStack_34;
      uRam403000e4 = uRam403000e4 | 0x2000000;
      iVar9 = func_0x0cbbb2c8();
      if (iVar9 == 0) {
        iVar9 = *(int *)(uVar11 * 0xc + 0x2ce23da4);
        if (iVar9 == 24000000) {
          func_0x0cbbadf0(0,0x2ce17b22,0x2ce23cf1,iVar14);
          FUN_0ca3dfe4(0x2ce23cda,0x1027,0x2ce17b52);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        FUN_0c9d7f90(iVar9,uVar8);
        FUN_0c9d8df0((uint)bVar2 << 1);
      }
      cVar1 = *(char *)(uVar11 * 0xc + 0x2ce23daa);
      if (cVar1 == '\x03') {
        iVar14 = 0;
      }
      else if (cVar1 == '\x06') {
        iVar14 = 1;
      }
      else {
        if (cVar1 != '\x01') {
          func_0x0cbbadf0(0,0x2ce17b93,0x2ce23c8d);
          FUN_0ca3dfe4(0x2ce23c8d,0xd84,0x2ce146ec);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar14 = 2;
      }
      uVar8 = iVar14 << 4;
      if ((uRam201273cc & 1) != 0) {
        uRam40300084 = uRam40300084 & 0xffffffcf | uVar8;
      }
      if ((uRam201273cc & 2) != 0) {
        uRam40300088 = uRam40300088 & 0xffffffcf | uVar8;
      }
      if ((uRam201273cc & 4) != 0) {
        uRam4030008c = uRam4030008c & 0xffffffcf | uVar8;
      }
      if ((uRam201273cc & 8) != 0) {
        uRam40300098 = uRam40300098 & 0xfffffff9 | iVar14 << 1;
      }
      switch(*(undefined1 *)(uVar11 * 0xc + 0x2ce23dab)) {
      case 0:
        uVar8 = 0;
        uVar11 = 0;
        break;
      case 1:
        uVar8 = 8;
        uVar11 = 0x40;
        break;
      case 2:
        uVar8 = 0x18;
        uVar11 = 0xc0;
        break;
      case 3:
        uVar8 = 0x38;
        uVar11 = 0x1c0;
        break;
      default:
        func_0x0cbbadf0(0,0x2ce17bac,0x2ce23c6c);
        FUN_0ca3dfe4(0x2ce23c6c,0xda4,0x2ce146ec);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if ((uRam201273cc & 1) != 0) {
        uRam40300084 = uRam40300084 & 0xfffffe3f | uVar11;
      }
      if ((uRam201273cc & 2) != 0) {
        uRam40300088 = uRam40300088 & 0xfffffe3f | uVar11;
      }
      if ((uRam201273cc & 4) != 0) {
        uRam4030008c = uRam4030008c & 0xfffffe3f | uVar11;
      }
      if ((uRam201273cc & 8) != 0) {
        uRam40300098 = uRam40300098 & 0xffffffc7 | uVar8;
      }
    }
    uVar11 = uRam201273c8;
    if (-1 < *(int *)(iVar10 + 0x20127344) << 0x1b) {
      return 0;
    }
    for (; uVar11 != 0; uVar11 = uVar11 & ~uVar8) {
      bVar2 = FUN_0c9d0740(uVar11);
      uVar8 = 1 << (uint)bVar2;
      uVar4 = FUN_0c9da3a0(uVar8);
      FUN_0c9d8d80(uVar8,uVar4);
    }
    return 0;
  }
  if (uVar11 != 0) {
    if (*(char *)(iVar10 + 0x20127338) == '\x02') {
      if (*(int *)(iVar10 + 0x2012733c) != 3) {
        func_0x0cbbadf0(0x42,0x2ce17701,0x2ce23cf1);
      }
      uRam40300044 = uRam40300044 | 1;
    }
    else {
      if (*(char *)(iVar10 + 0x20127338) != '\x01') {
        func_0x0cbbadf0(0,0x2ce17730,0x2ce23cf1);
        FUN_0ca3dfe4(0x2ce23cda,0xea2,0x2ce17748);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (3 < *(uint *)(iVar10 + 0x2012733c)) {
        func_0x0cbbadf0(0,0x2ce1776e,0x2ce23cf1);
        FUN_0ca3dfe4(0x2ce23cda,0xea4,0x2ce1778d);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uRam40300044 = uRam40300044 & 0xfffffffe;
    }
    uRam201273d0 = 1;
  }
  if (*(int *)(iVar10 + 0x20127344) << 0x1f < 0) {
    cVar1 = *(char *)(iVar10 + 0x20127330);
    if (cVar1 == '\x10') {
      uRam40300044 = uRam40300044 & 0xfffffff3 | 4;
    }
    else if (cVar1 == '\x18') {
      uRam40300044 = uRam40300044 & 0xfffffff3;
    }
    else {
      if (cVar1 != ' ') {
        func_0x0cbbadf0(0,0x2ce177d4,0x2ce23cf1);
        FUN_0ca3dfe4(0x2ce23cda,0xeb3,0x2ce146ec);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uRam40300044 = uRam40300044 & 0xfffffff3 | 8;
    }
  }
  if (-1 < *(int *)(iVar10 + 0x20127344) << 0x1e) goto LAB_0c9d982e;
  uVar11 = 0;
  iVar14 = *(int *)(iVar10 + 0x20127334);
  while( true ) {
    iVar13 = uVar11 * 0x10;
    iVar9 = uVar11 * 0x10;
    if (*(int *)(iVar13 + 0x2ce23e60) == iVar14) break;
    uVar11 = uVar11 + 1;
    if (uVar11 == 0x12) {
      func_0x0cbbadf0(0,0x2ce17bc7,0x2ce23cf1,iVar14);
      FUN_0ca3dfe4(0x2ce23cda,0xecd,0x2ce17bec);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  bVar2 = *(byte *)(iVar9 + 0x2ce23e68);
  bVar3 = *(byte *)(iVar9 + 0x2ce23e69);
  if ((int)(short)((ushort)bVar2 / (ushort)bVar3) * (int)(short)(ushort)bVar3 - (uint)bVar2 != 0) {
    func_0x0cbbadf0(0,0x2ce177ea,0x2ce23cf1,iVar14,(uint)bVar2,bVar3);
    FUN_0ca3dfe4(0x2ce23cda,0xed0,0x2ce17828);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbadf0(0x42,0x2ce1788b,0x2ce23cf1,iVar14);
  uVar8 = func_0x0cbbb2c8();
  if (uVar8 == 0) {
LAB_0c9d97a4:
    uVar11 = 0x82;
  }
  else {
    if (*(int *)(iVar9 + 0x2ce23e64) == 24000000) {
      uVar8 = 0;
      goto LAB_0c9d97a4;
    }
    if (((uRam403000e4 & 0x80) == 0) || (bRam201273de != uVar11)) {
      bRam201273de = (byte)uVar11;
      uRam403000e4 = uRam403000e4 & 0xffffff7f;
      FUN_0c9d8a94();
      FUN_0c9d8bec();
      uRam403000ec = FUN_0c9d8a68();
      FUN_0c9d8a94();
      uRam403000e4 = uRam403000e4 | 0x80;
    }
    uVar11 = 2;
    uVar8 = (uRam201273d0 & 1) << 1;
  }
  uRam403000e4 = uRam403000e4 & ~uVar11 | uVar8;
  iVar9 = func_0x0cbbb2c8();
  if (iVar9 == 0) {
    if (*(int *)(iVar13 + 0x2ce23e64) == 24000000) {
      func_0x0cbbadf0(0,0x2ce178a8,0x2ce23cf1,iVar14);
      FUN_0ca3dfe4(0x2ce23cda,0xefc,0x2ce178d9);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_0c9d7f90(*(int *)(iVar13 + 0x2ce23e64),*(undefined1 *)(iVar13 + 0x2ce23e68));
    FUN_0c9d8e18((uint)*(byte *)(iVar13 + 0x2ce23e69) << 1);
  }
  switch(*(undefined1 *)(iVar13 + 0x2ce23e6a)) {
  case 1:
    iVar14 = 4;
    break;
  case 2:
    iVar14 = 0;
    break;
  case 3:
    iVar14 = 1;
    break;
  case 4:
    iVar14 = 2;
    break;
  default:
    func_0x0cbbadf0(0,0x2ce1791a,0x2ce23cc5);
    FUN_0ca3dfe4(0x2ce23cc5,0xd3a,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case 6:
    iVar14 = 3;
  }
  switch(*(undefined1 *)(iVar13 + 0x2ce23e6b)) {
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
    uRam403000b0 = uRam403000b0 & 0xfffe3fff | iVar14 << 0xe;
    func_0x0cbbadf0(0,0x2ce17931,0x2ce23ca4);
    FUN_0ca3dfe4(0x2ce23ca4,0xd0d,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uRam403000b0 = uRam403000b0 & 0xfffe07ff | iVar14 << 0xe | uVar11;
LAB_0c9d982e:
  if (*(int *)(iVar10 + 0x20127344) << 0x1b < 0) {
    uVar5 = FUN_0c9da344(*(byte *)(iVar10 + 0x20127340) >> 1);
    FUN_0c9d8c98(3,uVar5);
  }
  return 0;
}



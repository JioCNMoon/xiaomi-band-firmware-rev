// FUN_0c9d9670 @ 0xc9d9670  (thumb)

undefined4 FUN_0c9d9670(undefined4 param_1,int param_2,char *param_3)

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
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_34;
  
  if (param_2 != 0) {
    if ((*(uint *)(param_3 + 0x14) & 0xc) != 0) {
      uRam201273c8 = *(uint *)(param_3 + 0xc);
      uVar14 = 0;
      if ((uRam201273c8 & 0x10000) == 0) {
        uVar8 = 0;
        uVar13 = uRam201273c8;
        uRam201273cc = uVar8;
      }
      else {
        uVar8 = 8;
        uVar13 = uRam201273c8 & 0xfffeffff;
        uRam201273cc = uVar8;
      }
      while (uVar13 != 0) {
        if (uVar14 == 3) {
LAB_0c9d98ba:
          func_0x0cbbadf0(0,0x2ce17950,0x2ce23cf1,uVar13,uVar8);
          FUN_0ca3dfe4(0x2ce23cda,0xfc6,0x2ce1797b);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        bVar2 = FUN_0c9d0740(uVar13);
        for (; uVar10 = 1 << (uVar14 & 0xff), (uVar10 & uVar8) != 0; uVar14 = uVar14 + 1) {
          if (uVar14 == 3) goto LAB_0c9d98ba;
        }
        if (uVar14 == 3) goto LAB_0c9d98ba;
        uVar6 = (uint)bVar2;
        uRam201273cc = uVar10 | uRam201273cc;
        uVar8 = uVar8 | uRam201273cc;
        uVar10 = 0x100 << (uVar14 & 0xff);
        if ((0xff00 >> uVar6) << 0x1f < 0) {
          uVar7 = FUN_0c9da3b8();
          uRam403000c8 = uRam403000c8 & ~(7 << (uVar14 * 3 & 0xff)) |
                         (uVar7 & 7) << (uVar14 * 3 & 0xff);
          uRam403000c4 = uVar10 | uRam403000c4;
        }
        else {
          *(uint *)(uVar14 * 4 + 0x40300084) =
               *(uint *)(uVar14 * 4 + 0x40300084) & 0xfffffff1 | (uVar6 & 7) << 1;
          uRam403000c4 = uRam403000c4 & ~uVar10;
        }
        uVar14 = uVar14 + 1;
        uVar13 = uVar13 & ~(1 << uVar6);
      }
    }
    uVar14 = *(uint *)(param_3 + 0x14) & 1;
    if (uVar14 != 0) {
      cVar1 = *param_3;
      if (cVar1 == '\x18') {
        uVar14 = 2;
      }
      else if (cVar1 == ' ') {
        uVar14 = 4;
      }
      else if (cVar1 != '\x10') {
        func_0x0cbbadf0(0,0x2ce17988,0x2ce23cf1);
        FUN_0ca3dfe4(0x2ce23cda,0xfd3,0x2ce146ec);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uRam40300040 = uRam40300040 & 0xfffffff8 | uVar14;
    }
    uVar8 = 0;
    uVar14 = 0;
    do {
      bVar15 = (1 << (uVar14 & 0xff) & uRam201273cc) != 0;
      if (bVar15) {
        uVar8 = uVar8 + 1;
      }
      uVar14 = uVar14 + 1;
      if (bVar15) {
        uVar8 = uVar8 & 0xff;
      }
    } while (uVar14 != 4);
    if ((byte)param_3[8] != uVar8) {
      func_0x0cbbadf0(0,0x2ce1799d,0x2ce23cf1,uRam201273c8,uRam201273cc,(uint)(byte)param_3[8]);
      FUN_0ca3dfe4(0x2ce23cda,0xfde,0x2ce179e3);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(int *)(param_3 + 0x14) << 0x1e < 0) {
      uVar14 = 0;
      iVar12 = *(int *)(param_3 + 4);
      while (iVar9 = uVar14 * 0xc, *(int *)(iVar9 + 0x2ce23da0) != iVar12) {
        uVar14 = uVar14 + 1;
        if (uVar14 == 0x10) {
          func_0x0cbbadf0(0,0x2ce17c12,0x2ce23cf1,iVar12);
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
        func_0x0cbbadf0(0,0x2ce179fb,0x2ce23cf1,iVar12,uVar8,(uint)bVar2);
        FUN_0ca3dfe4(0x2ce23cda,0xfec,0x2ce17a38);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      func_0x0cbbadf0(0x42,0x2ce17a9b,0x2ce23cf1,iVar12);
      iVar11 = func_0x0cbbb2c8();
      if ((iVar11 != 0) && (*(int *)(iVar9 + 0x2ce23da4) != 24000000)) {
        cRam201273dd = param_3[8];
        if (((uRam403000e4 & 0x400) == 0) || (bRam201273df != uVar14)) {
          bRam201273df = (byte)uVar14;
          uRam403000e4 = uRam403000e4 & 0xfffffbff;
          FUN_0c9d8a94();
          FUN_0c9d8c24();
          uRam403000f0 = FUN_0c9d8a68();
          FUN_0c9d8a94();
          uRam403000e4 = uRam403000e4 | 0x400;
        }
        uRam403000e4 = uRam403000e4 & 0xffffff8f | ((byte)param_3[8] - 1 & 7) << 4;
      }
      uVar10 = 0;
      uStack_34 = 0;
      uVar13 = uRam201273c8;
      while (uVar13 != 0) {
        if (uVar10 == 0x10) {
          func_0x0cbbadf0(0,0x2ce17b06,0x2ce23cf1,uVar13);
          FUN_0ca3dfe4(0x2ce23cda,0x101e,0x2ce1797b);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        bVar3 = FUN_0c9d0740(uVar13);
        uVar6 = (uint)bVar3;
        uVar13 = uVar13 & ~(1 << uVar6);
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
        uStack_34 = uStack_34 | uVar7 << (uVar10 & 0xff);
        uVar10 = uVar10 + 4;
      }
      uRam403000e8 = uStack_34;
      uRam403000e4 = uRam403000e4 | 0x2000000;
      iVar9 = func_0x0cbbb2c8();
      if (iVar9 == 0) {
        iVar9 = *(int *)(uVar14 * 0xc + 0x2ce23da4);
        if (iVar9 == 24000000) {
          func_0x0cbbadf0(0,0x2ce17b22,0x2ce23cf1,iVar12);
          FUN_0ca3dfe4(0x2ce23cda,0x1027,0x2ce17b52);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        FUN_0c9d7f90(iVar9,uVar8);
        FUN_0c9d8df0((uint)bVar2 << 1);
      }
      cVar1 = *(char *)(uVar14 * 0xc + 0x2ce23daa);
      if (cVar1 == '\x03') {
        iVar12 = 0;
      }
      else if (cVar1 == '\x06') {
        iVar12 = 1;
      }
      else {
        if (cVar1 != '\x01') {
          func_0x0cbbadf0(0,0x2ce17b93,0x2ce23c8d);
          FUN_0ca3dfe4(0x2ce23c8d,0xd84,0x2ce146ec);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar12 = 2;
      }
      uVar8 = iVar12 << 4;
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
        uRam40300098 = uRam40300098 & 0xfffffff9 | iVar12 << 1;
      }
      switch(*(undefined1 *)(uVar14 * 0xc + 0x2ce23dab)) {
      case 0:
        uVar8 = 0;
        uVar14 = 0;
        break;
      case 1:
        uVar8 = 8;
        uVar14 = 0x40;
        break;
      case 2:
        uVar8 = 0x18;
        uVar14 = 0xc0;
        break;
      case 3:
        uVar8 = 0x38;
        uVar14 = 0x1c0;
        break;
      default:
        func_0x0cbbadf0(0,0x2ce17bac,0x2ce23c6c);
        FUN_0ca3dfe4(0x2ce23c6c,0xda4,0x2ce146ec);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if ((uRam201273cc & 1) != 0) {
        uRam40300084 = uRam40300084 & 0xfffffe3f | uVar14;
      }
      if ((uRam201273cc & 2) != 0) {
        uRam40300088 = uRam40300088 & 0xfffffe3f | uVar14;
      }
      if ((uRam201273cc & 4) != 0) {
        uRam4030008c = uRam4030008c & 0xfffffe3f | uVar14;
      }
      if ((uRam201273cc & 8) != 0) {
        uRam40300098 = uRam40300098 & 0xffffffc7 | uVar8;
      }
    }
    uVar14 = uRam201273c8;
    if (-1 < *(int *)(param_3 + 0x14) << 0x1b) {
      return 0;
    }
    for (; uVar14 != 0; uVar14 = uVar14 & ~uVar8) {
      bVar2 = FUN_0c9d0740(uVar14);
      uVar8 = 1 << (uint)bVar2;
      uVar4 = FUN_0c9da3a0(uVar8);
      FUN_0c9d8d80(uVar8,uVar4);
    }
    return 0;
  }
  if ((*(uint *)(param_3 + 0x14) & 0xc) != 0) {
    if (param_3[8] == '\x02') {
      if (*(int *)(param_3 + 0xc) != 3) {
        func_0x0cbbadf0(0x42,0x2ce17701,0x2ce23cf1);
      }
      uRam40300044 = uRam40300044 | 1;
    }
    else {
      if (param_3[8] != '\x01') {
        func_0x0cbbadf0(0,0x2ce17730,0x2ce23cf1);
        FUN_0ca3dfe4(0x2ce23cda,0xea2,0x2ce17748);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (3 < *(uint *)(param_3 + 0xc)) {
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
  if (*(int *)(param_3 + 0x14) << 0x1f < 0) {
    cVar1 = *param_3;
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
  if (-1 < *(int *)(param_3 + 0x14) << 0x1e) goto LAB_0c9d982e;
  uVar14 = 0;
  iVar12 = *(int *)(param_3 + 4);
  while( true ) {
    iVar11 = uVar14 * 0x10;
    iVar9 = uVar14 * 0x10;
    if (*(int *)(iVar11 + 0x2ce23e60) == iVar12) break;
    uVar14 = uVar14 + 1;
    if (uVar14 == 0x12) {
      func_0x0cbbadf0(0,0x2ce17bc7,0x2ce23cf1,iVar12);
      FUN_0ca3dfe4(0x2ce23cda,0xecd,0x2ce17bec);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  bVar2 = *(byte *)(iVar9 + 0x2ce23e68);
  bVar3 = *(byte *)(iVar9 + 0x2ce23e69);
  if ((int)(short)((ushort)bVar2 / (ushort)bVar3) * (int)(short)(ushort)bVar3 - (uint)bVar2 != 0) {
    func_0x0cbbadf0(0,0x2ce177ea,0x2ce23cf1,iVar12,(uint)bVar2,bVar3);
    FUN_0ca3dfe4(0x2ce23cda,0xed0,0x2ce17828);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbadf0(0x42,0x2ce1788b,0x2ce23cf1,iVar12);
  uVar8 = func_0x0cbbb2c8();
  if (uVar8 == 0) {
LAB_0c9d97a4:
    uVar14 = 0x82;
  }
  else {
    if (*(int *)(iVar9 + 0x2ce23e64) == 24000000) {
      uVar8 = 0;
      goto LAB_0c9d97a4;
    }
    if (((uRam403000e4 & 0x80) == 0) || (bRam201273de != uVar14)) {
      bRam201273de = (byte)uVar14;
      uRam403000e4 = uRam403000e4 & 0xffffff7f;
      FUN_0c9d8a94();
      FUN_0c9d8bec();
      uRam403000ec = FUN_0c9d8a68();
      FUN_0c9d8a94();
      uRam403000e4 = uRam403000e4 | 0x80;
    }
    uVar14 = 2;
    uVar8 = (uRam201273d0 & 1) << 1;
  }
  uRam403000e4 = uRam403000e4 & ~uVar14 | uVar8;
  iVar9 = func_0x0cbbb2c8();
  if (iVar9 == 0) {
    if (*(int *)(iVar11 + 0x2ce23e64) == 24000000) {
      func_0x0cbbadf0(0,0x2ce178a8,0x2ce23cf1,iVar12);
      FUN_0ca3dfe4(0x2ce23cda,0xefc,0x2ce178d9);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_0c9d7f90(*(int *)(iVar11 + 0x2ce23e64),*(undefined1 *)(iVar11 + 0x2ce23e68));
    FUN_0c9d8e18((uint)*(byte *)(iVar11 + 0x2ce23e69) << 1);
  }
  switch(*(undefined1 *)(iVar11 + 0x2ce23e6a)) {
  case 1:
    iVar12 = 4;
    break;
  case 2:
    iVar12 = 0;
    break;
  case 3:
    iVar12 = 1;
    break;
  case 4:
    iVar12 = 2;
    break;
  default:
    func_0x0cbbadf0(0,0x2ce1791a,0x2ce23cc5);
    FUN_0ca3dfe4(0x2ce23cc5,0xd3a,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case 6:
    iVar12 = 3;
  }
  switch(*(undefined1 *)(iVar11 + 0x2ce23e6b)) {
  case 0:
    uVar14 = 0;
    break;
  case 1:
    uVar14 = 0x800;
    break;
  case 2:
    uVar14 = 0x1800;
    break;
  case 3:
    uVar14 = 0x3800;
    break;
  default:
    uRam403000b0 = uRam403000b0 & 0xfffe3fff | iVar12 << 0xe;
    func_0x0cbbadf0(0,0x2ce17931,0x2ce23ca4);
    FUN_0ca3dfe4(0x2ce23ca4,0xd0d,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uRam403000b0 = uRam403000b0 & 0xfffe07ff | iVar12 << 0xe | uVar14;
LAB_0c9d982e:
  if (*(int *)(param_3 + 0x14) << 0x1b < 0) {
    uVar5 = FUN_0c9da344((byte)param_3[0x10] >> 1);
    FUN_0c9d8c98(3,uVar5);
  }
  return 0;
}



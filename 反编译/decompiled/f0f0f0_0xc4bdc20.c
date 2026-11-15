/* f0f0f0 @ 0xc4bdc20 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 f0f0f0(undefined2 param_1)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined2 uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar20;
  undefined8 uVar21;
  longlong lVar22;
  
  *(undefined2 *)(unaff_r5 + 0x82) = param_1;
  uVar6 = func_0x0c4f778c();
  iVar7 = func_0x0c4f7d80();
  iVar8 = func_0x0c4f7d80(uVar6);
  if (iVar8 != 0) {
    uVar6 = func_0x0c4f7b48(uVar6,6,4);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
    *(short *)(unaff_r5 + 0x18) = (short)uVar6;
  }
  iVar8 = 7;
  do {
    if (iVar8 != 0xd) {
      while( true ) {
        uVar6 = func_0x0c4f778c();
        iVar9 = func_0x0c4f7d80();
        if (iVar9 == 0) break;
        if (iVar8 == 0x10) {
          uVar6 = func_0x0c4f7b48(uVar6,0x10,8);
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
          *(char *)(unaff_r5 + 0x26) = (char)uVar6;
          goto code_r0x0c4bd824;
        }
        if (iVar8 == 8) {
          iVar8 = 9;
          if (iVar7 != 0) {
            cVar5 = func_0x0c4d0598();
            uVar6 = func_0x0c4f93b4(cVar5 + '\x01');
            *(undefined1 *)(unaff_r5 + 0x58) = 1;
            *(short *)(unaff_r5 + 0x5a) = (short)uVar6;
            *(undefined4 *)(unaff_r5 + 0x5c) = uVar6;
            *(short *)(unaff_r5 + 0x18) = (short)uVar6;
          }
        }
        else {
          uVar21 = func_0x0c4f7b48(uVar6,iVar8,4);
          puVar18 = (undefined4 *)(iVar8 + -8);
          *(int *)(unaff_r7 + 0x18) = (int)uVar21;
          switch(iVar8) {
          case 9:
            func_0x0c4c8ac4();
          case 0xb:
            func_0x0c4c8c4c();
            func_0x0c4c8474();
            uVar19 = func_0x0c9a6710(puVar18);
            uVar6 = func_0x0c3ff8d0(uRam0c57dc20);
            func_0x0c4c8ecc(uVar19,uVar6,0);
            *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
            func_0x0c4c8ac4(uVar19,*(undefined4 *)(unaff_r7 + 0x1c),0);
            func_0x0c4c8c4c(uVar19,0);
            func_0x0c4c8474(uVar19,0x144);
            uVar14 = func_0x0c4c8f84(puVar18);
            uVar6 = func_0x0c3ff8d0(uRam0c57dc1c);
            func_0x0c4c8ecc(uVar14,uVar6,0);
            *(short *)(unaff_r7 + 0x20) = (short)unaff_r8;
            *(undefined1 *)(unaff_r7 + 0x22) = 1;
            func_0x0c4c8ac4(uVar14,*(undefined4 *)(unaff_r7 + 0x20),0);
            func_0x0c4c8c4c(uVar14,0);
            func_0x0c4c8474(uVar14,0x144);
            uVar10 = func_0x0c9a6710(puVar18);
            uVar6 = func_0x0c3ff8d0(uRam0c57dc20);
            func_0x0c4c8ecc(uVar10,uVar6,0);
            *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
            func_0x0c4c8ac4(uVar10,*(undefined4 *)(unaff_r7 + 0x24),0);
            func_0x0c4c8c4c(uVar10,0);
            func_0x0c4c8474(uVar10,0x144);
            uVar15 = func_0x0c4c8f84(puVar18);
            uVar6 = func_0x0c3ff8d0(uRam0c57dc1c);
            func_0x0c4c8ecc(uVar15,uVar6,0);
            *(short *)(unaff_r7 + 0x28) = (short)unaff_r8;
            *(undefined1 *)(unaff_r7 + 0x2a) = 0x99;
            func_0x0c4c8ac4(uVar15,*(undefined4 *)(unaff_r7 + 0x28),0);
            func_0x0c4c8c4c(uVar15,0);
            func_0x0c4c8474(uVar15,0x144);
            uVar16 = func_0x0c9a6710(puVar18);
            uVar6 = func_0x0c3ff8d0(uRam0c57dc20);
            func_0x0c4c8ecc(uVar16,uVar6,0);
            *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
            func_0x0c4c8ac4(uVar16,*(undefined4 *)(unaff_r7 + 0x2c),0);
            func_0x0c4c8c4c(uVar16,0);
            func_0x0c4c8474(uVar16,0x144);
            uVar6 = func_0x0c4c8f84(puVar18);
            *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
            uVar6 = func_0x0c9a6710(puVar18);
            pbVar3 = pbRam0c57dc24;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
            bVar1 = *pbVar3;
            *(uint *)(unaff_r7 + 0xc) = bVar1 & 0xfd;
            uVar6 = uRam0c57dd74;
            if ((bVar1 & 0xfd) == 0) {
              uVar6 = func_0x0c3ff8d0(uRam0c57dc1c);
              func_0x0c4c8ecc(*(undefined4 *)(unaff_r7 + 0x10),uVar6,*(undefined4 *)(unaff_r7 + 0xc)
                             );
              *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
              *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
              func_0x0c4c8ac4(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x30),
                              *(undefined4 *)(unaff_r7 + 0xc));
              func_0x0c4c8c4c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
              func_0x0c4c8474(*(undefined4 *)(unaff_r7 + 0x10),0x144);
              uVar6 = func_0x0c3ff8d0(uRam0c57dc20);
              func_0x0c4c8ecc(*(undefined4 *)(unaff_r7 + 0x14),uVar6,*(undefined4 *)(unaff_r7 + 0xc)
                             );
              *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
              *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
              uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
              func_0x0c4c8ac4(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x34),
                              uVar6);
              uVar20 = *(undefined4 *)(unaff_r7 + 0x14);
              func_0x0c4c8c4c(uVar20,uVar6);
              func_0x0c4c8474(uVar20,0x144);
              if (*pbRam0c57dc24 == 0) {
                uVar6 = func_0x0c125c8c(uRam0c57dd9c);
                func_0x0c40a718(*(undefined4 *)(unaff_r7 + 4),uVar6,1,0);
                uVar6 = func_0x0c125c8c(uRam0c57dda0);
                func_0x0c4c94e4(*(undefined4 *)(unaff_r7 + 8),uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dda4);
                func_0x0c4c94e4(uVar19,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dda8);
                func_0x0c4c94e4(uVar14,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57ddac);
                func_0x0c4c94e4(uVar10,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57ddb0);
                func_0x0c4c94e4(uVar15,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57ddb4);
                func_0x0c4c94e4(uVar16,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57ddb8);
                func_0x0c4c94e4(*(undefined4 *)(unaff_r7 + 0x10),uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57ddbc);
                func_0x0c4c94e4(*(undefined4 *)(unaff_r7 + 0x14),uVar6);
              }
              else if (*pbRam0c57dc24 == 2) {
                uVar6 = func_0x0c125c8c(uRam0c57dc28);
                func_0x0c40a718(*(undefined4 *)(unaff_r7 + 4),uVar6,1);
                uVar6 = func_0x0c125c8c(uRam0c57dc2c);
                func_0x0c4c94e4(*(undefined4 *)(unaff_r7 + 8),uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dc30);
                func_0x0c4c94e4(uVar19,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dc34);
                func_0x0c4c94e4(uVar14,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dc38);
                func_0x0c4c94e4(uVar10,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dc3c);
                func_0x0c4c94e4(uVar15,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dc40);
                func_0x0c4c94e4(uVar16,uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dc44);
                func_0x0c4c94e4(*(undefined4 *)(unaff_r7 + 0x10),uVar6);
                uVar6 = func_0x0c125c8c(uRam0c57dc48);
                func_0x0c4c94e4(*(undefined4 *)(unaff_r7 + 0x14),uVar6);
              }
            }
            else if (bVar1 == 1) {
              *(undefined4 *)(unaff_r7 + 0xc) = 1;
              uVar6 = func_0x0c125c8c(uVar6);
              func_0x0c40a718(*(undefined4 *)(unaff_r7 + 4),uVar6,*(undefined4 *)(unaff_r7 + 0xc));
              uVar6 = func_0x0c125c8c(uRam0c57dd78);
              func_0x0c4c94e4(*(undefined4 *)(unaff_r7 + 8),uVar6);
              uVar6 = func_0x0c125c8c(uRam0c57dd7c);
              func_0x0c4c94e4(uVar19,uVar6);
              uVar6 = func_0x0c125c8c(uRam0c57dd80);
              func_0x0c4c94e4(uVar14,uVar6);
              uVar6 = func_0x0c125c8c(uRam0c57dd84);
              func_0x0c4c94e4(uVar10,uVar6);
              uVar6 = func_0x0c125c8c(uRam0c57dd88);
              func_0x0c4c94e4(uVar15,uVar6);
              uVar6 = func_0x0c125c8c(uRam0c57dd8c);
              func_0x0c4c94e4(uVar16,uVar6);
            }
            uVar6 = *(undefined4 *)(unaff_r7 + 8);
            func_0x0c4c8f44(uVar6,puVar18,1,6);
            func_0x0c4c8f44(uVar19,uVar6,0xd,0);
            func_0x0c4c8f44(uVar14,uVar19,0xd,0);
            func_0x0c4c8f44(uVar10,uVar14,0xd,0);
            func_0x0c4c8f44(uVar15,uVar10,0xd,0);
            func_0x0c4c8f44(uVar16,uVar15,0xd,0);
            bVar1 = *pbRam0c57dc24;
            if ((bVar1 & 0xfd) == 0) {
              uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
              func_0x0c4c8f44(uVar6,uVar16,0xd,bVar1 & 0xfd);
              func_0x0c4c8f44(*(undefined4 *)(unaff_r7 + 0x14),uVar6,0xd,bVar1 & 0xfd);
            }
            else if (bVar1 == 1) {
              func_0x0c4c8e3c(*(undefined4 *)(unaff_r7 + 0x10));
              func_0x0c4c8e3c(*(undefined4 *)(unaff_r7 + 0x14));
              func_0x0c9a672c(uVar19);
              func_0x0c9a672c(uVar10);
              uVar6 = func_0x0c9a672c(uVar16);
              return uVar6;
            }
            func_0x0c9a672c(uVar19);
            func_0x0c9a672c(uVar10);
            uVar6 = func_0x0c9a672c(uVar16);
            if ((*pbRam0c57dc24 != 1) && (*(int *)(unaff_r7 + 0x14) != 0)) {
              uVar6 = func_0x0c9a672c(*(int *)(unaff_r7 + 0x14));
            }
            return uVar6;
          case 10:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 0xd:
            return (int)uVar21;
          case 0xe:
            uVar6 = 0xc4bd7cc;
            uVar2 = uVar21;
            if ((!SBORROW4((int)puVar18,0xd3)) &&
               (uVar6 = uRam0c57d7dc, puVar18 = puRam0c57d7d4,
               uVar2 = CONCAT44(uRam0c57d7e0,uRam0c57d7d8), (int)((ulonglong)uVar21 >> 0x20) != 0x12
               )) {
              return 0x11;
            }
            func_0x0c130d74(6,(int)((ulonglong)uVar2 >> 0x20),uVar6,(int)uVar2);
          case 0xc:
            func_0x0c4c8a84(*puVar18);
            uVar6 = func_0x0c57d39c(*puVar18);
            return uVar6;
          case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          default:
            iVar8 = 8;
          }
        }
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x11);
code_r0x0c4bd824:
  iVar7 = func_0x0c4f778c();
  if (iVar7 != 0) {
    uVar10 = func_0x0c4f7b48(iVar7,0,5);
    uVar14 = uRam0c4bdaf0;
    uVar19 = uRam0c4bdaec;
    uVar6 = uRam0c4bdae8;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
    func_0x0c130d74(6,uVar14,uVar19,uVar6);
    *(undefined4 *)(unaff_r5 + 0x10) = uVar10;
  }
  iVar7 = func_0x0c4f778c();
  if (iVar7 != 0) {
    uVar10 = func_0x0c4f7b48(iVar7,0x32,5);
    uVar14 = uRam0c4bdaf4;
    uVar19 = uRam0c4bdaec;
    uVar6 = uRam0c4bdae8;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
    func_0x0c130d74(6,uVar14,uVar19,uVar6);
    *(undefined4 *)(unaff_r5 + 0x10) = uVar10;
  }
  iVar7 = func_0x0c4f778c();
  if (iVar7 != 0) {
    uVar10 = func_0x0c4f7b48(iVar7,1,5);
    uVar14 = uRam0c4bdaf8;
    uVar19 = uRam0c4bdaec;
    uVar6 = uRam0c4bdae8;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
    func_0x0c130d74(6,uVar14,uVar19,uVar6);
    *(undefined4 *)(unaff_r5 + 0x14) = uVar10;
  }
  iVar7 = func_0x0c4f7bce();
  if (iVar7 != 0) {
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    func_0x0c4f7c60();
    uVar6 = func_0x0c4f7bf4(unaff_r7 + 0x38,0);
    *(undefined4 *)(unaff_r5 + 0x10) = uVar6;
    uVar6 = func_0x0c4f7bf4(unaff_r7 + 0x38,1);
    *(undefined4 *)(unaff_r5 + 0x14) = uVar6;
  }
  func_0x0c130d74(6,uRam0c4bdafc,uRam0c4bdaec,uRam0c4bdae8);
  uVar4 = func_0x0c4f7ee8();
  *(undefined1 *)(unaff_r5 + 8) = uVar4;
  iVar7 = func_0x0c4f7e5c();
  if (iVar7 != 0) {
    puVar18 = (undefined4 *)func_0x0c4f7e5c();
    if (puVar18 == (undefined4 *)0x0) {
      func_0x0c130d74(3,uRam0c4bdc5c,uRam0c4bdc48,uRam0c4bdc58);
    }
    else {
      uVar19 = *puVar18;
      uVar6 = func_0x0c4f7b48(puVar18,uVar19,4);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
      switch(uVar19) {
      case 0x28:
      case 0x31:
        *(undefined4 *)(unaff_r5 + 0x6c) = uVar6;
        break;
      case 0x29:
        *(undefined4 *)(unaff_r5 + 0x68) = uVar6;
        break;
      case 0x2a:
        *(undefined4 *)(unaff_r5 + 0x70) = uVar6;
        break;
      case 0x2b:
        *(undefined4 *)(unaff_r5 + 0x78) = uVar6;
        break;
      case 0x2c:
        *(undefined4 *)(unaff_r5 + 0x74) = uVar6;
      }
      puVar18 = (undefined4 *)func_0x0c4f7e5c();
      uVar6 = func_0x0c4f7b48(puVar18,*puVar18,4);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
      *(short *)(unaff_r5 + 0x7c) = (short)uVar6;
    }
  }
  iVar8 = *unaff_r6;
  iVar7 = iVar8 << 3;
  if ((iVar8 * 9 & 0x7fffffffU) != 0) {
    cVar5 = '\0';
    puVar18 = (undefined4 *)((int)unaff_r6 + 5);
    do {
      switch(*puVar18) {
      case 0x14:
        piVar12 = (int *)func_0x0c4f7e84();
        if (piVar12 == (int *)0x0) {
          *(undefined1 *)(unaff_r5 + 0x30) = 0;
        }
        else if (*piVar12 == 0x16) {
          uVar6 = func_0x0c4f7b48(piVar12,0x16,4);
          *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
          *(undefined1 *)(unaff_r5 + 0x30) = 1;
          *(undefined4 *)(unaff_r5 + 0x34) = uVar6;
        }
        else {
          *(undefined1 *)(unaff_r5 + 0x30) = 2;
          *(undefined4 *)(unaff_r5 + 0x34) = 0;
        }
        break;
      default:
        goto code_r0x0c4bd9be;
      case 0x18:
        iVar7 = func_0x0c4f7d80(puVar18);
        if (iVar7 != 0) {
          puVar11 = (undefined4 *)func_0x0c4f778c();
          uVar6 = func_0x0c4f7b48(puVar11,*puVar11,4);
          *(short *)(unaff_r5 + 0x28) = (short)uVar6;
          *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
          puVar11 = (undefined4 *)func_0x0c4f778c();
          uVar6 = func_0x0c4f7b48(puVar11,*puVar11,4);
          *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
          uVar17 = (undefined2)uVar6;
        }
        else {
          *(undefined2 *)(unaff_r5 + 0x28) = 0;
          uVar17 = 0;
        }
        *(undefined2 *)(unaff_r5 + 0x2a) = uVar17;
        *(bool *)(unaff_r5 + 0x2c) = iVar7 != 0;
        break;
      case 0x1c:
        lVar22 = func_0x0c4ba5e0(0xf);
        if (lVar22 == 0) {
          iVar7 = func_0x0c4f778c();
          if (iVar7 != 0) {
            uVar4 = func_0x0c4f7d80();
            *(undefined1 *)(unaff_r5 + 0x38) = uVar4;
            puVar11 = (undefined4 *)func_0x0c4f8f70();
            if (puVar11 != (undefined4 *)0x0) {
              switch(*puVar11) {
              case 0x1e:
                *(undefined4 *)(unaff_r5 + 0x3c) = 0;
                *(undefined4 *)(unaff_r5 + 0x40) = 0;
                *(undefined1 *)(unaff_r5 + 0x39) = 0;
                break;
              case 0x1f:
                uVar6 = func_0x0c4f7b48(puVar11,0x1f,4);
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r5 + 0x40) = 0;
                *(undefined1 *)(unaff_r5 + 0x39) = 0;
                *(undefined4 *)(unaff_r5 + 0x3c) = uVar6;
                break;
              case 0x20:
                uVar6 = func_0x0c4f7b48(puVar11,0x20,4);
                *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
                *(undefined4 *)(unaff_r5 + 0x3c) = 0;
                *(undefined1 *)(unaff_r5 + 0x39) = 0;
                *(undefined4 *)(unaff_r5 + 0x40) = uVar6;
                break;
              case 0x21:
                uVar6 = func_0x0c4f778c();
                uVar13 = func_0x0c4f7b48(uVar6,0x24,4);
                *(uint *)(unaff_r7 + 0x30) = uVar13;
                uVar6 = func_0x0c4f93b4(uVar13 & 0xff);
                *(undefined4 *)(unaff_r5 + 0x3c) = 0;
                *(undefined4 *)(unaff_r5 + 0x40) = uVar6;
                *(undefined1 *)(unaff_r5 + 0x39) = 1;
              }
            }
          }
          break;
        }
        goto code_r0x0c4bd9ba;
      case 0x22:
        uVar4 = func_0x0c4f7d80(puVar18);
        *(undefined1 *)(unaff_r5 + 100) = uVar4;
        break;
      case 0x35:
        iVar7 = func_0x0c4f7d80(puVar18);
        if (iVar7 == 0) {
          *(undefined1 *)(unaff_r5 + 0xb) = 0;
          func_0x0c130d74(6,uRam0c4bdc54,uRam0c4bdc48,uRam0c4bdc50);
        }
        else {
          *(undefined1 *)(unaff_r5 + 0xb) = 1;
          func_0x0c130d74(6,uRam0c4bdb0c,uRam0c4bdaec,uRam0c4bdb08);
        }
      }
      cVar5 = cVar5 + '\x01';
      if (cVar5 == '\x06') break;
code_r0x0c4bd9ba:
      iVar8 = *unaff_r6;
      iVar7 = iVar8 << 3;
code_r0x0c4bd9be:
      puVar18 = (undefined4 *)((int)puVar18 + 0x12);
    } while (puVar18 != (undefined4 *)((int)unaff_r6 + 5 + (iVar7 + iVar8) * 2));
  }
  iVar7 = func_0x0c4f7e5c();
  uVar6 = func_0x0c4f7b48(iVar7,0x23,4);
  if (iVar7 != 0) {
    *(short *)(unaff_r5 + 0x84) = (short)uVar6;
  }
  if (unaff_r8 == 0xd0) {
    iVar7 = func_0x0c4f778c();
    uVar19 = func_0x0c4f7b48(iVar7,0x24,4);
    uVar6 = uVar19;
    if (iVar7 != 0) {
      uVar6 = func_0x0c130d74(6,uRam0c4bdb04,uRam0c4bdaec,uRam0c4bdb00);
      *(char *)(unaff_r5 + 0x86) = (char)uVar19;
    }
  }
  return uVar6;
}


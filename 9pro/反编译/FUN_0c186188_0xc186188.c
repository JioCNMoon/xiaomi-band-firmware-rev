//  @ 0xc186188  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c186188(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  char *pcVar10;
  int *unaff_r4;
  byte *unaff_r5;
  byte *pbVar11;
  byte *unaff_r6;
  uint uVar12;
  int unaff_r7;
  int iVar13;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar14;
  ulonglong uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
code_r0x0c186188:
  uVar3 = (uint)uVar15;
  if (param_4 == 0x3f) {
    unaff_r9 = 1;
    *(byte **)(unaff_r7 + 0x20) = unaff_r6 + 1;
LAB_0c186712:
    uVar8 = 0;
LAB_0c1861a8:
    *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
  }
  else {
    if (param_4 < 0x40) {
      if (param_4 == 0x2a) {
        unaff_r9 = 0x7fffffff;
        *(byte **)(unaff_r7 + 0x20) = unaff_r6 + 1;
        goto LAB_0c186712;
      }
      if (param_4 != 0x2b) goto LAB_0c186344;
      unaff_r9 = 0x7fffffff;
      uVar8 = 1;
      *(byte **)(unaff_r7 + 0x20) = unaff_r6 + 1;
      goto LAB_0c1861a8;
    }
    if (param_4 != 0x7b) goto LAB_0c186344;
    if (9 < unaff_r6[1] - 0x30) {
      if (unaff_r4[10] != 0) goto FUN_0c186070;
      goto LAB_0c186344;
    }
    *(byte **)(unaff_r7 + 0x20) = unaff_r6 + 1;
    uVar15 = FUN_0c17d92c(unaff_r7 + 0x20,1);
    pcVar10 = *(char **)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x18) = (int)uVar15;
    if (*pcVar10 == ',') {
      *(char **)(unaff_r7 + 0x20) = pcVar10 + 1;
      if ((byte)pcVar10[1] - 0x30 < 10) {
        uVar15 = FUN_0c17d92c(unaff_r7 + 0x20,1);
        unaff_r9 = (int)uVar15;
        if (unaff_r9 < *(int *)(unaff_r7 + 0x18)) goto FUN_0c186070;
      }
      else {
        unaff_r9 = 0x7fffffff;
      }
    }
    else {
      unaff_r9 = *(int *)(unaff_r7 + 0x18);
    }
    if ((**(char **)(unaff_r7 + 0x20) != '}') && (unaff_r4[10] == 0)) {
      *(byte **)(unaff_r7 + 0x20) = unaff_r6;
      goto LAB_0c186344;
    }
    uVar3 = FUN_0c17f344();
    if (uVar3 != 0) {
      return -1;
    }
  }
  if (**(char **)(unaff_r7 + 0x20) == '?') {
    unaff_r10 = 0;
    uVar12 = 0;
    *(char **)(unaff_r7 + 0x20) = *(char **)(unaff_r7 + 0x20) + 1;
    pbVar5 = (byte *)0x3f;
  }
  else {
    if (unaff_r9 < 1) {
      if (unaff_r4[3] != 0) goto FUN_0c186070;
    }
    else {
      if (unaff_r4[3] != 0) goto FUN_0c186070;
      iVar4 = *unaff_r4;
      unaff_r10 = unaff_r4[1] - (int)unaff_r5;
      iVar2 = 0;
      for (iVar13 = 0; iVar13 < unaff_r10; iVar13 = iVar13 + uVar3) {
        uVar3 = (uint)*(byte *)(unaff_r5[iVar13 + iVar4] + 0x2c663aa0);
        switch((uint)unaff_r5[iVar13 + iVar4]) {
        case 1:
        case 2:
        case 3:
        case 4:
          break;
        case 5:
        case 6:
        case 0x11:
        case 0x12:
          goto code_r0x0c18682c;
        default:
          goto LAB_0c186852;
        case 0x15:
          uVar3 = uVar3 + (uint)*(ushort *)(unaff_r5 + iVar13 + iVar4 + 1) * 4;
          break;
        case 0x16:
          uVar3 = uVar3 + (uint)*(ushort *)(unaff_r5 + iVar13 + iVar4 + 1) * 8;
        }
        iVar2 = iVar2 + 1;
code_r0x0c18682c:
      }
      if (0 < iVar2) {
        load_slot_position_from_file();
        iVar13 = FUN_0c17d84c();
        if (iVar13 != 0) goto FUN_0c186070;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x18);
        unaff_r5[*unaff_r4] = 0x1c;
        iVar13 = *unaff_r4;
        *(int *)(unaff_r5 + iVar13 + 1) = (unaff_r4[1] + -0x11) - (int)unaff_r5;
        *(undefined4 *)(unaff_r5 + *unaff_r4 + 5) = uVar8;
        *(int *)(unaff_r5 + *unaff_r4 + 9) = unaff_r9;
        *(int *)(unaff_r5 + *unaff_r4 + 0xd) = iVar2;
        uVar15 = ZEXT48(unaff_r5 + iVar13) << 0x20;
        goto LAB_0c186344;
      }
    }
LAB_0c186852:
    iVar4 = unaff_r7 + 0x58;
    pbVar11 = unaff_r5 + *unaff_r4;
    *(int *)(unaff_r7 + 8) = unaff_r4[1] - (int)unaff_r5;
    uVar3 = func_0x0c4349c0(iVar4,0,0xff);
    bVar14 = false;
    iVar13 = -2;
    for (iVar2 = 0; pbVar5 = *(byte **)(unaff_r7 + 8), iVar2 < (int)pbVar5; iVar2 = iVar2 + uVar12)
    {
      uVar12 = (uint)*(byte *)(pbVar11[iVar2] + 0x2c663aa0);
      uVar3 = uVar12;
      switch((uint)pbVar11[iVar2]) {
      case 1:
      case 2:
      case 3:
      case 4:
        goto code_r0x0c1868de;
      case 5:
      case 6:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x19:
      case 0x1b:
        break;
      default:
        if (iVar13 == -2) {
          iVar13 = 0;
        }
        break;
      case 0xb:
      case 0xc:
        uVar3 = (uint)(pbVar11 + iVar2)[1];
        *(byte *)(uVar3 + iVar4) = *(byte *)(uVar3 + iVar4) | 1;
        break;
      case 0xd:
        uVar6 = (uint)(pbVar11 + iVar2)[1];
        *(uint *)(unaff_r7 + 4) = (uint)(pbVar11 + iVar2)[2];
        pbVar5 = (byte *)(uVar6 + iVar4);
        while( true ) {
          *(byte **)(unaff_r7 + 0xc) = pbVar5;
          uVar3 = *(uint *)(unaff_r7 + 4);
          if (*(uint *)(unaff_r7 + 4) <= uVar6) break;
          pbVar9 = *(byte **)(unaff_r7 + 0xc);
          uVar6 = uVar6 + 1;
          pbVar5 = pbVar9 + 1;
          *pbVar9 = *pbVar9 | 1;
        }
        break;
      case 0x13:
      case 0x14:
        uVar3 = (uint)(pbVar11 + iVar2)[1];
        bVar14 = true;
        *(byte *)(uVar3 + iVar4) = *(byte *)(uVar3 + iVar4) | 2;
        break;
      case 0x15:
        uVar12 = uVar12 + (uint)*(ushort *)(pbVar11 + iVar2 + 1) * 4;
        goto code_r0x0c1868de;
      case 0x16:
        uVar12 = uVar12 + (uint)*(ushort *)(pbVar11 + iVar2 + 1) * 8;
code_r0x0c1868de:
        uVar3 = iVar13 + 2;
        if (uVar3 == 0) {
          iVar13 = 1;
        }
      }
    }
    if (bVar14) {
      iVar2 = 0;
      pbVar11 = (byte *)(unaff_r7 + 0x58);
      do {
        pbVar5 = pbVar11 + 1;
        uVar3 = (uint)*pbVar11;
        if (uVar3 == 3) {
          iVar13 = -1;
          goto LAB_0c186896;
        }
        iVar2 = iVar2 + 1;
        pbVar11 = pbVar5;
      } while (iVar2 != 0xff);
    }
    if (iVar13 == -2) {
      iVar13 = 0;
    }
LAB_0c186896:
    unaff_r10 = 1;
    uVar12 = (uint)(iVar13 == 0);
  }
  uVar15 = CONCAT44(pbVar5,uVar3);
  iVar13 = unaff_r4[1] - (int)unaff_r5;
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    if (unaff_r4[0xd] != unaff_r11) {
      iVar2 = FUN_0c17d84c();
      if (iVar2 != 0) goto FUN_0c186070;
      unaff_r5[*unaff_r4] = 0xd;
      unaff_r5[*unaff_r4 + 1] = (byte)unaff_r11;
      pbVar5 = (byte *)*unaff_r4;
      uVar3 = unaff_r4[0xd] - 1;
      pbVar5[(int)(unaff_r5 + 2)] = (byte)uVar3;
      unaff_r5 = unaff_r5 + 3;
    }
    uVar15 = CONCAT44(pbVar5,uVar3);
    if (unaff_r9 == 0) {
      unaff_r4[1] = (int)unaff_r5;
      goto LAB_0c186344;
    }
    if (unaff_r9 == 1) {
      uVar15 = FUN_0c17d84c();
      if ((int)uVar15 != 0) goto FUN_0c186070;
      unaff_r10 = unaff_r10 + 8;
      unaff_r5[*unaff_r4] = (byte)unaff_r10;
      *(int *)(unaff_r5 + *unaff_r4 + 1) = iVar13;
      uVar15 = uVar15 & 0xffffffff00000000;
      goto LAB_0c186344;
    }
    if (unaff_r9 != 0x7fffffff) {
      iVar2 = FUN_0c17d84c();
      if (iVar2 != 0) goto FUN_0c186070;
      unaff_r10 = unaff_r10 + 8;
      unaff_r5[*unaff_r4] = 0xf;
      *(int *)(unaff_r5 + *unaff_r4 + 1) = unaff_r9;
      unaff_r5[*unaff_r4 + 5] = (byte)unaff_r10;
      *(int *)(unaff_r5 + *unaff_r4 + 6) = iVar13 + 5;
      goto LAB_0c1869fa;
    }
    iVar2 = FUN_0c17d84c();
    if (iVar2 != 0) goto FUN_0c186070;
    unaff_r10 = unaff_r10 + 8;
    unaff_r5[*unaff_r4] = (byte)unaff_r10;
    *(uint *)(unaff_r5 + *unaff_r4 + 1) = iVar13 + 5 + uVar12;
    if (uVar12 != 0) {
      unaff_r5[*unaff_r4 + 5] = 0x19;
    }
  }
  else if (*(int *)(unaff_r7 + 0x18) == 1) {
    if (unaff_r9 != 0x7fffffff) {
LAB_0c186a90:
      if (*(int *)(unaff_r7 + 0x18) < unaff_r9) {
        FUN_0c17fa78();
        FUN_0c17fa78();
        func_0x0c475026();
LAB_0c1869fa:
        func_0x0c48342c();
        goto LAB_0c186022;
      }
      goto LAB_0c186344;
    }
    pbVar11 = unaff_r5;
    if (uVar12 != 0) goto LAB_0c186a60;
  }
  else {
    iVar13 = FUN_0c17d84c();
    if (iVar13 != 0) goto FUN_0c186070;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x18);
    unaff_r5[*unaff_r4] = 0xf;
    pbVar11 = unaff_r5 + 5;
    *(undefined4 *)(unaff_r5 + *unaff_r4 + 1) = uVar8;
    func_0x0c48342c();
    uVar15 = load_slot_position_from_file();
    unaff_r5 = pbVar11;
    if (unaff_r9 != 0x7fffffff) goto LAB_0c186a90;
LAB_0c186a60:
    FUN_0c17fa78();
    if (uVar12 != 0) {
      load_slot_position_from_file();
    }
    func_0x0c475026();
    unaff_r5 = pbVar11;
  }
  uVar15 = func_0x0c48342c();
LAB_0c186344:
  do {
    unaff_r4[6] = *(int *)(unaff_r7 + 0x20);
LAB_0c186348:
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      unaff_r5 = (byte *)unaff_r4[1];
      iVar2 = (int)unaff_r5 - *(int *)(unaff_r7 + 0x14);
      iVar13 = on_destroy();
      if (iVar13 != 0) {
        return -1;
      }
      func_0x0c434b28(*(int *)(unaff_r7 + 0x10) + iVar2 + *unaff_r4,
                      *unaff_r4 + *(int *)(unaff_r7 + 0x10),
                      (int)unaff_r5 - *(int *)(unaff_r7 + 0x10));
      uVar15 = func_0x0c4349f0(*unaff_r4 + *(int *)(unaff_r7 + 0x10),unaff_r5 + *unaff_r4,iVar2);
    }
    uVar8 = (undefined4)(uVar15 >> 0x20);
    pbVar11 = (byte *)unaff_r4[6];
    if ((((byte *)unaff_r4[7] <= pbVar11) || (*pbVar11 == 0x7c)) || (*pbVar11 == 0x29)) {
      return 0;
    }
    iVar13 = unaff_r4[1];
    *(byte **)(unaff_r7 + 0x20) = pbVar11;
    *(int *)(unaff_r7 + 0x14) = iVar13;
    bVar1 = *pbVar11;
    if (0x5e < bVar1) {
      if (bVar1 == 0x7b) {
        if (unaff_r4[10] != 0) goto FUN_0c186070;
        if (pbVar11[1] - 0x30 < 10) {
          *(byte **)(unaff_r7 + 0x58) = pbVar11 + 1;
          FUN_0c17d92c(unaff_r7 + 0x58,1);
          pcVar10 = *(char **)(unaff_r7 + 0x58);
          if ((*pcVar10 == ',') &&
             (*(char **)(unaff_r7 + 0x58) = pcVar10 + 1, (byte)pcVar10[1] - 0x30 < 10)) {
            FUN_0c17d92c(unaff_r7 + 0x58,1);
          }
          bVar14 = **(char **)(unaff_r7 + 0x58) == '}';
LAB_0c186006:
          if (bVar14) goto FUN_0c186070;
        }
        goto LAB_0c185fa0;
      }
      if (bVar1 != 0x7d) goto LAB_0c185fa0;
code_r0x0c186014:
      iVar13 = unaff_r4[10];
joined_r0x0c186018:
      if (iVar13 == 0) goto LAB_0c185fa0;
FUN_0c186070:
      uVar15 = FUN_0c17f318();
      if ((int)uVar15 != 0) {
        return (int)uVar15;
      }
      goto LAB_0c186348;
    }
    if (bVar1 < 0x5b) {
      if (0x2e < bVar1) {
        bVar14 = bVar1 == 0x3f;
        goto LAB_0c186006;
      }
      if (0x23 < bVar1) {
        uVar7 = 0xc185fd8;
        switch(bVar1) {
        case 0x24:
          goto code_r0x0c20602a;
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x29:
        case 0x2c:
        case 0x2d:
          *(char *)((int)unaff_r4 + 6) = (char)uVar15;
          func_0x0c1baf58(pbVar11);
          func_0x0c1f0074(pbVar11);
          func_0x0c1bafe2(pbVar11,9);
          func_0x0c1be9ee(pbVar11);
          func_0x0c1c2faa(pbVar11);
          func_0x0c1c309a(pbVar11);
          uVar8 = func_0x0c1c13a8();
          func_0x0c1c2f3a(pbVar11,uVar8);
          func_0x0c1bbaba(pbVar11,0x10);
          unaff_r5 = (byte *)func_0x0c1bf09c(pbVar11);
          func_0x0c1bbaba(unaff_r5,0x10);
          uVar8 = func_0x0c1c13ec();
          uVar15 = CONCAT44(uVar8,unaff_r5);
        case 0x2a:
        case 0x2b:
          func_0x0c1c2f3a((int)uVar15,(int)(uVar15 >> 0x20));
          func_0x0c1c2faa(unaff_r5);
          func_0x0c1c2f4a(unaff_r5,0xff);
          func_0x0c1c309a(unaff_r5,0x14);
code_r0x0c20602a:
          uVar7 = 0xa0;
          uVar15 = CONCAT44(0x140,unaff_r5);
code_r0x0c206032:
          func_0x0c1baf58((int)uVar15,(int)(uVar15 >> 0x20),uVar7);
          func_0x0c1bafe2(unaff_r5,9);
          iVar13 = func_0x0c1c9880(unaff_r5);
          func_0x0c1baf58(iVar13,300,0x86);
          *(undefined2 *)(iVar13 + 0x50) = 2;
          uVar8 = func_0x0c1c13a8();
          *(undefined4 *)(iVar13 + 0x48) = uVar8;
          uVar8 = func_0x0c1c13ec();
          *(undefined4 *)(iVar13 + 0x4c) = uVar8;
          func_0x0c1cb5b4(iVar13,unaff_r7 + 8);
          func_0x0c1bafe2(iVar13,9);
          func_0x0c1bbaba(iVar13,0x10);
          unaff_r10 = func_0x0c3bb6f4(pbVar11,5);
          if (unaff_r10 != 0) {
            unaff_r5 = (byte *)func_0x0c1bf09c(unaff_r9);
            func_0x0c44f0f4();
            func_0x0c1baf58(unaff_r5,0xc3,0x140);
            func_0x0c1f0074(unaff_r5);
            uVar8 = 9;
code_r0x0c2060c2:
            func_0x0c1bafe2(unaff_r5,uVar8);
            func_0x0c1c2f4a(unaff_r5);
            func_0x0c1be9ee(unaff_r5);
            func_0x0c1c2faa(unaff_r5);
            func_0x0c1c309a(unaff_r5);
            func_0x0c1bbaba(unaff_r5,0x10);
            iVar13 = func_0x0c1deba0(unaff_r5);
            func_0x0c1bbaba(iVar13,0x10);
            func_0x0c1be9ee(iVar13);
            if (iVar13 != 0) {
              func_0x0c1e17d8(iVar13,unaff_r10);
              func_0x0c1dee00(iVar13,900);
            }
            func_0x0c1bafe2(iVar13,9,0);
            func_0x0c1f0074(iVar13,0);
            func_0x0c1c2faa(iVar13,0);
            func_0x0c1c309a(iVar13,0);
            func_0x0c1c2784(pbVar11);
            if (iRam200ca660 != 0) {
              func_0x0c3b478a();
              iRam200ca660 = 0;
            }
            iRam200ca660 = func_0x0c3bb6f4(unaff_r5,5);
            if (iRam200ca660 != 0) {
              iVar13 = func_0x0c1deba0(unaff_r9);
              func_0x0c1bbaba(iVar13,0x10);
              func_0x0c1be9ee(iVar13,0);
              if (iVar13 != 0) {
                func_0x0c1e17d8(iVar13,iRam200ca660);
              }
              func_0x0c1bafe2(iVar13,9,0);
              func_0x0c1bba44(iVar13,2);
              func_0x0c1c2784(unaff_r5);
              func_0x0c3b478a(unaff_r10);
              uVar8 = func_0x0c1debbc(unaff_r9);
              uVar7 = func_0x0c1c13ec();
              func_0x0c1c303a(uVar8,uVar7,0);
              func_0x0c2eee14(uVar8,0x200c9c9c,0xff,0);
              func_0x0c1c304a(uVar8,0xff,0);
              func_0x0c1bafe2(uVar8,9,0);
              func_0x0c1e44d8(uVar8,0);
              func_0x0c1b913a(uVar8,0x140);
              func_0x0c1c308a(uVar8,2,0);
              uVar7 = func_0x0c0645e0(0x2c68f15d);
              func_0x0c1e3e08(uVar8,uVar7);
              func_0x0c1bba44(uVar8,2);
              func_0x0c1c1158(uVar8,&UNK_0c27f219,7,0);
              func_0x0c1bafe2(uVar8,2,0,0x19f);
              func_0x0c1c1158(iVar13,&UNK_0c27bd59,7,0);
              uVar8 = 4;
              uRam200c9a7c = 1;
              uVar7 = 0x2c693cf3;
              goto code_r0x0c205efc;
            }
          }
          uVar7 = 0x2c69039b;
          uVar8 = 3;
code_r0x0c205efc:
          iVar13 = func_0x0c06b0e8(uVar8,uVar7,0x2c68a8b2,0x2c694da6);
          return iVar13;
        case 0x28:
          goto code_r0x0c2060c2;
        case 0x2e:
          goto code_r0x0c206032;
        }
      }
LAB_0c185fa0:
      uVar3 = cur_page();
      if ((int)uVar3 < 0) {
        return -1;
      }
LAB_0c18646a:
      unaff_r5 = (byte *)unaff_r4[1];
      unaff_r11 = unaff_r4[0xd];
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
        load_slot_position_from_file();
      }
      if ((int)uVar3 < 0x40000000) {
        if (unaff_r4[0xb] != 0) {
          uVar3 = FUN_0c17d88c(uVar3,unaff_r4[10]);
        }
        if ((int)uVar3 < 0x10000) {
          load_slot_position_from_file();
          uVar15 = func_0x0c14abd6();
        }
        else {
          uVar15 = FUN_0c17fa78();
        }
      }
      else {
        iVar13 = FUN_0c185e84();
        uVar15 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
        if (iVar13 != 0) {
          return -1;
        }
      }
      goto LAB_0c186058;
    }
    switch(bVar1) {
    case 0x5c:
      uVar3 = (uint)pbVar11[1];
      if (uVar3 == 0x42) {
code_r0x0c186338:
        uVar15 = load_slot_position_from_file();
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 2;
        break;
      }
      if (0x42 < uVar3) {
        if (uVar3 == 0x62) goto code_r0x0c186338;
        if (uVar3 == 0x6b) {
          *(byte **)(unaff_r7 + 0x44) = pbVar11;
          if (pbVar11[2] == 0x3c) {
            unaff_r5 = (byte *)(unaff_r4 + 0x17);
            *(byte **)(unaff_r7 + 0x44) = pbVar11 + 3;
            iVar13 = func_0x0c441d3c(unaff_r5,unaff_r7 + 0x44);
            if (iVar13 == 0) {
              iVar13 = watchface_manager_generate_preview_file_in_canvas();
              if ((-1 < iVar13) || (iVar13 = FUN_0c17ff1c(), -1 < iVar13)) {
                *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x44);
                goto code_r0x0c186412;
              }
              if (unaff_r4[10] == 0) {
                if (unaff_r4[0xf] < 0) {
                  FUN_0c17ffd2();
                }
                iVar13 = unaff_r4[0xf];
                goto joined_r0x0c186018;
              }
            }
            else if (unaff_r4[10] == 0) {
              if (unaff_r4[0xf] < 0) {
                FUN_0c17ffd2();
              }
              iVar13 = unaff_r4[0xf];
              goto joined_r0x0c186018;
            }
          }
          else if (unaff_r4[10] == 0) {
            if (unaff_r4[0xf] < 0) {
              FUN_0c17ffd2();
            }
            iVar13 = unaff_r4[0xf];
            goto joined_r0x0c186018;
          }
          goto FUN_0c186070;
        }
        goto LAB_0c185fa0;
      }
      if (uVar3 == 0x30) {
        *(byte **)(unaff_r7 + 0x20) = pbVar11 + 2;
        if (unaff_r4[10] == 0) {
          uVar3 = 0;
          if (pbVar11[2] - 0x30 < 8) {
            *(byte **)(unaff_r7 + 0x20) = pbVar11 + 3;
            uVar3 = pbVar11[2] - 0x30;
            if (pbVar11[3] - 0x30 < 8) {
              *(byte **)(unaff_r7 + 0x20) = pbVar11 + 4;
              bVar1 = pbVar11[3];
code_r0x0c186462:
              uVar3 = ((uint)bVar1 + uVar3 * 8) - 0x30;
            }
          }
        }
        else {
          if (pbVar11[2] - 0x30 < 10) goto FUN_0c186070;
          uVar3 = 0;
        }
        goto LAB_0c18646a;
      }
      if (8 < uVar3 - 0x31) goto LAB_0c185fa0;
      unaff_r5 = pbVar11 + 1;
      *(byte **)(unaff_r7 + 0x20) = unaff_r5;
      iVar13 = FUN_0c17d92c(unaff_r7 + 0x20,0);
      if ((-1 < iVar13) && ((iVar13 < unaff_r4[0xd] || (iVar2 = FUN_0c17ffd2(), iVar13 < iVar2)))) {
code_r0x0c186412:
        unaff_r5 = (byte *)unaff_r4[1];
        unaff_r11 = unaff_r4[0xd];
        uVar15 = FUN_0c17d914();
        goto LAB_0c18617e;
      }
      if (unaff_r4[10] == 0) {
        *(byte **)(unaff_r7 + 0x20) = unaff_r5;
        pbVar5 = (byte *)(uint)pbVar11[1];
        if (pbVar5 < (byte *)0x38) {
          pbVar9 = pbVar5;
          if (pbVar5 < (byte *)0x34) {
            pbVar9 = pbVar11 + 2;
          }
          if (pbVar5 < (byte *)0x34) {
            *(byte **)(unaff_r7 + 0x20) = pbVar9;
          }
          pbVar9 = *(byte **)(unaff_r7 + 0x20);
          uVar3 = 0;
          if (pbVar5 < (byte *)0x34) {
            uVar3 = (uint)pbVar11[1];
          }
          if (pbVar5 < (byte *)0x34) {
            uVar3 = uVar3 - 0x30;
          }
          if (*pbVar9 - 0x30 < 8) {
            *(byte **)(unaff_r7 + 0x20) = pbVar9 + 1;
            uVar3 = ((uint)*pbVar9 + uVar3 * 8) - 0x30;
            if (pbVar9[1] - 0x30 < 8) {
              *(byte **)(unaff_r7 + 0x20) = pbVar9 + 2;
              bVar1 = pbVar9[1];
              goto code_r0x0c186462;
            }
          }
        }
        else {
          *(byte **)(unaff_r7 + 0x20) = pbVar11 + 2;
          uVar3 = (uint)pbVar11[1];
        }
        goto LAB_0c18646a;
      }
      goto FUN_0c186070;
    case 0x5d:
      goto code_r0x0c186014;
    case 0x5e:
      *(byte **)(unaff_r7 + 0x20) = pbVar11 + 1;
LAB_0c186022:
      uVar15 = load_slot_position_from_file();
      break;
    default:
      unaff_r5 = *(byte **)(unaff_r7 + 0x14);
      unaff_r11 = unaff_r4[0xd];
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
        load_slot_position_from_file();
      }
      iVar13 = unaff_r4[0x10];
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(int *)(unaff_r7 + 0x3c) = iVar13;
      *(undefined **)(unaff_r7 + 0x40) = &UNK_0c1f0727;
      iVar13 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = iVar13 + 1;
      bVar14 = *(char *)(iVar13 + 1) == '^';
      if (bVar14) {
        iVar13 = iVar13 + 2;
      }
      if (bVar14) {
        *(int *)(unaff_r7 + 0x24) = iVar13;
      }
      goto LAB_0c18653a;
    }
  } while( true );
LAB_0c18653a:
  if (**(char **)(unaff_r7 + 0x24) == ']') goto LAB_0c186612;
  uVar3 = cur_page();
  if ((int)uVar3 < 0) goto LAB_0c18662a;
  pcVar10 = *(char **)(unaff_r7 + 0x24);
  if ((*pcVar10 == '-') && (pcVar10[1] != ']')) {
    *(char **)(unaff_r7 + 0x28) = pcVar10 + 1;
    if (0x3fffffff < uVar3) {
      if (unaff_r4[10] == 0) goto LAB_0c1865c4;
      sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
      goto LAB_0c18657c;
    }
    uVar12 = cur_page();
    if ((int)uVar12 < 0) goto LAB_0c18662a;
    if (0x3fffffff < uVar12) {
      sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
      if (unaff_r4[10] == 0) goto LAB_0c1865c4;
      goto LAB_0c18657c;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x28);
    if (uVar12 < uVar3) goto LAB_0c18657c;
    *(uint *)(unaff_r7 + 0x58) = uVar3;
    *(uint *)(unaff_r7 + 0x5c) = uVar12 + 1;
LAB_0c1865f6:
    iVar13 = trial_timeout_cb(unaff_r7 + 0x30,unaff_r7 + 0x58,2);
  }
  else {
LAB_0c1865c4:
    if (uVar3 < 0x40000000) {
      *(uint *)(unaff_r7 + 0x58) = uVar3;
      *(uint *)(unaff_r7 + 0x5c) = uVar3 + 1;
      goto LAB_0c1865f6;
    }
    iVar13 = trial_timeout_cb(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x4c),
                              *(undefined4 *)(unaff_r7 + 0x44));
    sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x44);
  }
  if (iVar13 != 0) goto LAB_0c18657c;
  goto LAB_0c18653a;
code_r0x0c186186:
  param_4 = (uint)*unaff_r6;
  goto code_r0x0c186188;
LAB_0c186612:
  if (unaff_r4[0xb] == 0) {
LAB_0c186616:
    if ((!bVar14) || (iVar13 = app_widget_on_click_event(unaff_r7 + 0x30), iVar13 == 0)) {
      iVar13 = FUN_0c185e84();
      if (iVar13 == 0) {
        uVar15 = sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x24) + 1;
LAB_0c186058:
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          uVar15 = load_slot_position_from_file();
        }
LAB_0c18617e:
        unaff_r6 = *(byte **)(unaff_r7 + 0x20);
        if (-1 < (int)unaff_r5) goto code_r0x0c186186;
        goto LAB_0c186344;
      }
      goto LAB_0c18662a;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x60) = 0;
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined **)(unaff_r7 + 0x68) = &UNK_0c1f0727;
    *(undefined4 *)(unaff_r7 + 0x28) = 0x61;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x7b;
    iVar13 = get_watchface_resource
                       (unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x38),
                        *(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x28);
    if (iVar13 == 0) {
      for (; iVar13 < *(int *)(unaff_r7 + 0x58); iVar13 = iVar13 + 1) {
        *(int *)(*(int *)(unaff_r7 + 0x60) + iVar13 * 4) =
             *(int *)(*(int *)(unaff_r7 + 0x60) + iVar13 * 4) + -0x20;
      }
      iVar13 = trial_timeout_cb(unaff_r7 + 0x30);
    }
    sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x58);
    if (iVar13 == 0) goto LAB_0c186616;
  }
LAB_0c18657c:
  FUN_0c17f318();
LAB_0c18662a:
  sleep_mode_reminder_lvx_event_cb(unaff_r7 + 0x30);
  return -1;
}



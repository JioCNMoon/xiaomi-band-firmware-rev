//  @ 0xc20db04  (thumb)

void FUN_0c20db04(byte *param_1)

{
  uint *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iStack_e4;
  uint uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  uint uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined1 auStack_b0 [8];
  int iStack_a8;
  uint uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  bVar2 = *param_1;
  uVar12 = (uint)bVar2;
  if (uVar12 != 0) {
    uVar4 = 3;
    uVar8 = 0x2c69264e;
LAB_0c20db1a:
    func_0x0c06b0e8(uVar4,uVar8,0x2c695608,0x2c696931,uVar12);
    return;
  }
  iVar15 = *(int *)(param_1 + 0x18);
  if ((*(char *)(iVar15 + 0x14) != '\0') && (*(char *)(iVar15 + 0x15) != '\0')) {
    uRam200ca798 = uVar12;
    func_0x0c06b0e8(6,0x2c696193,0x2c695608,0x2c696931);
    bRam200c8d28 = bVar2;
    FUN_0c207d84();
    FUN_0c20d8e8();
    return;
  }
  bRam200c8d28 = 1;
  uRam200ca798 = 0;
  for (iVar13 = 0; piVar11 = piRam200a1e9c, iVar13 < (int)(uint)*(ushort *)(iVar15 + 0xc);
      iVar13 = iVar13 + 1) {
    iVar7 = iVar13 * 0x1c;
    iVar16 = *(int *)(iVar15 + 0x10) + iVar7;
    if (*(char *)(iVar16 + 0x14) != '\0') {
      func_0x0c06b0e8(6,0x2c6961b7,0x2c695608,0x2c696931,iVar13,*(undefined4 *)(iVar16 + 0xc),
                      *(undefined4 *)(iVar16 + 0x10),
                      *(undefined4 *)(*(int *)(iVar15 + 0x10) + iVar7),iRam200ca9e0);
      iVar16 = iRam200ca9e0;
      iVar5 = *(int *)(iVar15 + 0x10) + iVar7;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + iRam200ca9e0 * -900;
      iVar7 = *(int *)(iVar15 + 0x10) + iVar7;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + iVar16 * -900;
    }
  }
  func_0x0c03b094(0,&uStack_58);
  uVar12 = 0;
  while (piVar11 != (int *)0x0) {
    piVar17 = *(int **)((int)piVar11 + iRam200a1e98 + 4);
    puVar1 = (uint *)(piVar11 + 3);
    piVar11 = piVar17;
    if (iStack_54 < (int)(uint)(uStack_58 < *puVar1)) {
      uVar12 = uVar12 + 1;
    }
  }
  if (uVar12 == *(ushort *)(iVar15 + 0xc)) {
    for (iVar13 = 0; iVar13 < (int)(uint)*(ushort *)(iVar15 + 0xc); iVar13 = iVar13 + 1) {
      piVar17 = (int *)(*(int *)(iVar15 + 0x10) + iVar13 * 0x1c);
      piVar11 = piRam200a1e9c;
LAB_0c20dcf4:
      do {
        do {
          piVar14 = piVar11;
          if (piVar14 == (int *)0x0) {
LAB_0c20dcf6:
            func_0x0c06b0e8(6,0x2c696480,0x2c695608,0x2c6968f4,
                            *(undefined4 *)(*(int *)(iVar15 + 0x10) + iVar13 * 0x1c));
            goto LAB_0c20db9a;
          }
          piVar11 = *(int **)((int)piVar14 + iRam200a1e98 + 4);
        } while ((((piVar17[3] != piVar14[3]) || (piVar17[4] != piVar14[4])) ||
                 ((char)piVar17[5] != (char)piVar14[5])) || (piVar17[6] != piVar14[6]));
        if (*piVar17 != 0) {
          if (*piVar14 == 0) goto LAB_0c20dcf6;
          iVar7 = func_0x0c434c78();
          if (iVar7 == 0) goto LAB_0c20dd4e;
          goto LAB_0c20dcf4;
        }
        if (*piVar14 != 0) goto LAB_0c20dcf6;
LAB_0c20dd4e:
        if (piVar17[1] != 0) {
          if (piVar14[1] == 0) goto LAB_0c20dcf6;
          iVar7 = func_0x0c434c78();
          if (iVar7 == 0) goto LAB_0c20dd5a;
          goto LAB_0c20dcf4;
        }
        if (piVar14[1] != 0) goto LAB_0c20dcf6;
LAB_0c20dd5a:
        if (piVar17[2] == 0) {
          if (piVar14[2] != 0) goto LAB_0c20dcf6;
          break;
        }
        if (piVar14[2] == 0) goto LAB_0c20dcf6;
        iVar7 = func_0x0c434c78();
      } while (iVar7 != 0);
    }
    if (*(ushort *)(iVar15 + 0xc) == 0) {
      uVar4 = 0x2c6961ee;
    }
    else {
      uVar4 = 0x2c696205;
    }
    func_0x0c06b0e8(6,uVar4,0x2c695608,0x2c6968f4);
    uVar12 = (uint)*(ushort *)(iVar15 + 0xc);
    uVar4 = 6;
    uVar8 = 0x2c69624c;
    goto LAB_0c20db1a;
  }
  func_0x0c06b0e8(6,0x2c696224,0x2c695608,0x2c6968f4);
LAB_0c20db9a:
  uVar3 = *(ushort *)(iVar15 + 0xc);
  uVar9 = uVar3;
  if (0x14 < uVar3) {
    uVar9 = 0x14;
  }
  if (0x14 < uVar3) {
    *(ushort *)(iVar15 + 0xc) = uVar9;
  }
  func_0x0c06b0e8(6,0x2c696282,0x2c695608,0x2c696931,0x14,*(undefined2 *)(iVar15 + 0xc));
  piVar11 = piRam200a1e9c;
  uVar10 = 0x14 - *(ushort *)(iVar15 + 0xc);
  func_0x0c06b0e8(6,0x2c648194,0x2c695608,0x2c6968b9);
  func_0x0c03b094(0,&uStack_c0);
  uVar12 = 0;
  while (piVar17 = piRam200a1ea0, piVar11 != (int *)0x0) {
    piVar17 = *(int **)((int)piVar11 + iRam200a1e98 + 4);
    uStack_58 = uStack_c0;
    iStack_54 = iStack_bc;
    func_0x0c0712d4(&uStack_58,auStack_b0);
    if ((-iStack_bc < (int)(uint)((uint)piVar11[3] < uStack_c0)) &&
       (((char)piVar11[5] == '\0' || (7 < iStack_a8)))) {
      uVar12 = uVar12 + 1;
      func_0x0c06b0e8(6,0x2c6962b9,0x2c695608,0x2c6968b9,*piVar11);
      piVar11 = piVar17;
    }
    else {
      FUN_0c207cb8(piVar11);
      if (*piVar11 != 0) {
        func_0x0c1d8498();
        *piVar11 = 0;
      }
      if (piVar11[1] != 0) {
        func_0x0c1d8498();
        piVar11[1] = 0;
      }
      if (piVar11[2] != 0) {
        func_0x0c1d8498();
        piVar11[2] = 0;
      }
      func_0x0c1d7ece(0x200a1e98,piVar11);
      func_0x0c1d8498(piVar11);
      piVar11 = piVar17;
    }
  }
  while (piVar17 != (int *)0x0) {
    piVar11 = *(int **)((int)piVar17 + iRam200a1e98);
    uStack_c8 = piVar17[4];
    iStack_c4 = 0;
    func_0x0c0712d4(&uStack_c8,&uStack_84);
    uStack_c8 = uStack_c0;
    iStack_c4 = iStack_bc;
    func_0x0c0712d4(&uStack_c8,&uStack_58);
    if (((-iStack_bc < (int)(uint)((uint)piVar17[4] < uStack_c0)) &&
        (((iStack_78 != iStack_4c || (iStack_74 != iStack_48)) || (iStack_70 != iStack_44)))) ||
       (uVar10 <= uVar12)) {
      FUN_0c207cb8(piVar17);
      if (*piVar17 != 0) {
        func_0x0c1d8498();
        *piVar17 = 0;
      }
      if (piVar17[1] != 0) {
        func_0x0c1d8498();
        piVar17[1] = 0;
      }
      if (piVar17[2] != 0) {
        func_0x0c1d8498();
        piVar17[2] = 0;
      }
      func_0x0c1d7ece(0x200a1e98,piVar17);
      func_0x0c1d8498(piVar17);
      piVar17 = piVar11;
    }
    else {
      uVar12 = uVar12 + 1;
      func_0x0c06b0e8(6,0x2c6962df,0x2c695608,0x2c6968b9,uVar12,uVar10,(char)piVar17[5],piVar17[3],
                      piVar17[4],piVar17[6],*piVar17);
      piVar17 = piVar11;
    }
  }
  func_0x0c06b0e8(6,0x2c696345,0x2c695608,0x2c696931,*(undefined2 *)(iVar15 + 0xc),uVar12);
  for (iStack_e4 = 0; iStack_e4 < (int)(uint)*(ushort *)(iVar15 + 0xc); iStack_e4 = iStack_e4 + 1) {
    iVar13 = *(int *)(iVar15 + 0x10);
    iVar16 = iStack_e4 * 0x1c;
    iVar7 = iVar13 + iVar16;
    if (iVar7 == 0) {
      uVar4 = 0x2c6a9abb;
LAB_0c20df78:
      func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c69686e,uVar4,uVar12);
    }
    else {
      if (*(int *)(iVar13 + iVar16) == 0) {
        uVar4 = 0x2c69636f;
        goto LAB_0c20df78;
      }
      if (*(int *)(iVar7 + 4) == 0) {
        uVar4 = 0x2c69637a;
        goto LAB_0c20df78;
      }
      if (*(int *)(iVar7 + 8) == 0) {
        uVar4 = 0x2c69638b;
        goto LAB_0c20df78;
      }
      func_0x0c03b094(0,&uStack_58);
      if (-iStack_54 < (int)(uint)(*(uint *)(iVar7 + 0x10) < uStack_58)) {
        uVar12 = *(uint *)(iVar13 + iVar16);
        func_0x0c06b0e8(6,0x2c696399,0x2c695608,0x2c69686e,uStack_58,uVar12,*(uint *)(iVar7 + 0x10))
        ;
      }
      else {
        piVar11 = (int *)func_0x0c1d7e00(0x200a1e98);
        if (piVar11 == (int *)0x0) {
LAB_0c20e124:
          func_0x0c06b0e8(3,0x2c6963e0,0x2c695608,0x2c69686e);
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              func_0x0c1d8498();
              *piVar11 = 0;
            }
            if (piVar11[1] != 0) {
              func_0x0c1d8498();
              piVar11[1] = 0;
            }
            if (piVar11[2] != 0) {
              func_0x0c1d8498();
              piVar11[2] = 0;
            }
            func_0x0c1d7ece(0x200a1e98,piVar11);
            func_0x0c1d8498(piVar11);
          }
        }
        else {
          if (*(int *)(iVar13 + iVar16) == 0) {
            puVar6 = (undefined1 *)func_0x0c071170(1);
            *piVar11 = (int)puVar6;
            *puVar6 = 0;
          }
          else {
            iVar5 = func_0x0c434888(*(int *)(iVar13 + iVar16));
            iVar5 = func_0x0c1d78e8(iVar5 + 1);
            *piVar11 = iVar5;
            if (iVar5 == 0) goto LAB_0c20e124;
            uVar4 = *(undefined4 *)(iVar13 + iVar16);
            iVar13 = func_0x0c434888(uVar4);
            func_0x0c1ba740(iVar5,uVar4,iVar13 + 1);
          }
          if (*(int *)(iVar7 + 4) == 0) {
            puVar6 = (undefined1 *)func_0x0c071170(1);
            piVar11[1] = (int)puVar6;
            *puVar6 = 0;
          }
          else {
            iVar13 = func_0x0c434888(*(int *)(iVar7 + 4));
            iVar13 = func_0x0c1d78e8(iVar13 + 1);
            piVar11[1] = iVar13;
            if (iVar13 == 0) goto LAB_0c20e124;
            uVar4 = *(undefined4 *)(iVar7 + 4);
            iVar16 = func_0x0c434888(uVar4);
            func_0x0c1ba740(iVar13,uVar4,iVar16 + 1);
          }
          if (*(int *)(iVar7 + 8) == 0) {
            puVar6 = (undefined1 *)func_0x0c071170(1);
            piVar11[2] = (int)puVar6;
            *puVar6 = 0;
          }
          else {
            iVar13 = func_0x0c434888(*(int *)(iVar7 + 8));
            iVar13 = func_0x0c1d78e8(iVar13 + 1);
            piVar11[2] = iVar13;
            if (iVar13 == 0) goto LAB_0c20e124;
            uVar4 = *(undefined4 *)(iVar7 + 8);
            iVar16 = func_0x0c434888(uVar4);
            func_0x0c1ba740(iVar13,uVar4,iVar16 + 1);
          }
          piVar11[3] = *(int *)(iVar7 + 0xc);
          piVar11[4] = *(int *)(iVar7 + 0x10);
          *(undefined1 *)(piVar11 + 5) = *(undefined1 *)(iVar7 + 0x14);
          piVar11[6] = *(int *)(iVar7 + 0x18);
          piVar11[8] = 5;
          piVar11[9] = 0;
          *(undefined1 *)(piVar11 + 10) = 0;
          func_0x0c47e864(piVar11);
        }
      }
    }
  }
  func_0x0c3b466c(0x1b0001,0,1);
  FUN_0c20d8e8();
  hyn_tp_init();
  iVar15 = func_0x0c1d7f7a(0x200a1e98);
  uStack_84 = 0;
  iStack_80 = 0;
  uStack_7c = 0;
  iStack_80 = func_0x0c1d78e8(iVar15 * 0x1c);
  for (piVar11 = piRam200a1e9c; piVar11 != (int *)0x0;
      piVar11 = *(int **)((int)piVar11 + iRam200a1e98 + 4)) {
    iVar15 = (uStack_84 & 0xffff) * 0x1c;
    *(int *)(iStack_80 + iVar15) = *piVar11;
    iVar15 = iStack_80 + iVar15;
    *(int *)(iVar15 + 4) = piVar11[1];
    *(int *)(iVar15 + 8) = piVar11[2];
    *(int *)(iVar15 + 0xc) = piVar11[3];
    *(int *)(iVar15 + 0x10) = piVar11[4];
    *(char *)(iVar15 + 0x14) = (char)piVar11[5];
    *(int *)(iVar15 + 0x18) = piVar11[6];
    uStack_84 = CONCAT22(uStack_84._2_2_,(short)uStack_84 + 1);
  }
  iVar15 = func_0x0c071170(0x19000);
  if (iVar15 == 0) {
    func_0x0c06b0e8(3,0x2c68a6ef,0x2c695608,0x2c696799);
LAB_0c20dc78:
    if (iStack_80 != 0) {
      func_0x0c1d8498();
    }
  }
  else {
    func_0x0c5131a8(&uStack_e0,iVar15,0x19000);
    uStack_58 = uStack_e0;
    iStack_54 = iStack_dc;
    uStack_50 = uStack_d8;
    iStack_4c = iStack_d4;
    iStack_48 = iStack_d0;
    iVar7 = func_0x0c5138d0(&uStack_58,0x2c7c7490,&uStack_84);
    iVar13 = iStack_4c;
    if (iVar7 == 0) {
      func_0x0c06b0e8(3,0x2c696406,0x2c695608,0x2c696799);
      func_0x0c1d8498(iVar15);
      goto LAB_0c20dc78;
    }
    iVar7 = func_0x0c3b7478(0x2c68a6b4,0x2c68a6ad,iVar15,iStack_4c);
    if (iVar13 == iVar7) {
      func_0x0c1d8498(iVar15);
      if (iStack_80 != 0) {
        func_0x0c1d8498();
      }
      goto LAB_0c20e222;
    }
    func_0x0c06b0e8(3,0x2c696422,0x2c695608,0x2c696799);
  }
  func_0x0c06b0e8(3,0x2c69643f,0x2c695608,0x2c696d53);
LAB_0c20e222:
  func_0x0c06b0e8(6,0x2c69645e,0x2c695608,0x2c696931);
  return;
}



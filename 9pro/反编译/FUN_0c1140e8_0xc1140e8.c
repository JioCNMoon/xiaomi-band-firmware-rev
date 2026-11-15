//  @ 0xc1140e8  (thumb)

uint FUN_0c1140e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined2 *puVar6;
  byte bVar7;
  int unaff_r4;
  uint uVar8;
  char unaff_r5;
  int unaff_r6;
  undefined4 uVar9;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar10;
  undefined4 *unaff_r9;
  int unaff_r10;
  undefined2 unaff_r11;
  bool bVar11;
  
  *(undefined4 *)(unaff_r4 + 0x14) = param_3;
  *(ushort *)(unaff_r4 + 0x46) = *(ushort *)(unaff_r4 + 0x46) | 0x10;
  *(char *)(unaff_r4 + 0x24) = unaff_r5;
  func_0x0c4349c0();
  *(undefined1 *)(unaff_r6 + 0xce) = 2;
  *(undefined1 *)(unaff_r6 + 0x149) = 0xff;
  *(undefined2 *)(unaff_r6 + 0x18) = 0x1ff;
  *(undefined4 *)(unaff_r4 + 0xc) = 0x2c64fe28;
  uVar1 = *(ushort *)(unaff_r4 + 0x46);
  *(char *)(unaff_r6 + 0x1a) = unaff_r5;
  *(ushort *)(unaff_r4 + 0x46) = uVar1 | 4;
  *(undefined2 *)(unaff_r6 + 0x54) = 0x1ff;
  cVar2 = cRam200a191a;
  *(char *)(unaff_r6 + 0x56) = unaff_r5;
  *(undefined2 *)(unaff_r6 + 0x90) = 0x1ff;
  *(char *)(unaff_r6 + 0x92) = unaff_r5;
  *(undefined2 *)(unaff_r6 + 0xcc) = unaff_r11;
  *(char *)(unaff_r4 + 0x22) = unaff_r5;
  if (cVar2 != '\0') {
    *(undefined4 *)(unaff_r8 + 0x38) = *(undefined4 *)(unaff_r10 + 0x28);
    func_0x0c4349c0(0x200bc664);
    *(undefined **)(unaff_r6 + 0x138) = &UNK_0c19516d;
    *(undefined4 *)(unaff_r4 + 0x1c) = 0x2c64fe44;
    *(char *)(unaff_r4 + 0x26) = unaff_r5;
    *(ushort *)(unaff_r4 + 0x46) = *(ushort *)(unaff_r4 + 0x46) | 0x40;
    cRam200bc664 = unaff_r5;
    func_0x0c4349c0(0x200bc6b0);
    uVar9 = *(undefined4 *)(unaff_r10 + 0x2c);
    uVar10 = *(undefined4 *)(unaff_r10 + 0x30);
    *(char *)(unaff_r4 + 0x23) = unaff_r5;
    *(undefined4 *)(unaff_r4 + 0x10) = 0x2c64fe50;
    *(ushort *)(unaff_r4 + 0x46) = *(ushort *)(unaff_r4 + 0x46) | 8;
    func_0x0c4349c0(0x200bc1f8);
    uRam200bc1fa = 3;
    cRam200bc1f8 = unaff_r5;
    uRam200bc65c = uVar9;
    uRam200bc660 = uVar10;
    iVar5 = watchface_replace_to_view(0x2d);
    if (iVar5 == 0) {
      uRam200bc50c = 10;
    }
    else {
      uRam200bc50c = *(undefined4 *)(iVar5 + 4);
    }
    iVar5 = watchface_replace_to_view(0x2e);
    if (iVar5 == 0) {
      iRam200bc510 = 2;
    }
    else {
      iRam200bc510 = *(int *)(iVar5 + 4);
    }
    iRam200bc510 = iRam200bc510 * 1000;
    uRam200a1934 = 0x2c64fe34;
    uRam200a1941 = 1;
    uRam200a1962 = uRam200a1962 | 0x20;
  }
  func_0x0c4349c0(0x200bc748,0,0x21c);
  uRam200bc76b = 0xff;
  uRam200bc78f = 0xff;
  uRam200bc7b3 = 0xff;
  uRam200bc7d7 = 0xff;
  uRam200bc91c = 0x200bbd20;
  uRam200bc914 = 2;
  uRam200bc810 = 0x2c64fe5c;
  uRam200bc81f = 4;
  uRam200bc87b = 5;
  uRam200bc878 = 0x100;
  uRam200bc80e = 0x2002;
  uRam200bc917 = 1;
  uRam200bc940 = 0;
  uRam200bbd18 = 0;
  puVar6 = (undefined2 *)FUN_0c10e820(0x10);
  if (puVar6 == (undefined2 *)0x0) {
    func_0x0c06b0e8(3,0x2c64d96f);
    return 3;
  }
  *puVar6 = 0x100;
  *(undefined **)(puVar6 + 4) = &UNK_0c18fda9;
  *(undefined **)(puVar6 + 6) = &UNK_0c18e8c5;
  func_0x0c1166b8();
  FUN_0c110210(*unaff_r9,120000);
  uVar8 = (uint)bRam200bbc30;
  if (uVar8 != 0) {
    if (uVar8 == 0xf0) {
      func_0x0c06b0e8(3,0x2c64dbac);
      uRam200bbc2a = 1;
      return 0xf0;
    }
    if (uVar8 == 0xf1) {
      func_0x0c06b0e8(3,0x2c64dbc8);
    }
    uVar9 = 0x2c64dbfe;
    goto LAB_0c1143ac;
  }
  uRam200bbd18 = (ushort)bRam200bbc30;
  bVar4 = func_0x0c434888(0x2c64d990);
  if (cRam200bc1f8 == '\0') {
LAB_0c1144ae:
    uVar8 = 0xc4;
LAB_0c1143f2:
    uVar9 = 0x2c64d9b8;
  }
  else {
    if (0x10 < bVar4) {
LAB_0c1143f0:
      uVar8 = 3;
      goto LAB_0c1143f2;
    }
    puVar6 = (undefined2 *)FUN_0c10e820(0x24);
    if (puVar6 == (undefined2 *)0x0) {
      if (cRam200bc1f8 == '\0') goto LAB_0c1144ae;
      goto LAB_0c1143f0;
    }
    *puVar6 = 0x500;
    *(undefined2 **)(unaff_r7 + 4) = puVar6 + 5;
    func_0x0c4349c0(puVar6 + 5,0,0x11);
    func_0x0c0675c0(*(undefined4 *)(unaff_r7 + 4),0x2c64d990,0x10);
    *(undefined **)(puVar6 + 0xe) = &UNK_0c18ff39;
    *(undefined1 *)(puVar6 + 0x10) = 1;
    func_0x0c1166b8(puVar6);
    FUN_0c110210(uRam200bb7f8,12000);
    uVar8 = (uint)bRam200bbc30;
    if (uVar8 == 0) {
      bRam200bbb90 = bRam200bbc30;
      *(undefined1 *)(unaff_r7 + 0x14) = 3;
      uVar8 = func_0x0c1165ac(unaff_r7 + 0x14,0x200bbb98);
      if (uVar8 == 0) {
        bVar4 = *(byte *)(unaff_r7 + 0x14);
        uVar8 = (uint)bRam200bbb90;
        puVar6 = (undefined2 *)0x200bbb98;
        bVar11 = false;
        for (bVar7 = 0; bVar7 < bVar4; bVar7 = bVar7 + 1) {
          if (*(char *)(puVar6 + 2) != '\x01') {
            *(undefined2 *)(uVar8 * 2 + 0x200bbb92) = *puVar6;
            bVar11 = true;
            uVar8 = uVar8 + 1 & 0xff;
          }
          puVar6 = puVar6 + 0xd;
        }
        if (bVar11) {
          bRam200bbb90 = (byte)uVar8;
        }
        if (cRam200bbbe6 != '\0') {
LAB_0c11451c:
          *(undefined1 *)(unaff_r7 + 0x10) = 0;
          uVar8 = FUN_0c1103b0();
          if (uVar8 == 0) {
            *(undefined2 *)(unaff_r7 + 0x14) = 0x14a0;
            iRam200bbcdc = func_0x0c071170(0x28);
            if (iRam200bbcdc == 0) {
LAB_0c1145cc:
              uVar8 = 3;
            }
            else {
              uRam200bbd18 = 3;
              bVar11 = *(char *)(unaff_r7 + 0x14) == -0x60;
              puVar6 = (undefined2 *)FUN_0c10e820(bVar11 + '\x11');
              if (puVar6 == (undefined2 *)0x0) {
                func_0x0c06b0e8(3,0x2c64dac0,3);
                goto LAB_0c1145cc;
              }
              *puVar6 = 0x103;
              *(undefined1 *)(puVar6 + 4) = 1;
              *(undefined2 **)(puVar6 + 6) = puVar6 + 8;
              func_0x0c4349f0(puVar6 + 8,unaff_r7 + 0x14,bVar11 + '\x01');
              func_0x0c1166b8(puVar6);
              FUN_0c110210(*unaff_r9,12000);
              uVar8 = (uint)bRam200bbc30;
              if (uVar8 == 0) {
                (**(code **)(iRam200bbd0c + 0x2c))(1,iRam200bbcdc + 7,unaff_r7 + 0x10,1);
              }
              else {
                func_0x0c06b0e8(3,0x2c64dae4,uVar8);
              }
            }
            if (iRam200bbcdc != 0) {
              func_0x0c07bbb2();
            }
            if (uVar8 == 0) {
              if (*(char *)(unaff_r7 + 0x10) != '\x03') {
                uRam200bbc2a = 1;
                return 0xf2;
              }
              uVar8 = FUN_0c110418(0);
              if (uVar8 == 0) {
                *(undefined4 *)(unaff_r7 + 0x14) = 0;
                uVar3 = uRam2c64dc4a;
                uRam200bbc2a = 1;
                *(undefined2 *)(unaff_r7 + 0x10) = uRam2c64dc48;
                *(undefined1 *)(unaff_r7 + 0x12) = uVar3;
                *(undefined2 *)(unaff_r7 + 0xe) = 4;
                uVar8 = FUN_0c1106c4(3,unaff_r7 + 0x10,unaff_r7 + 0xe,unaff_r7 + 0x14);
                func_0x0c4763a8(1,&UNK_0c18cdad);
                uRam200bcd40 = 0;
                return uVar8;
              }
              uVar9 = 0x2c64db04;
            }
            else {
              uVar9 = 0x2c64db37;
            }
            func_0x0c06b0e8(3,uVar9);
          }
          if (uVar8 == 0xf2) {
            uRam200bbc2a = 1;
            return 0xf2;
          }
          uVar9 = 0x2c64db59;
          goto LAB_0c1143ac;
        }
        uRam200bbd18 = 0xf;
        puVar6 = (undefined2 *)FUN_0c10e820(0xc);
        if (puVar6 == (undefined2 *)0x0) {
          uVar8 = 3;
        }
        else {
          *puVar6 = 0x201;
          *(undefined **)(puVar6 + 4) = &UNK_0c18fe71;
          func_0x0c1166b8();
          FUN_0c110210(uRam200bb7f0,12000);
          uVar8 = retry_callback(0x4c0);
          if (uVar8 != 0) {
            uRam200bbd18 = 0x28;
            puVar6 = (undefined2 *)FUN_0c10e820(0x30);
            if (puVar6 == (undefined2 *)0x0) {
              func_0x0c06b0e8(3,0x2c64da09);
              uVar8 = 3;
            }
            else {
              *puVar6 = 0x401;
              *(undefined1 *)(puVar6 + 6) = 4;
              puVar6[0x15] = 0x4c0;
              puVar6[0x16] = 7;
              func_0x0c1166b8();
              FUN_0c110210(uRam200bb7e8,12000);
              uVar8 = (uint)bRam200bbc30;
              if (uVar8 != 0) {
                func_0x0c06b0e8(3,0x2c64da3c,uVar8);
              }
            }
          }
          iVar5 = retry_callback(0x410);
          if (iVar5 != 0) {
            uRam200bbd18 = 0xf;
            uVar8 = func_0x0c1167ec(0x410,1);
            if (uVar8 == 0) {
              FUN_0c110210(uRam200bb7f0,12000);
              uVar8 = (uint)bRam200bbc30;
              if (uVar8 == 0) {
                cRam200bbbe6 = '\x01';
                goto LAB_0c11451c;
              }
              uVar9 = 0x2c64da6a;
            }
            else {
              uVar9 = 0x2c64da93;
            }
            func_0x0c06b0e8(3,uVar9,uVar8);
          }
          cRam200bbbe6 = '\x01';
          if (uVar8 == 0) goto LAB_0c11451c;
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c64d9de);
      }
      uVar9 = 0x2c64db81;
      goto LAB_0c1143ac;
    }
    uVar9 = 0x2c64d997;
  }
  func_0x0c06b0e8(3,uVar9,uVar8);
  uVar9 = 0x2c64dc1b;
LAB_0c1143ac:
  func_0x0c06b0e8(3,uVar9,uVar8);
  uRam200bbd18 = 1;
  func_0x0c44e440();
  FUN_0c110210(*unaff_r9,12000);
  FUN_0c110fd8(0x200bb7ec);
  FUN_0c110fd8(0x200bb7e8);
  FUN_0c110fd8(0x200bb7f0);
  FUN_0c110fd8(0x200bb7f8);
  FUN_0c110fd8(0x200bb7fc);
  func_0x0c11bb30();
  return uVar8;
}



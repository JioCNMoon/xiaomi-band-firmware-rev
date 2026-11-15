// grid_layout2_exit_edit @ 0xc11400c  (thumb)

uint grid_layout2_exit_edit(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined2 uStack_32;
  ushort uStack_30;
  undefined1 uStack_2e;
  uint auStack_2c [2];
  
  uRam200bbb8c = param_1;
  uRam200bb7ec = img_press_long_cb();
  uRam200bb7e8 = img_press_long_cb();
  uRam200bb7f0 = img_press_long_cb();
  uRam200bb7f8 = img_press_long_cb();
  uRam200bb7fc = img_press_long_cb();
  cRam200bbbe6 = '\0';
  uRam200bbc32 = 0;
  uRam200bbc14 = 0;
  uRam200bbc16 = 0;
  func_0x0c4349c0(0x200bbbec,0,0x28);
  func_0x0c119e4c();
  uRam200a1968 = 1;
  iRam200bbd0c = 0x200bbd20;
  func_0x0c4349c0(0x200a191c,0,0x4c);
  uRam200a191c = uRam200a191c | 1;
  uRam200a1950 = 10;
  uRam200a1958 = 2;
  uRam200a1944 = 0;
  uRam200a1948 = 0;
  uRam200a194c = 0;
  uRam200a1966 = 5;
  func_0x0c4349c0(0x200bbe4c,0,0x260);
  uRam200bbe94 = 500;
  uRam200bc0a9 = 4;
  uRam200a1924 = 0x2c64fe1c;
  uRam200a193d = 1;
  uRam200bbe7c = 0xffff;
  func_0x0c4349c0(0x200bbd78,0,0xd4);
  uRam200a1930 = 0x2c64fe10;
  uRam200a1962 = uRam200a1962 | 0x10;
  uRam200a1940 = 1;
  func_0x0c4349c0(0x200bc0ac,0,0x14c);
  uRam200bc17a = 2;
  uRam200bc1f5 = 0xff;
  uRam200bc0c4 = 0x1ff;
  uRam200a1928 = 0x2c64fe28;
  uRam200bc0c6 = 1;
  uRam200a1962 = uRam200a1962 | 4;
  uRam200bc100 = 0x1ff;
  uRam200bc102 = 1;
  uRam200bc13c = 0x1ff;
  uRam200bc13e = 1;
  uRam200bc178 = 0;
  uRam200a193e = 1;
  if (cRam200a191a != '\0') {
    uRam200bbe84 = uRam200bbd48;
    func_0x0c4349c0(0x200bc664,0,0x4c);
    puRam200bc1e4 = &UNK_0c19516d;
    uRam200a1938 = 0x2c64fe44;
    uRam200a1942 = 1;
    uRam200a1962 = uRam200a1962 | 0x40;
    uRam200bc664 = 1;
    func_0x0c4349c0(0x200bc6b0,0,0x70);
    uVar1 = uRam200bbd50;
    uVar5 = uRam200bbd4c;
    uRam200a193f = 1;
    uRam200a192c = 0x2c64fe50;
    uRam200a1962 = uRam200a1962 | 8;
    func_0x0c4349c0(0x200bc1f8,0,0x46c);
    cRam200bc1f8 = '\x01';
    uRam200bc1fa = 3;
    uRam200bc65c = uVar5;
    uRam200bc660 = uVar1;
    iVar3 = watchface_replace_to_view(0x2d);
    if (iVar3 == 0) {
      uRam200bc50c = 10;
    }
    else {
      uRam200bc50c = *(undefined4 *)(iVar3 + 4);
    }
    iVar3 = watchface_replace_to_view(0x2e);
    if (iVar3 == 0) {
      iRam200bc510 = 2;
    }
    else {
      iRam200bc510 = *(int *)(iVar3 + 4);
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
  puVar4 = (undefined2 *)FUN_0c10e820(0x10);
  if (puVar4 == (undefined2 *)0x0) {
    func_0x0c06b0e8(3,0x2c64d96f);
    return 3;
  }
  *puVar4 = 0x100;
  *(undefined **)(puVar4 + 4) = &UNK_0c18fda9;
  *(undefined **)(puVar4 + 6) = &UNK_0c18e8c5;
  func_0x0c1166b8();
  FUN_0c110210(uRam200bb7ec,120000);
  uVar7 = (uint)bRam200bbc30;
  if (uVar7 != 0) {
    if (uVar7 == 0xf0) {
      func_0x0c06b0e8(3,0x2c64dbac);
      uRam200bbc2a = 1;
      return 0xf0;
    }
    if (uVar7 == 0xf1) {
      func_0x0c06b0e8(3,0x2c64dbc8);
    }
    uVar5 = 0x2c64dbfe;
    goto LAB_0c1143ac;
  }
  uRam200bbd18 = (ushort)bRam200bbc30;
  bVar2 = func_0x0c434888(0x2c64d990);
  if (cRam200bc1f8 == '\0') {
LAB_0c1144ae:
    uVar7 = 0xc4;
LAB_0c1143f2:
    uVar5 = 0x2c64d9b8;
  }
  else {
    if (0x10 < bVar2) {
LAB_0c1143f0:
      uVar7 = 3;
      goto LAB_0c1143f2;
    }
    puVar4 = (undefined2 *)FUN_0c10e820(0x24);
    if (puVar4 == (undefined2 *)0x0) {
      if (cRam200bc1f8 == '\0') goto LAB_0c1144ae;
      goto LAB_0c1143f0;
    }
    *puVar4 = 0x500;
    func_0x0c4349c0(puVar4 + 5,0,0x11);
    func_0x0c0675c0(puVar4 + 5,0x2c64d990,0x10);
    *(undefined **)(puVar4 + 0xe) = &UNK_0c18ff39;
    *(undefined1 *)(puVar4 + 0x10) = 1;
    func_0x0c1166b8(puVar4);
    FUN_0c110210(uRam200bb7f8,12000);
    uVar7 = (uint)bRam200bbc30;
    if (uVar7 == 0) {
      bRam200bbb90 = bRam200bbc30;
      auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,3);
      uVar7 = func_0x0c1165ac(auStack_2c,0x200bbb98);
      if (uVar7 == 0) {
        uVar6 = (uint)bRam200bbb90;
        puVar4 = (undefined2 *)0x200bbb98;
        bVar8 = false;
        for (uVar7 = 0; (uVar7 & 0xff) < (auStack_2c[0] & 0xff); uVar7 = uVar7 + 1) {
          if (*(char *)(puVar4 + 2) != '\x01') {
            *(undefined2 *)(uVar6 * 2 + 0x200bbb92) = *puVar4;
            bVar8 = true;
            uVar6 = uVar6 + 1 & 0xff;
          }
          puVar4 = puVar4 + 0xd;
        }
        if (bVar8) {
          bRam200bbb90 = (byte)uVar6;
        }
        if (cRam200bbbe6 != '\0') {
LAB_0c11451c:
          uStack_30 = uStack_30 & 0xff00;
          uVar7 = FUN_0c1103b0();
          if (uVar7 == 0) {
            auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,0x14a0);
            iRam200bbcdc = func_0x0c071170(0x28);
            if (iRam200bbcdc == 0) {
LAB_0c1145cc:
              uVar7 = 3;
            }
            else {
              uRam200bbd18 = 3;
              bVar8 = (auStack_2c[0] & 0xff) == 0xa0;
              puVar4 = (undefined2 *)FUN_0c10e820(bVar8 + '\x11');
              if (puVar4 == (undefined2 *)0x0) {
                func_0x0c06b0e8(3,0x2c64dac0,3);
                goto LAB_0c1145cc;
              }
              *puVar4 = 0x103;
              *(undefined1 *)(puVar4 + 4) = 1;
              *(undefined2 **)(puVar4 + 6) = puVar4 + 8;
              func_0x0c4349f0(puVar4 + 8,auStack_2c,bVar8 + '\x01');
              func_0x0c1166b8(puVar4);
              FUN_0c110210(uRam200bb7ec,12000);
              uVar7 = (uint)bRam200bbc30;
              if (uVar7 == 0) {
                (**(code **)(iRam200bbd0c + 0x2c))(1,iRam200bbcdc + 7,&uStack_30,1);
              }
              else {
                func_0x0c06b0e8(3,0x2c64dae4,uVar7);
              }
            }
            if (iRam200bbcdc != 0) {
              func_0x0c07bbb2();
            }
            if (uVar7 == 0) {
              if ((char)uStack_30 != '\x03') {
                uRam200bbc2a = 1;
                return 0xf2;
              }
              uVar7 = FUN_0c110418(0);
              if (uVar7 == 0) {
                uRam200bbc2a = 1;
                uStack_30 = uRam2c64dc48;
                uStack_2e = uRam2c64dc4a;
                uStack_32 = 4;
                auStack_2c[0] = uVar7;
                uVar7 = FUN_0c1106c4(3,&uStack_30,&uStack_32,auStack_2c);
                func_0x0c4763a8(1,&UNK_0c18cdad);
                uRam200bcd40 = 0;
                return uVar7;
              }
              uVar5 = 0x2c64db04;
            }
            else {
              uVar5 = 0x2c64db37;
            }
            func_0x0c06b0e8(3,uVar5);
          }
          if (uVar7 == 0xf2) {
            uRam200bbc2a = 1;
            return 0xf2;
          }
          uVar5 = 0x2c64db59;
          goto LAB_0c1143ac;
        }
        uRam200bbd18 = 0xf;
        puVar4 = (undefined2 *)FUN_0c10e820(0xc);
        if (puVar4 == (undefined2 *)0x0) {
          uVar7 = 3;
        }
        else {
          *puVar4 = 0x201;
          *(undefined **)(puVar4 + 4) = &UNK_0c18fe71;
          func_0x0c1166b8();
          FUN_0c110210(uRam200bb7f0,12000);
          uVar7 = retry_callback(0x4c0);
          if (uVar7 != 0) {
            uRam200bbd18 = 0x28;
            puVar4 = (undefined2 *)FUN_0c10e820(0x30);
            if (puVar4 == (undefined2 *)0x0) {
              func_0x0c06b0e8(3,0x2c64da09);
              uVar7 = 3;
            }
            else {
              *puVar4 = 0x401;
              *(undefined1 *)(puVar4 + 6) = 4;
              puVar4[0x15] = 0x4c0;
              puVar4[0x16] = 7;
              func_0x0c1166b8();
              FUN_0c110210(uRam200bb7e8,12000);
              uVar7 = (uint)bRam200bbc30;
              if (uVar7 != 0) {
                func_0x0c06b0e8(3,0x2c64da3c,uVar7);
              }
            }
          }
          iVar3 = retry_callback(0x410);
          if (iVar3 != 0) {
            uRam200bbd18 = 0xf;
            uVar7 = func_0x0c1167ec(0x410,1);
            if (uVar7 == 0) {
              FUN_0c110210(uRam200bb7f0,12000);
              uVar7 = (uint)bRam200bbc30;
              if (uVar7 == 0) {
                cRam200bbbe6 = '\x01';
                goto LAB_0c11451c;
              }
              uVar5 = 0x2c64da6a;
            }
            else {
              uVar5 = 0x2c64da93;
            }
            func_0x0c06b0e8(3,uVar5,uVar7);
          }
          cRam200bbbe6 = '\x01';
          if (uVar7 == 0) goto LAB_0c11451c;
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c64d9de);
      }
      uVar5 = 0x2c64db81;
      goto LAB_0c1143ac;
    }
    uVar5 = 0x2c64d997;
  }
  func_0x0c06b0e8(3,uVar5,uVar7);
  uVar5 = 0x2c64dc1b;
LAB_0c1143ac:
  func_0x0c06b0e8(3,uVar5,uVar7);
  uRam200bbd18 = 1;
  func_0x0c44e440();
  FUN_0c110210(uRam200bb7ec,12000);
  FUN_0c110fd8(0x200bb7ec);
  FUN_0c110fd8(0x200bb7e8);
  FUN_0c110fd8(0x200bb7f0);
  FUN_0c110fd8(0x200bb7f8);
  FUN_0c110fd8(0x200bb7fc);
  func_0x0c11bb30();
  return uVar7;
}



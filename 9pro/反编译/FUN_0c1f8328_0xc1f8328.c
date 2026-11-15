//  @ 0xc1f8328  (thumb)

void FUN_0c1f8328(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint auStack_120 [2];
  undefined1 auStack_118 [4];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_e8;
  undefined *puStack_d8;
  undefined *puStack_d4;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_a4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  
  uVar6 = (uint)*(byte *)(param_1 + 8);
  uVar7 = (uint)*(byte *)(param_1 + 9);
  if (cRam200bd3aa != '\0') {
    return;
  }
  iRam200a2a78 = func_0x0c1d846c(1,3);
  uVar9 = uVar7;
  func_0x0c06b0e8(6,0x2c68e0d4,0x2c68e09b,0x2c690e12,uVar6,uVar7);
  uRam200c9980 = uVar6;
  uRam200c9b8c = uVar7;
  func_0x0c06b0e8(6,0x2c68e115,0x2c68e09b,0x2c690e12,uRam200c9984);
  switch(uVar6) {
  case 1:
    uVar3 = func_0x0c1d846c(1,2);
    puVar4 = (undefined4 *)0x200a2a7c;
    break;
  case 2:
    uVar3 = func_0x0c1d846c(1,2);
    puVar4 = (undefined4 *)0x200a2a80;
    break;
  default:
    goto LAB_0c1f83a0;
  case 4:
  case 8:
    uVar3 = func_0x0c1d846c(1,2);
    puVar4 = (undefined4 *)0x200a2a84;
  }
  *puVar4 = uVar3;
LAB_0c1f83a0:
  if ((cRam200a0420 == '\x01') && (uRam200c9984 == 8)) {
    uVar3 = 0x2c68e12d;
    goto LAB_0c1f83ba;
  }
  if ((cRam200a03b4 == '\x01') && (uRam200c9984 == 4)) {
    uVar3 = 0x2c68e156;
    goto LAB_0c1f83ba;
  }
  iRam200a2a78 = func_0x0c1d846c(1,3);
  uRam200c9b50 = (uint)(0.0 < *(float *)(param_1 + 0x10)) * (int)*(float *)(param_1 + 0x10);
  uRam200c9b54 = *(uint *)(param_1 + 0xc);
  uRam200c9b58 = (uint)*(ushort *)(param_1 + 0x16);
  uRam200c9b5c = (uint)*(ushort *)(param_1 + 0x14);
  uVar8 = uRam200c9b50;
  uVar9 = uRam200c9b54;
  uVar10 = uRam200c9b58;
  uVar11 = uRam200c9b5c;
  func_0x0c06b0e8(6,0x2c68e17b,0x2c68e09b,0x2c690e12,uRam200c9b50,uRam200c9b54,uRam200c9b58,
                  uRam200c9b5c);
  func_0x0c4349c0(auStack_c4,0,0x9c);
  uVar1 = uRam200c9b50;
  uStack_c8 = 0x130001;
  uStack_a4 = 0x14;
  uStack_bc = 4;
  uRam200a1e50 = 7;
  uStack_bb = 10;
  uStack_b8 = 0x2c68e198;
  uStack_b4 = 0x2c689d58;
  puStack_a0 = &UNK_0c27889d;
  puStack_9c = &UNK_0c278bf1;
  uRam200c9a78 = uVar6;
  uRam200c9b8c = uVar7;
  FUN_0c1f1f64();
  uVar6 = (uint)uRam200ba45a;
  if (uVar1 < uVar6) {
    func_0x0c06b0e8(6,0x2c68e1cb,0x2c68e09b,0x2c690f41,uVar8,uVar9,uVar10,uVar11);
  }
  else {
    func_0x0c06b0e8(6,0x2c68e1b5,0x2c68e09b,0x2c690f41,uVar8,uVar9,uVar10,uVar11);
  }
  uVar7 = uRam200c9b54;
  cVar5 = uVar1 >= uVar6;
  FUN_0c1f1f64();
  if (uVar7 < uRam200ba45c) {
    uVar3 = 0x2c68e1fb;
  }
  else {
    uVar3 = 0x2c68e1e3;
    cVar5 = cVar5 + '\x01';
  }
  func_0x0c06b0e8(6,uVar3,0x2c68e09b,0x2c690f41);
  uVar6 = uRam200c9b58;
  FUN_0c1f1f64();
  if ((uVar6 < bRam200ba466) || (cRam200a03b4 == '\0')) {
    uVar3 = 0x2c68e22d;
  }
  else {
    uVar3 = 0x2c68e215;
    cVar5 = cVar5 + '\x01';
  }
  func_0x0c06b0e8(6,uVar3,0x2c68e09b,0x2c690f41);
  uVar6 = uRam200c9b5c;
  FUN_0c1f1f64();
  if ((uVar6 < uRam200ba464) || (cRam200a0420 == '\0')) {
    uVar3 = 0x2c68e263;
  }
  else {
    uVar3 = 0x2c68e247;
    cVar5 = cVar5 + '\x01';
  }
  func_0x0c06b0e8(6,uVar3,0x2c68e09b,0x2c690f41);
  if (cVar5 == '\x02') {
    func_0x0c06b0e8(6,0x2c68e281,0x2c68e09b,0x2c690e12);
  }
  if (cRam200a0420 == '\0') {
    if (cRam200a03b4 != '\0') {
      uVar6 = uRam200c9b8c | uRam200c9a78;
      uRam200c9a78 = uRam200c9a78 & 0xfffffffb;
      uRam200c9b8c = uRam200c9b8c & 0xfffffffb;
      if ((uVar6 & 0xfffffffb) == 0xb) {
        uVar3 = 0x2c68e2bb;
        uStack_c0 = 0xb;
        goto LAB_0c1f856a;
      }
    }
  }
  else {
    uVar6 = uRam200c9b8c | uRam200c9a78;
    uRam200c9a78 = uRam200c9a78 & 0xfffffff7;
    uRam200c9b8c = uRam200c9b8c & 0xfffffff7;
    if ((uVar6 & 0xfffffff7) == 7) {
      uVar3 = 0x2c68e2a5;
      uStack_c0 = 7;
LAB_0c1f856a:
      uRam200c9b8c = 0;
      uRam200c9984 = uStack_c0;
      uRam200c9a78 = uRam200c9b8c;
      func_0x0c06b0e8(6,uVar3,0x2c68e09b,0x2c690e12,uStack_c0);
      iVar2 = func_0x0c3dbaa8();
      if (iVar2 == 0) {
        func_0x0c3e39b4(&uStack_c8);
        return;
      }
      func_0x0c435cf4(uRam200c9984 & 0xff);
      return;
    }
  }
  iVar2 = 4;
  uVar6 = 1;
  do {
    if ((uRam200c9a78 & uVar6) != 0) {
      uRam200c9a78 = uRam200c9a78 & ~uVar6;
      uRam200c9984 = uVar6;
      uStack_c0 = uVar6;
      func_0x0c06b0e8(6,0x2c68e2ce,0x2c68e09b,0x2c690e12,uVar6);
      iVar2 = func_0x0c3dbaa8();
      if (iVar2 == 0) {
        iVar2 = func_0x0c3e39b4(&uStack_c8);
        if (iVar2 != 0) {
          return;
        }
      }
      else {
        func_0x0c435cf4(uRam200c9984 & 0xff);
      }
      break;
    }
    iVar2 = iVar2 + -1;
    uVar6 = uVar6 << 1;
  } while (iVar2 != 0);
  iVar2 = func_0x0c3dbaa8();
  uVar6 = uRam200c9984;
  if (iVar2 != 0) {
    return;
  }
  func_0x0c4349c0(auStack_118,0,0x50);
  uVar6 = uVar6 & 0xff;
  auStack_120[0] = (uint)bRam200c9384;
  bRam200c9384 = bRam200c9384 + 1;
  auStack_120[0] = auStack_120[0] | 0x80000000;
  auStack_120[1] = 9;
  switch(uVar6) {
  case 1:
    uStack_110 = func_0x0c0645e0(0x2c68e2df);
    if (iRam200a2a80 == 1) {
      uVar3 = 0x2c68e2ee;
    }
    else {
      uVar3 = 0x2c68e300;
    }
    break;
  case 2:
    uStack_110 = func_0x0c0645e0(0x2c68e312);
    if (iRam200a2a7c == 1) {
      uVar3 = 0x2c68e324;
    }
    else {
      uVar3 = 0x2c68e339;
    }
    break;
  default:
    func_0x0c06b0e8(4,0x2c68e3d0,0x2c68e09b,0x2c690b5d,uVar6);
    goto code_r0x0c1f87b6;
  case 4:
    uStack_110 = func_0x0c0645e0(0x2c68e34e);
    if (iRam200a2a84 == 1) {
      uVar3 = 0x2c68e35d;
    }
    else {
      uVar3 = 0x2c68e36f;
    }
    break;
  case 7:
  case 0xb:
    uStack_110 = func_0x0c0645e0(0x2c68e3b7);
    if (iRam200a2a78 == 2) {
      uVar3 = 0x2c68e3aa;
      break;
    }
    if (iRam200a2a78 == 3) {
      uVar3 = 0x2c68e3c3;
      break;
    }
    if (iRam200a2a78 == 1) {
      uVar3 = 0x2c68e397;
      break;
    }
    goto code_r0x0c1f871c;
  case 8:
    uStack_110 = func_0x0c0645e0(0x2c68e381);
    if (iRam200a2a84 == 1) {
      uVar3 = 0x2c68e391;
    }
    else {
      uVar3 = 0x2c68e3a4;
    }
  }
  uStack_10c = func_0x0c0645e0(uVar3);
code_r0x0c1f871c:
  uStack_114 = func_0x0c0645e0(0x2c68de95);
  uStack_104 = 0x2c68e3f5;
  uStack_100 = 0x2c68e3f5;
  uStack_e8 = 0;
  puStack_d8 = &UNK_0c2791f9;
  puStack_d4 = &UNK_0c2782d1;
  uStack_cc = uVar6;
  func_0x0c471f28(auStack_120);
code_r0x0c1f87b6:
  uVar3 = 0x2c68e426;
LAB_0c1f83ba:
  func_0x0c06b0e8(6,uVar3,0x2c68e09b,0x2c690e12,uRam200c9984,uVar9);
  return;
}



// FUN_0c0e6c88 @ 0xc0e6c88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e6c88(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_2f4 [68];
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 uStack_288;
  undefined4 *puStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 uStack_270;
  undefined4 *puStack_26c;
  undefined1 auStack_268 [24];
  undefined4 uStack_250;
  undefined1 auStack_24c [36];
  undefined2 uStack_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined4 *puStack_20c;
  undefined *puStack_208;
  undefined *puStack_200;
  undefined *puStack_1fc;
  undefined *puStack_1f4;
  undefined *puStack_1f0;
  undefined1 auStack_1e4 [204];
  int iStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined1 uStack_e4;
  undefined *puStack_e0;
  undefined1 uStack_d3;
  undefined2 uStack_d2;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined *puStack_98;
  undefined1 uStack_8f;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined1 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  
  uVar1 = FUN_0c3451e0(param_2);
  uVar7 = 0x2c640996;
  if (param_3 == 0) {
    uVar7 = 0x2c64099c;
  }
  uVar6 = 0x2c6ae9cc;
  if (param_1 != 2) {
    uVar6 = 0x2c6aea03;
  }
  FUN_0c06b0e8(6,0x2c6409a2,0x2c640109,0x2c64133f,uVar1,uVar7,uVar6);
  uVar2 = FUN_0c0e9008(param_2,1);
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    FUN_0c06b0e8(6,0x2c640a39,0x2c640109,0x2c64133f,uVar1,uVar7,uVar6);
    FUN_0c0e558c(1,uVar2,param_2,0x100);
    iVar3 = FUN_0c0e0a50(param_2);
    if ((iVar3 == 0) && (iVar3 = FUN_0c3451cc(0x200ba4bc,param_2), iVar3 != 0)) {
      FUN_0c0f4b34(0,0,0);
      FUN_0c0ed5a4(uVar2,0);
    }
    if ((cRam200a0911 != -1) && (iVar3 = FUN_0c06674e(param_2,0x200ba476,6), iVar3 == 0)) {
      FUN_0c06b0e8(6,0x2c640a5d,0x2c7439c5,0x2c64121f);
      uStack_114 = uStack_114 & 0xffff0000;
      iStack_118 = iVar3;
      FUN_0c454f2c(&iStack_118);
      func_0x0c4349c0(0x200ba476,0,6);
    }
    if ((cRam200a0912 != -1) && (iVar3 = FUN_0c06674e(param_2,0x200ba470,6), iVar3 == 0)) {
      FUN_0c06b0e8(6,0x2c640a88,0x2c7439c5,0x2c64121f);
      func_0x0c4349c0(0x200ba470,0,6);
    }
    if ((cRam200a0910 != -1) && (iVar3 = FUN_0c06674e(0x200bab70,param_2,6), iVar3 == 0)) {
      FUN_0c06b0e8(6,0x2c640ab7,0x2c7439c5,0x2c64108c);
      frame_create_pre(2);
      func_0x0c4349c0(0x200bab70,0,6);
    }
    iVar3 = FUN_0c06674e(0x200ba510,param_2,6);
    if (iVar3 != 0) {
      return;
    }
    uVar1 = FUN_0c3451e0(0x200ba510);
    FUN_0c06b0e8(6,0x2c640ae1,0x2c7439c5,0x2c64104f,uVar1);
    FUN_0c454f84(0,0x200ba510);
    func_0x0c4349c0(0x200ba510,0,6);
    uRam200ba516 = 0;
    nfc_data_subscribe_init();
    return;
  }
  if (param_3 == 0) {
    func_0x0c4349c0(&iStack_118,0,0xf0);
    func_0x0c4349f0(&iStack_118,param_2,6);
    FUN_0c0ea0cc(0x10,&iStack_118);
    return;
  }
  iVar3 = FUN_0c0e8f18();
  if ((iVar3 == 0) || (iVar3 = FUN_0c0e0f6c(param_2), iVar3 != 0)) {
    iVar3 = FUN_0c34137c(param_2);
    if ((iVar3 == 0) &&
       ((iVar3 = FUN_0c0f0fd4(0,0), iVar3 != 0 && (iVar4 = FUN_0c071170(iVar3 * 0xf0), iVar4 != 0)))
       ) {
      FUN_0c0f0fd4(iVar4,iVar3);
      iVar8 = 0;
      while ((iVar5 = 0, iVar8 < iVar3 &&
             (iVar5 = FUN_0c3451cc(iVar8 * 0xf0 + iVar4,param_2), iVar5 == 0))) {
        iVar8 = iVar8 + 1;
      }
      FUN_0c070790(iVar4);
      if (iVar5 != 0) {
        iVar3 = FUN_0c0ef8f4(param_2);
        if (iVar3 != 0) {
          FUN_0c0f0128(iVar3 + 0xc,3);
        }
        func_0x0c4349c0(auStack_268,0,0x80);
        uStack_250 = 0x534f49;
        func_0x0c4349c0(auStack_24c,0,0x1b);
        uStack_228 = 0x201;
        uStack_220 = 10000;
        uStack_21c = 0;
        uStack_218 = 0xffffffff;
        uStack_214 = 0xffffffff;
        uStack_2b0 = 0x122d00d0;
        uStack_2ac = 0xa40f4b1e;
        uStack_2a8 = 0xb5ce4e99;
        uStack_2a4 = 0x7905f431;
        uStack_2a0 = 3;
        uStack_210 = 3;
        uStack_29c = func_0x0c4349c0(&iStack_118,0,0xc0);
        iStack_118 = -0x5de24300;
        uStack_114 = 0x5825e699;
        uStack_110 = 0x142d98c;
        uStack_10c = 0xbf120d63;
        uStack_108 = 0x9f;
        puStack_e0 = &UNK_0c16a4a5;
        uStack_d3 = 0xd9;
        uStack_d2 = 0xaad9;
        uStack_d0 = 0x219bbdfd;
        uStack_cc = 0xe149a898;
        uStack_c8 = 0xd1d8f345;
        uStack_c4 = 0x69;
        puStack_98 = &UNK_0c167b2d;
        uStack_8f = 0xfb;
        uStack_8e = 0x7c7b;
        uStack_8c = 0x44b36ace;
        uStack_88 = _FUN_0c0e7070;
        uStack_84 = 0xeac6e924;
        uStack_298 = 0xad55f8dc;
        uStack_294 = 0x8ef4c502;
        uStack_80 = 0x22;
        uStack_290 = 0xf36433a;
        puStack_58 = &UNK_0c16a4e1;
        puStack_54 = &UNK_0c16bbe9;
        uStack_28c = 0x89d3502b;
        puStack_50 = &UNK_0c16c031;
        uStack_288 = 3;
        uStack_e4 = 1;
        uStack_5c = 1;
        puStack_284 = (undefined4 *)func_0x0c4349c0(auStack_1e4,0,0xcc);
        *puStack_284 = 0xca51c200;
        puStack_284[1] = 0xdf0e56f7;
        puStack_284[2] = 0xb14a8ab8;
        puStack_284[3] = 0x3c81d857;
        *(undefined1 *)(puStack_284 + 4) = 0x9b;
        puStack_284[0xe] = &UNK_0c1690b5;
        puStack_284[0xf] = &UNK_0c167b41;
        *(undefined1 *)((int)puStack_284 + 0x45) = 2;
        *(undefined2 *)((int)puStack_284 + 0x46) = 0x96c1;
        *(undefined1 *)(puStack_284 + 0xd) = 1;
        puStack_284[0x12] = 0xcbb92ba;
        puStack_284[0x13] = 0x8d411f9a;
        *(undefined1 *)(puStack_284 + 0x1e) = 1;
        puStack_284[0x14] = 0x7cabce80;
        *(undefined1 *)(puStack_284 + 0x15) = 0x2f;
        puStack_284[0x1f] = &UNK_0c1690d5;
        puStack_284[0x20] = &UNK_0c167b55;
        uStack_270 = 1;
        puStack_284[0x21] = &UNK_0c167bb5;
        *(undefined1 *)((int)puStack_284 + 0x89) = 0xd7;
        *(undefined2 *)((int)puStack_284 + 0x8a) = 0xbbd5;
        puStack_284[0x23] = 0xaba3a870;
        puStack_284[0x24] = 0xab46d8a6;
        puStack_284[0x25] = 0xb2f38c23;
        *(undefined1 *)(puStack_284 + 0x26) = 0xc6;
        puStack_284[0x30] = &UNK_0c1690f5;
        puStack_284[0x31] = &UNK_0c169075;
        uStack_280 = 0x5f9b34fb;
        uStack_27c = 0x80000080;
        uStack_278 = 0x1000;
        uStack_274 = 0x1801;
        puStack_26c = (undefined4 *)func_0x0c4349c0(auStack_2f4,0,0x38);
        *puStack_26c = 0x9b34fb00;
        *(undefined2 *)(puStack_26c + 1) = 0x805f;
        puStack_208 = &UNK_0c16a51d;
        puStack_26c[2] = 0x100080;
        puStack_26c[3] = 0x2a0500;
        puStack_200 = &UNK_0c168801;
        puStack_26c[0xe] = &UNK_0c16a5f9;
        puStack_1fc = &UNK_0c169115;
        puStack_26c[0xf] = &UNK_0c16a669;
        puStack_1f4 = &UNK_0c16a599;
        *(undefined1 *)(puStack_26c + 0xd) = 1;
        puStack_26c[0x10] = &UNK_0c16a695;
        puStack_1f0 = &UNK_0c16a561;
        puStack_20c = &uStack_2b0;
        iVar3 = check_tool_subcribe_protobuf(auStack_268);
        if (iVar3 == 0) {
          FUN_0c06b0e8(3,0x2c6409e4,0x2c7439c5,0x2c641258);
        }
        else {
          iVar4 = FUN_0c0f05fc(iVar3,param_2);
          if (iVar4 != 0) {
            FUN_0c06b0e8(3,0x2c6409ff,0x2c7439c5,0x2c641258);
            FUN_0c0e8f5c(iVar3);
          }
        }
        goto LAB_0c0e6d3a;
      }
    }
    uVar1 = FUN_0c3451e0(param_2);
    FUN_0c06b0e8(4,0x2c6409bb,0x2c640109,0x2c64133f,uVar1);
  }
LAB_0c0e6d3a:
  FUN_0c06b0e8(6,0x2c640a16,0x2c640109,0x2c64133f,uVar1);
  FUN_0c0e558c(0,uVar2,param_2,0x100);
  return;
}



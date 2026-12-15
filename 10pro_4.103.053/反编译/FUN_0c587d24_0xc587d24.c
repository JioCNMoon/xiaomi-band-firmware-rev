// FUN_0c587d24 @ 0xc587d24  (thumb)

bool FUN_0c587d24(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  
  param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0x5c));
  iVar10 = *param_1;
  iVar7 = *(int *)(iVar10 + -0xc);
  cVar6 = *(char *)((int)param_1 + iVar7 + 0x6b8);
  if (cVar6 == '\x14') {
    iVar12 = *(int *)((int)param_1 + iVar7 + 0x6c0);
    iVar9 = *(int *)((int)param_1 + iVar7 + 0x6c4);
    if (iVar12 == 1 && iVar9 == 0) {
      bVar8 = true;
    }
    else {
      bVar8 = *(int *)((int)param_1 + iVar7 + 0x6d4) == iVar9 &&
              *(int *)((int)param_1 + iVar7 + 0x6d0) == iVar12;
    }
  }
  else {
    bVar8 = false;
  }
  if ((int)((uint)*(byte *)((int)param_1 + iVar7 + 0x6d8) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_2 + 0x14);
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x18);
  }
  bVar13 = *(uint *)((int)param_1 + iVar7 + 0x6dc) <= uVar3;
  uVar1 = *(undefined2 *)(param_2 + 8);
  if (cVar6 == '\v') {
    *(undefined2 *)((int)param_1 + 0x136) = uVar1;
    param_1[0x4e] = *(int *)(param_2 + 0xc);
    param_1[0x4f] = *(int *)(param_2 + 0x10);
    iVar7 = *(int *)(param_2 + 0x14);
    param_1[0x50] = iVar7;
    param_1[0x51] = iVar7;
    param_1[0x52] = *(int *)(param_2 + 0x18);
    *(undefined2 *)(param_1 + 0x53) = *(undefined2 *)(param_2 + 0x38);
    *(undefined2 *)((int)param_1 + 0x14e) = *(undefined2 *)(param_2 + 0x36);
    param_1[0x55] = (uint)*(ushort *)(param_2 + 0x88);
    param_1[0x56] = (uint)*(ushort *)(param_2 + 0x8a);
    param_1[0x54] = (uint)*(ushort *)(param_2 + 0x8c);
    param_1[0x57] = *(int *)(param_2 + 0x90);
    param_1[0x58] = *(int *)(param_2 + 0x94);
    param_1[0x59] = *(int *)(param_2 + 0x1c);
    *(undefined2 *)(param_1 + 0x5b) = *(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)((int)param_1 + 0x16a) = *(undefined2 *)(param_2 + 0x22);
    *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(param_2 + 0x98);
    *(undefined1 *)((int)param_1 + 0x16e) = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)((int)param_1 + 0x16f) = *(undefined1 *)(param_2 + 0x25);
    *(undefined1 *)(param_1 + 0x5c) = *(undefined1 *)(param_2 + 0x26);
    *(undefined4 *)((int)param_1 + 0x171) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)((int)param_1 + 0x175) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)((int)param_1 + 0x179) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)((int)param_1 + 0x17d) = *(undefined4 *)(param_2 + 100);
    *(undefined4 *)((int)param_1 + 0x181) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)((int)param_1 + 0x185) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined1 *)((int)param_1 + 0x189) = *(undefined1 *)(param_2 + 0x44);
    *(undefined4 *)((int)param_1 + 0x18a) = *(undefined4 *)(param_2 + 0x40);
    *(undefined1 *)((int)param_1 + 0x18e) = *(undefined1 *)(param_2 + 0x45);
    *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0xb9);
    *(undefined1 *)((int)param_1 + 0x195) = *(undefined1 *)(param_2 + 0xba);
    uVar1 = *(undefined2 *)(param_2 + 0x2a);
    *(undefined1 *)((int)param_1 + 0x199) = 0;
    *(undefined2 *)((int)param_1 + 0x197) = uVar1;
    *(char *)((int)param_1 + 0x1ae) = (char)*(undefined4 *)(param_2 + 0x84);
    *(char *)((int)param_1 + 0x1af) = (char)*(undefined4 *)(param_2 + 0x80);
    *(char *)(param_1 + 0x6c) = (char)*(undefined4 *)(param_2 + 0x7c);
    *(char *)((int)param_1 + 0x1b1) = (char)*(undefined4 *)(param_2 + 0x78);
    *(char *)((int)param_1 + 0x1b2) = (char)*(undefined4 *)(param_2 + 0x74);
    *(undefined1 *)((int)param_1 + 0x21d) = *(undefined1 *)(param_2 + 0x50);
    *(undefined4 *)((int)param_1 + 0x185) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined1 *)((int)param_1 + 0x189) = *(undefined1 *)(param_2 + 0x44);
    *(undefined4 *)((int)param_1 + 0x18a) = *(undefined4 *)(param_2 + 0x40);
    uVar2 = *(undefined1 *)(param_2 + 0x45);
    *(undefined1 *)((int)param_1 + 0x1b3) = 0;
    *(undefined1 *)((int)param_1 + 0x18e) = uVar2;
    *(undefined1 *)(param_1 + 0x6d) = 0;
    *(undefined1 *)((int)param_1 + 0x1b5) = 0;
    *(undefined1 *)((int)param_1 + 0x1b6) = 0;
    *(undefined1 *)((int)param_1 + 0x1b7) = 0;
    *(undefined1 *)(param_1 + 0x6e) = 0;
    *(undefined1 *)((int)param_1 + 0x1b9) = 0;
    *(undefined1 *)((int)param_1 + 0x1ba) = 0;
    *(undefined1 *)((int)param_1 + 0x1bb) = 0;
    *(undefined1 *)(param_1 + 0x6f) = 0;
    *(undefined1 *)((int)param_1 + 0x1bd) = 0;
    *(undefined1 *)((int)param_1 + 0x1be) = 0;
    *(undefined1 *)((int)param_1 + 0x1bf) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)((int)param_1 + 0x1c1) = 0;
    param_1[0x88] = 0;
    param_1[0x89] = 0;
    *(undefined1 *)((int)param_1 + 0x1c2) = 0;
    *(undefined1 *)((int)param_1 + 0x1c3) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)((int)param_1 + 0x1c5) = 0;
    *(undefined1 *)((int)param_1 + 0x1c6) = 0;
    param_1[0x8a] = 0;
    *(uint *)((int)param_1 + 0x19a) = (uint)*(ushort *)(param_2 + 0x2c);
    *(uint *)((int)param_1 + 0x19e) = (uint)*(ushort *)(param_2 + 0x2e);
    *(uint *)((int)param_1 + 0x1a2) = (uint)*(ushort *)(param_2 + 0x30);
    *(uint *)((int)param_1 + 0x1a6) = (uint)*(ushort *)(param_2 + 0x32);
    *(uint *)((int)param_1 + 0x1aa) = (uint)*(ushort *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x1c7) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x69c);
    *(short *)((int)param_1 + 0x1cb) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a4);
    *(undefined4 *)((int)param_1 + 0x1cd) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a0);
    *(undefined4 *)((int)param_1 + 0x1d1) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a8);
    *(undefined4 *)((int)param_1 + 0x1d5) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6ac);
    *(undefined2 *)((int)param_1 + 0x1d9) =
         *(undefined2 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6b0);
    uVar2 = *(undefined1 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6b8);
    *(undefined1 *)(param_1 + 0x77) = 0;
    *(undefined1 *)((int)param_1 + 0x1db) = uVar2;
    *(undefined1 *)((int)param_1 + 0x1dd) = 0;
    *(undefined1 *)((int)param_1 + 0x1de) = 0;
    *(undefined1 *)((int)param_1 + 0x1df) = 0;
    *(undefined1 *)(param_1 + 0x78) = 0;
    *(undefined2 *)((int)param_1 + 0x1e1) = *(undefined2 *)(param_2 + 0x52);
    *(char *)((int)param_1 + 0x1f2) = (char)*(undefined2 *)(param_2 + 0x4e);
    *(undefined1 *)((int)param_1 + 0x1e3) = *(undefined1 *)(param_2 + 0x54);
    *(undefined1 *)((int)param_1 + 0x1e9) = *(undefined1 *)(param_2 + 0x55);
    *(undefined2 *)((int)param_1 + 0x1ea) = *(undefined2 *)(param_2 + 0xac);
    *(undefined2 *)(param_1 + 0x7b) = *(undefined2 *)(param_2 + 0xae);
    *(undefined2 *)((int)param_1 + 0x1ee) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)(param_1 + 0x7c) = *(undefined2 *)(param_2 + 0xb2);
    param_1[0x79] = *(int *)(param_2 + 0xb4);
    *(undefined1 *)(param_1 + 0x7a) = *(undefined1 *)(param_2 + 0xb8);
    *(undefined2 *)((int)param_1 + 0x205) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)((int)param_1 + 0x207) = *(undefined2 *)(param_2 + 0xa8);
    *(undefined2 *)((int)param_1 + 0x21b) = *(undefined2 *)(param_2 + 0xa2);
    *(undefined2 *)((int)param_1 + 0x20f) = *(undefined2 *)(param_2 + 0x9a);
    *(undefined2 *)((int)param_1 + 0x211) = *(undefined2 *)(param_2 + 0xa6);
    *(undefined2 *)((int)param_1 + 0x213) = *(undefined2 *)(param_2 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x215) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined2 *)((int)param_1 + 0x217) = *(undefined2 *)(param_2 + 0xaa);
    *(undefined2 *)((int)param_1 + 0x219) = *(undefined2 *)(param_2 + 0xa4);
    (**(code **)(iVar10 + 0x1c))(param_1);
    iVar7 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)param_1 + 0x136,0x103)
    ;
    if (iVar7 != 0x103) {
      uVar11 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35630,0x2cc30ae0,uVar11,*puVar4);
    }
    bVar8 = iVar7 == 0x103;
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) & 0xff000000 |
         param_1[0x52] & 0xffffffU;
    *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14f) =
         *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6b8);
    uVar2 = *(undefined1 *)((int)param_1 + 0x195);
    uVar5 = (undefined1)param_1[0x65];
  }
  else if ((cVar6 == -1) || (((cVar6 == '\x14' && (bVar13)) && (!bVar8)))) {
    *(undefined2 *)((int)param_1 + 0x239) = uVar1;
    *(undefined4 *)((int)param_1 + 0x23b) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 0x23f) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x243) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x247) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x24b) = *(undefined4 *)(param_2 + 0x18);
    *(undefined2 *)((int)param_1 + 0x24f) = *(undefined2 *)(param_2 + 0x38);
    *(undefined2 *)((int)param_1 + 0x251) = *(undefined2 *)(param_2 + 0x36);
    *(uint *)((int)param_1 + 599) = (uint)*(ushort *)(param_2 + 0x88);
    *(uint *)((int)param_1 + 0x25b) = (uint)*(ushort *)(param_2 + 0x8a);
    *(undefined4 *)((int)param_1 + 0x263) = *(undefined4 *)(param_2 + 0x94);
    *(undefined4 *)((int)param_1 + 0x267) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined2 *)((int)param_1 + 0x26f) = *(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)((int)param_1 + 0x26d) = *(undefined2 *)(param_2 + 0x22);
    *(uint *)((int)param_1 + 0x253) = (uint)*(ushort *)(param_2 + 0x8c);
    *(undefined4 *)((int)param_1 + 0x25f) = *(undefined4 *)(param_2 + 0x90);
    *(undefined2 *)((int)param_1 + 0x26b) = *(undefined2 *)(param_2 + 0x98);
    *(undefined1 *)((int)param_1 + 0x271) = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)((int)param_1 + 0x272) = *(undefined1 *)(param_2 + 0x25);
    *(undefined1 *)((int)param_1 + 0x273) = *(undefined1 *)(param_2 + 0x26);
    param_1[0x9d] = *(int *)(param_2 + 0x58);
    param_1[0x9e] = *(int *)(param_2 + 0x5c);
    param_1[0x9f] = *(int *)(param_2 + 0x60);
    param_1[0xa0] = *(int *)(param_2 + 100);
    param_1[0xa1] = *(int *)(param_2 + 0x68);
    param_1[0xa2] = *(int *)(param_2 + 0x3c);
    *(undefined1 *)(param_1 + 0xa3) = *(undefined1 *)(param_2 + 0x44);
    *(undefined4 *)((int)param_1 + 0x28d) = *(undefined4 *)(param_2 + 0x40);
    *(undefined1 *)((int)param_1 + 0x291) = *(undefined1 *)(param_2 + 0x45);
    *(undefined1 *)((int)param_1 + 0x297) = *(undefined1 *)(param_2 + 0xb9);
    *(undefined1 *)(param_1 + 0xa6) = *(undefined1 *)(param_2 + 0xba);
    uVar1 = *(undefined2 *)(param_2 + 0x2a);
    *(undefined1 *)(param_1 + 0xa7) = 0;
    *(undefined2 *)((int)param_1 + 0x29a) = uVar1;
    *(char *)((int)param_1 + 0x2b1) = (char)*(undefined4 *)(param_2 + 0x84);
    *(char *)((int)param_1 + 0x2b2) = (char)*(undefined4 *)(param_2 + 0x80);
    *(char *)((int)param_1 + 0x2b3) = (char)*(undefined4 *)(param_2 + 0x7c);
    *(char *)(param_1 + 0xad) = (char)*(undefined4 *)(param_2 + 0x78);
    *(char *)((int)param_1 + 0x2b5) = (char)*(undefined4 *)(param_2 + 0x74);
    *(undefined1 *)((int)param_1 + 0x323) = *(undefined1 *)(param_2 + 0x50);
    param_1[0xa2] = *(int *)(param_2 + 0x3c);
    *(undefined1 *)(param_1 + 0xa3) = *(undefined1 *)(param_2 + 0x44);
    *(undefined4 *)((int)param_1 + 0x28d) = *(undefined4 *)(param_2 + 0x40);
    uVar2 = *(undefined1 *)(param_2 + 0x45);
    *(undefined2 *)((int)param_1 + 0x2b6) = 0;
    *(undefined2 *)(param_1 + 0xae) = 0;
    *(undefined2 *)((int)param_1 + 0x2ba) = 0;
    *(undefined2 *)(param_1 + 0xaf) = 0;
    *(undefined2 *)((int)param_1 + 0x2be) = 0;
    *(undefined2 *)(param_1 + 0xb0) = 0;
    *(undefined2 *)((int)param_1 + 0x2c2) = 0;
    *(undefined2 *)(param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0x2c6) = 0;
    *(undefined2 *)(param_1 + 0xb2) = 0;
    *(undefined4 *)((int)param_1 + 0x326) = 0;
    *(undefined2 *)((int)param_1 + 0x32a) = 0;
    *(undefined2 *)(param_1 + 0xcb) = 0;
    *(undefined2 *)((int)param_1 + 0x32e) = 0;
    *(undefined1 *)((int)param_1 + 0x291) = uVar2;
    *(undefined2 *)(param_1 + 0xcc) = 0;
    *(uint *)((int)param_1 + 0x29d) = (uint)*(ushort *)(param_2 + 0x2c);
    *(uint *)((int)param_1 + 0x2a1) = (uint)*(ushort *)(param_2 + 0x2e);
    *(uint *)((int)param_1 + 0x2a5) = (uint)*(ushort *)(param_2 + 0x30);
    *(uint *)((int)param_1 + 0x2a9) = (uint)*(ushort *)(param_2 + 0x32);
    *(uint *)((int)param_1 + 0x2ad) = (uint)*(ushort *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x2ca) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x69c);
    *(short *)((int)param_1 + 0x2ce) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a4);
    param_1[0xb4] = *(int *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a0);
    param_1[0xb5] = *(int *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a8);
    param_1[0xb6] = *(int *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6ac);
    uVar1 = *(undefined2 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6b0);
    *(undefined1 *)((int)param_1 + 0x2de) = 0xff;
    *(undefined2 *)(param_1 + 0xb7) = uVar1;
    uVar11 = *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6c4);
    *(undefined4 *)((int)param_1 + 0x2df) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6c0);
    *(undefined4 *)((int)param_1 + 0x2e3) = uVar11;
    *(undefined2 *)((int)param_1 + 0x2e7) = *(undefined2 *)(param_2 + 0x52);
    *(char *)(param_1 + 0xbe) = (char)*(undefined2 *)(param_2 + 0x4e);
    *(undefined1 *)((int)param_1 + 0x2e9) = *(undefined1 *)(param_2 + 0x54);
    *(undefined1 *)((int)param_1 + 0x2ef) = *(undefined1 *)(param_2 + 0x55);
    *(undefined2 *)(param_1 + 0xbc) = *(undefined2 *)(param_2 + 0xac);
    *(undefined2 *)((int)param_1 + 0x2f2) = *(undefined2 *)(param_2 + 0xae);
    *(undefined2 *)(param_1 + 0xbd) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)((int)param_1 + 0x2f6) = *(undefined2 *)(param_2 + 0xb2);
    *(undefined4 *)((int)param_1 + 0x2ea) = *(undefined4 *)(param_2 + 0xb4);
    *(undefined1 *)((int)param_1 + 0x2ee) = *(undefined1 *)(param_2 + 0xb8);
    *(undefined2 *)((int)param_1 + 0x30b) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)((int)param_1 + 0x30d) = *(undefined2 *)(param_2 + 0xa8);
    *(undefined2 *)((int)param_1 + 0x321) = *(undefined2 *)(param_2 + 0xa2);
    *(undefined2 *)((int)param_1 + 0x315) = *(undefined2 *)(param_2 + 0x9a);
    *(undefined2 *)((int)param_1 + 0x317) = *(undefined2 *)(param_2 + 0xa6);
    *(undefined2 *)((int)param_1 + 0x319) = *(undefined2 *)(param_2 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x31b) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined2 *)((int)param_1 + 0x31d) = *(undefined2 *)(param_2 + 0xaa);
    *(undefined2 *)((int)param_1 + 799) = *(undefined2 *)(param_2 + 0xa4);
    iVar7 = *(int *)(iVar10 + -0xc);
    if (*(char *)((int)param_1 + iVar7 + 0x6b8) == '\x14') {
      uVar11 = *(undefined4 *)((int)param_1 + iVar7 + 0x6d4);
      *(undefined4 *)((int)param_1 + 0x333) = *(undefined4 *)((int)param_1 + iVar7 + 0x6d0);
      *(undefined4 *)((int)param_1 + 0x337) = uVar11;
      *(undefined4 *)((int)param_1 + 0x33b) =
           *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6c8);
      FUN_0c54c588(0x2cc34328,(int)param_1 + *(int *)(iVar10 + -0xc) + 0x164,0x2ccef414);
      iVar10 = *param_1;
      if (*(char *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x164) == '\0') {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc35654,0x2cc30ae0,*puVar4);
        iVar10 = *param_1;
      }
    }
    (**(code **)(iVar10 + 0x1c))(param_1);
    iVar7 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)param_1 + 0x239,0x106)
    ;
    if (iVar7 != 0x106) {
      uVar11 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35630,0x2cc30ae0,uVar11,*puVar4);
    }
    bVar8 = iVar7 == 0x106;
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) & 0xff000000 |
         *(uint *)((int)param_1 + 0x24b) & 0xffffff;
    *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14f) =
         *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6b8);
    uVar2 = (undefined1)param_1[0xa6];
    uVar5 = *(undefined1 *)((int)param_1 + 0x297);
  }
  else {
    *(undefined2 *)(param_1 + 0xe) = uVar1;
    *(undefined4 *)((int)param_1 + 0x3a) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x42) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x46) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x4a) = *(undefined4 *)(param_2 + 0x18);
    *(undefined2 *)((int)param_1 + 0x4e) = *(undefined2 *)(param_2 + 0x38);
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x36);
    *(uint *)((int)param_1 + 0x56) = (uint)*(ushort *)(param_2 + 0x88);
    *(uint *)((int)param_1 + 0x5a) = (uint)*(ushort *)(param_2 + 0x8a);
    *(undefined4 *)((int)param_1 + 0x62) = *(undefined4 *)(param_2 + 0x94);
    *(undefined4 *)((int)param_1 + 0x66) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined2 *)((int)param_1 + 0x6e) = *(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x22);
    *(uint *)((int)param_1 + 0x52) = (uint)*(ushort *)(param_2 + 0x8c);
    *(undefined4 *)((int)param_1 + 0x5e) = *(undefined4 *)(param_2 + 0x90);
    *(undefined2 *)((int)param_1 + 0x6a) = *(undefined2 *)(param_2 + 0x98);
    *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)((int)param_1 + 0x71) = *(undefined1 *)(param_2 + 0x25);
    *(undefined1 *)((int)param_1 + 0x72) = *(undefined1 *)(param_2 + 0x26);
    *(undefined4 *)((int)param_1 + 0x73) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)((int)param_1 + 0x77) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)((int)param_1 + 0x7b) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)((int)param_1 + 0x7f) = *(undefined4 *)(param_2 + 100);
    *(undefined4 *)((int)param_1 + 0x83) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)((int)param_1 + 0x87) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined1 *)((int)param_1 + 0x8b) = *(undefined1 *)(param_2 + 0x44);
    param_1[0x23] = *(int *)(param_2 + 0x40);
    *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x45);
    *(undefined1 *)((int)param_1 + 0x96) = *(undefined1 *)(param_2 + 0xb9);
    *(undefined1 *)((int)param_1 + 0x97) = *(undefined1 *)(param_2 + 0xba);
    uVar1 = *(undefined2 *)(param_2 + 0x2a);
    *(undefined1 *)((int)param_1 + 0x9b) = 0;
    *(undefined2 *)((int)param_1 + 0x99) = uVar1;
    *(char *)(param_1 + 0x2c) = (char)*(undefined4 *)(param_2 + 0x84);
    *(char *)((int)param_1 + 0xb1) = (char)*(undefined4 *)(param_2 + 0x80);
    *(char *)((int)param_1 + 0xb2) = (char)*(undefined4 *)(param_2 + 0x7c);
    *(char *)((int)param_1 + 0xb3) = (char)*(undefined4 *)(param_2 + 0x78);
    *(char *)(param_1 + 0x2d) = (char)*(undefined4 *)(param_2 + 0x74);
    *(undefined1 *)((int)param_1 + 0x11a) = *(undefined1 *)(param_2 + 0x50);
    *(undefined4 *)((int)param_1 + 0x87) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined1 *)((int)param_1 + 0x8b) = *(undefined1 *)(param_2 + 0x44);
    param_1[0x23] = *(int *)(param_2 + 0x40);
    uVar2 = *(undefined1 *)(param_2 + 0x45);
    *(undefined1 *)((int)param_1 + 0xb5) = 0;
    *(undefined1 *)((int)param_1 + 0xb6) = 0;
    *(undefined1 *)((int)param_1 + 0xb7) = 0;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    *(undefined1 *)((int)param_1 + 0xba) = 0;
    *(undefined1 *)((int)param_1 + 0xbb) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 0;
    *(undefined1 *)((int)param_1 + 0xbd) = 0;
    *(undefined1 *)((int)param_1 + 0xbe) = 0;
    *(undefined1 *)((int)param_1 + 0xbf) = 0;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined1 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x24) = uVar2;
    *(undefined1 *)((int)param_1 + 0xc3) = 0;
    *(undefined1 *)(param_1 + 0x31) = 0;
    *(undefined1 *)((int)param_1 + 0xc5) = 0;
    *(undefined1 *)((int)param_1 + 0xc6) = 0;
    *(undefined1 *)((int)param_1 + 199) = 0;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined4 *)((int)param_1 + 0x11d) = 0;
    *(undefined1 *)((int)param_1 + 0x121) = 0;
    *(undefined1 *)((int)param_1 + 0x122) = 0;
    *(undefined1 *)((int)param_1 + 0x123) = 0;
    *(undefined1 *)(param_1 + 0x49) = 0;
    *(undefined1 *)((int)param_1 + 0x125) = 0;
    *(undefined1 *)((int)param_1 + 0x126) = 0;
    *(undefined1 *)((int)param_1 + 0x127) = 0;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    param_1[0x27] = (uint)*(ushort *)(param_2 + 0x2c);
    param_1[0x28] = (uint)*(ushort *)(param_2 + 0x2e);
    param_1[0x29] = (uint)*(ushort *)(param_2 + 0x30);
    param_1[0x2a] = (uint)*(ushort *)(param_2 + 0x32);
    param_1[0x2b] = (uint)*(ushort *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0xc9) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x69c);
    *(short *)((int)param_1 + 0xcd) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a4);
    *(undefined4 *)((int)param_1 + 0xcf) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a0);
    *(undefined4 *)((int)param_1 + 0xd3) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6a8);
    *(undefined4 *)((int)param_1 + 0xd7) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6ac);
    *(undefined2 *)((int)param_1 + 0xdb) =
         *(undefined2 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6b0);
    *(undefined2 *)((int)param_1 + 0xde) = *(undefined2 *)(param_2 + 0x52);
    *(char *)((int)param_1 + 0xef) = (char)*(undefined2 *)(param_2 + 0x4e);
    *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x54);
    *(undefined1 *)((int)param_1 + 0xe6) = *(undefined1 *)(param_2 + 0x55);
    *(undefined2 *)((int)param_1 + 0xe7) = *(undefined2 *)(param_2 + 0xac);
    *(undefined2 *)((int)param_1 + 0xe9) = *(undefined2 *)(param_2 + 0xae);
    *(undefined2 *)((int)param_1 + 0xeb) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)((int)param_1 + 0xed) = *(undefined2 *)(param_2 + 0xb2);
    *(undefined4 *)((int)param_1 + 0xe1) = *(undefined4 *)(param_2 + 0xb4);
    *(undefined1 *)((int)param_1 + 0xe5) = *(undefined1 *)(param_2 + 0xb8);
    *(undefined2 *)((int)param_1 + 0x102) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)(param_1 + 0x41) = *(undefined2 *)(param_2 + 0xa8);
    *(undefined2 *)(param_1 + 0x46) = *(undefined2 *)(param_2 + 0xa2);
    *(undefined2 *)(param_1 + 0x43) = *(undefined2 *)(param_2 + 0x9a);
    *(undefined2 *)((int)param_1 + 0x10e) = *(undefined2 *)(param_2 + 0xa6);
    *(undefined2 *)(param_1 + 0x44) = *(undefined2 *)(param_2 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x112) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined2 *)(param_1 + 0x45) = *(undefined2 *)(param_2 + 0xaa);
    *(undefined2 *)((int)param_1 + 0x116) = *(undefined2 *)(param_2 + 0xa4);
    cVar6 = *(char *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6b8);
    if (cVar6 == '\x14') {
      cVar6 = '\0';
    }
    *(char *)((int)param_1 + 0xdd) = cVar6;
    if ((bVar8) && (bVar13)) {
      uVar11 = *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6d4);
      *(undefined4 *)((int)param_1 + 0x12a) =
           *(undefined4 *)((int)param_1 + *(int *)(iVar10 + -0xc) + 0x6d0);
      *(undefined4 *)((int)param_1 + 0x12e) = uVar11;
    }
    (**(code **)(iVar10 + 0x1c))(param_1);
    iVar7 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,param_1 + 0xe,0xfe);
    if (iVar7 != 0xfe) {
      uVar11 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,uVar11,*puVar4);
    }
    bVar8 = iVar7 == 0xfe;
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) & 0xff000000 |
         *(uint *)((int)param_1 + 0x4a) & 0xffffff;
    cVar6 = *(char *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6b8);
    if (cVar6 == '\x14') {
      cVar6 = '\0';
    }
    *(char *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14f) = cVar6;
    uVar2 = *(undefined1 *)((int)param_1 + 0x97);
    uVar5 = *(undefined1 *)((int)param_1 + 0x96);
  }
  FUN_0ca4ef40(6,0,0x2cc35644,0x2cc30ae0,uVar5,uVar2);
  FUN_0c556478((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
  FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
  return bVar8;
}



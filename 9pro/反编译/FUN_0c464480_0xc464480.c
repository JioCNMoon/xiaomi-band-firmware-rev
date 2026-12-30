// FUN_0c464480 @ 0xc464480  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464480(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int unaff_r7;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  uVar7 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x1d4);
  uStack00000008 = (uint)*(ushort *)(unaff_r7 + 0x1f0);
  if (uVar7 != uStack00000008 * (uVar7 / uStack00000008)) {
    uStack00000000 = 0x2c77fb50;
    uStack00000004 = uVar7;
    FUN_0c1d97ec(2,0x2c6843f8,0x37e,0x2c791820);
  }
  uStack00000004 = *(uint *)(unaff_r7 + 0xc);
  if (uVar7 == 0) {
    uStack00000008 = (uint)*(ushort *)(unaff_r7 + 0x1e4);
    *(uint *)(unaff_r7 + 0x1dc) = uStack00000008;
    uStack00000004 = uStack00000008 * *(ushort *)(unaff_r7 + 0x14) + uStack00000004;
    uVar5 = 0x38a;
    *(uint *)(unaff_r7 + 0x1d8) = uStack00000004;
    uStack00000000 = 0x2c77fbd9;
  }
  else {
    uStack00000008 = uVar7 / *(ushort *)(unaff_r7 + 0x1f0);
    *(uint *)(unaff_r7 + 0x1d8) = uStack00000004;
    *(uint *)(unaff_r7 + 0x1dc) = uStack00000008;
    uVar5 = 0x391;
    uStack00000000 = 0x2c77fc04;
  }
  FUN_0c1d97ec(4,0x2c6843f8,uVar5,0x2c791820);
  puVar4 = (undefined4 *)FUN_0c071170(0x200);
  uVar1 = *(ushort *)(unaff_r7 + 0x1e2);
  uVar2 = *(ushort *)(unaff_r7 + 0x1e4);
  if (puVar4 == (undefined4 *)0x0) {
    uStack00000000 = 0x2c77fc33;
    FUN_0c1d97ec(3,0x2c6843f8,0x3c3,_init_vglite);
  }
  else {
    func_0x0c4349f0(puVar4,unaff_r7 + 0x28,0x200);
    puRam200bfc68 = puVar4;
    image_coord_x(puVar4 + 7);
    *(ushort *)((int)puVar4 + 0x1e) = uVar2;
    puVar4[0x1a] = &UNK_0c25ea53;
    puVar4[10] = puVar4;
    puVar4[0xc] = &UNK_0c2611cd;
    puVar4[0x23] = puVar4;
    *(byte *)(puVar4 + 0xb) = *(byte *)(puVar4 + 0xb) & 0xbe | 1;
    *(ushort *)(puVar4 + 7) = uVar1;
    uStack00000008 = puVar4[0x6b];
    uStack00000000 = 0x2c77fc4d;
    uStack00000004 = 0x20000000;
    FUN_0c1d97ec(4,0x2c6843f8,0x3d8,0x2c791815);
    puVar4[0x19] = &UNK_0c2632cd;
    puVar3 = puRam200bfc68;
    puVar4[0x11] = &UNK_0c261185;
    puVar4[0x20] = &UNK_0c266f25;
    puVar4[0x22] = 0x58;
    FUN_0c0649a4(puVar3 + 0x7a,0);
    FUN_0c0649a4(puRam200bfc68 + 0x7d,0);
    uVar5 = FUN_0c03acec();
    FUN_0c03bc44(uVar5,unaff_r7 + 4,unaff_r7 + 8);
    FUN_0c064744(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x14) = 0x1000;
    *(char *)(unaff_r7 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 8) + '\x01';
    FUN_0c066a00(0x200e1ddc,unaff_r7 + 0xc,&UNK_0c261095,0);
    FUN_0c066740(puVar4,0x1c);
    puVar4[1] = 0;
    puVar4[2] = 0x20000000;
    puVar4[0x26] = puVar4[0x6b];
    *puVar4 = 0x20000000;
    puVar4[3] = (uint)uVar2 * (uint)uVar1;
    uVar5 = FUN_0c1da354(puVar4 + 7);
    puVar4[0x24] = uVar5;
    puVar8 = (undefined1 *)puVar4[0x1f];
    switch((uint)*(byte *)(unaff_r7 + 0x1e0)) {
    case 0xb:
      uVar6 = 0x12;
      break;
    case 0xc:
      uVar6 = 0xf;
      break;
    case 0xd:
    case 0x15:
      uVar6 = 0x10;
      break;
    default:
      uStack00000000 = 0x2c77fc7e;
      uStack00000004 = (uint)*(byte *)(unaff_r7 + 0x1e0);
      FUN_0c1d97ec(3,0x2c6843f8,0x32f,0x2c7917e8);
      uVar6 = 0;
    }
    *puVar8 = uVar6;
    if (*(char *)puVar4[0x1f] == '\0') {
      uStack00000004 = (uint)*(byte *)(unaff_r7 + 0x1e0);
      uStack00000000 = 0x2c77fc7e;
      FUN_0c1d97ec(3,0x2c6843f8,0x3fe,0x2c791815);
    }
    else {
      if (*(char *)puVar4[0x1f] == '\x0f') {
        uStack00000000 = 0x2c77fc9b;
        FUN_0c1d97ec(4,0x2c6843f8,0x404,0x2c791815);
        puVar4[0xe] = &UNK_0c25ea59;
      }
      if (puVar4[0x24] != 0) {
        return;
      }
    }
  }
  em_bt_rxccmpldcnt2_getf(*(undefined4 *)(unaff_r7 + 0x1d4),*(undefined4 *)(unaff_r7 + 0x1ec));
  FUN_0c2fdba4(*(undefined4 *)(unaff_r7 + 0x1d0));
  return;
}



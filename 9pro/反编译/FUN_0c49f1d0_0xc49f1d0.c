// FUN_0c49f1d0 @ 0xc49f1d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c49f1d0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint **ppuVar15;
  uint **ppuVar16;
  undefined1 auStack_f0 [192];
  uint *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  ppuVar16 = &puStack_30;
  if (param_1 == (uint *)0x0) {
    return 1;
  }
  uVar12 = 0x200e4b7c;
  puStack_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  if ((puRam200e52b0 != (uint *)0x0) &&
     (uVar4 = FUN_0c06674e(puRam200e52b0,param_1,0xb0),
     uVar4 == 0 && ((uRam200e52c4 == 0 && uRam200e5338 == 0) && uRam200e5340 == 0))) {
    return 0;
  }
  FUN_0c4a2a80();
  uVar4 = (uint)*(ushort *)((int)param_1 + 0xe);
  if ((uVar4 == 0xd) ||
     ((((uVar4 - 0xf & 0xffff) < 10 && ((int)((0x241U >> (uVar4 - 0xf & 0xff)) << 0x1f) < 0)) ||
      (uVar4 - 0x7c < 4)))) {
    return 7;
  }
  puVar13 = (uint *)(uint)(byte)param_1[3];
  if ((uVar4 - 0xd < 3) || (uVar4 - 0x15 < 4)) {
    FUN_0c49e358((char)param_1[7],*(byte *)((int)param_1 + 0x1d) - 1);
  }
  uRam200e5328 = *param_1;
  uRam200e532c = param_1[1];
  puStack_30 = puRam200e52b0;
  iVar5 = FUN_0c06674e(puRam200e52b0,param_1,0xb0);
  puVar10 = puRam200e5354;
  if ((cRam200e5310 == '\0') && (iVar5 == 0 && (uRam200e5338 == 0 && uRam200e5340 == 0))) {
    if (uRam200e52c4 == 0) {
      iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa13,*param_1 | param_1[1] << 0x10);
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    else {
      uVar12 = uRam200e52d4;
      uVar4 = uRam200e52d0;
      if (iRam200e52bc == 0) {
        uVar12 = param_1[1];
        uVar4 = *param_1;
      }
      iVar5 = FUN_0c49eaf6(0x200e4b7c,0xa13,uVar4 | uVar12 << 0x10);
      if (iVar5 != 0) {
        return iVar5;
      }
      uRam200e52c4 = 0;
    }
    if (puRam200e52b0 != (uint *)0x0) {
      func_0x0c4349f0(puRam200e52b0,param_1,0xb0);
    }
    func_0x0c4349f0(iRam200e4bdc + iRam200e4bcc,*(undefined4 *)((iRam200e527c + 2) * 4 + 0x200e4b7c)
                    ,*(undefined4 *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c));
    iRam200e4be0 = *(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + iRam200e4bdc;
    return 0;
  }
  uVar4 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (((char)param_1[3] == '\x01') && ((param_1[2] & 0x3f) != 0)) {
    return 1;
  }
  iVar5 = iRam200e52f8;
  if (iRam200e52f8 != 0) {
    iVar5 = 1;
  }
  puVar8 = (uint *)((uint)(byte)param_1[0x2a] << 0x19);
  uVar2 = SUB42(puRam200e5354,0);
  puVar11 = puStack_30;
  ppuVar15 = ppuVar16;
  puStack_30 = puVar8;
  if (0x7f < uVar4) {
    if (0x32 < (uVar4 - 0x1000 & 0xffff)) {
LAB_0c49f326:
      proxy_ssl_verify_result(0x2c7a3d46);
      return 1;
    }
    puVar6 = &UNK_0c49f52c;
    switch(uVar4 - 0x1000) {
    case 0:
    case 7:
    case 0xf:
    case 0x13:
      goto code_r0x0c51f470;
    case 1:
    case 2:
    case 8:
    case 9:
      goto code_r0x0c51f440;
    case 3:
    case 0x10:
    case 0x14:
    case 0x15:
      goto code_r0x0c51f444;
    case 4:
    case 0x11:
    case 0x16:
    case 0x17:
      goto code_r0x0c51f448;
    case 5:
    case 0x12:
    case 0x18:
    case 0x19:
      goto code_r0x0c51f808;
    case 6:
    case 10:
      goto code_r0x0c51f80c;
    case 0xb:
      goto code_r0x0c51f810;
    case 0xc:
    case 0xd:
    case 0xe:
      goto code_r0x0c51f326;
    case 0x1a:
    case 0x1f:
      goto code_r0x0c51f814;
    case 0x1b:
    case 0x1c:
    case 0x20:
    case 0x21:
      goto code_r0x0c51f514;
    case 0x1d:
      goto code_r0x0c51f44c;
    case 0x1e:
      goto code_r0x0c51f450;
    case 0x22:
    case 0x28:
      goto code_r0x0c51f454;
    case 0x23:
    case 0x24:
    case 0x29:
    case 0x2a:
      goto code_r0x0c51f458;
    case 0x25:
      goto code_r0x0c51f45c;
    case 0x26:
      goto code_r0x0c51f460;
    case 0x27:
      goto code_r0x0c51f804;
    case 0x2b:
    case 0x30:
      goto code_r0x0c51f464;
    case 0x2c:
    case 0x2d:
    case 0x31:
    case 0x32:
      goto code_r0x0c51f468;
    case 0x2e:
      goto code_r0x0c51f46c;
    case 0x2f:
      goto code_r0x0c51f474;
    default:
      goto LAB_0c49f326;
    }
  }
  puVar6 = &UNK_0c49f604;
  switch(uVar4) {
  case 3:
    goto code_r0x0c51f814;
  case 9:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x75:
code_r0x0c51f326:
    *(undefined2 *)(puVar6 + 8) = uVar2;
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 0xc:
  case 0xd:
  case 0x15:
    *(undefined2 *)(puVar6 + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16 = (uint **)auStack_f0;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 0x10:
  case 0x16:
  case 0xe:
  case 0x17:
    *ppuVar16 = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 0x69:
    ppuVar16 = ppuVar16 + -0x30;
    *(undefined2 *)(puVar10 + 8) = uVar2;
  case 0x68:
  case 0x6a:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 0x6b:
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 0x7a:
  case 0x7b:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 0x78:
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 0x79:
  case 0x7e:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 0x7f:
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 0x7c:
  case 0x7d:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 0x76:
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 0x77:
  case 0xf:
  case 0x18:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 0x6e:
code_r0x0c51f440:
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 5:
code_r0x0c51f444:
  case 0x70:
code_r0x0c51f448:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 8:
code_r0x0c51f44c:
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 7:
code_r0x0c51f450:
  case 0x74:
code_r0x0c51f454:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 0x6f:
code_r0x0c51f458:
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 4:
code_r0x0c51f45c:
  case 0x72:
code_r0x0c51f460:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 2:
code_r0x0c51f464:
    ppuVar16 = ppuVar16 + -0x30;
    uVar12 = 0x80392df;
  case 0:
code_r0x0c51f468:
  case 0x71:
code_r0x0c51f46c:
    ppuVar16[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
  case 0x73:
code_r0x0c51f470:
    puVar6 = (undefined *)((uint)param_1 >> 6);
    ppuVar15 = ppuVar16;
  case 6:
code_r0x0c51f474:
    ppuVar15[0xb1] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    ppuVar15[0xb1] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar15[0xb1] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar15[0xb1] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar15[0xb1] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar15[0x81] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar15[0x81] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar15[0x81] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar15[0x81] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar15[0x81] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    puVar11 = (uint *)(uVar12 >> 2);
    ppuVar15[-0x49] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    puVar13 = puVar13 + -0x21;
    ppuVar15[-0x5f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 0xe) + 8) = uVar2;
    ppuVar16 = ppuVar15 + -0x90;
    *(short *)(puVar10 + 8) = (short)puVar11;
    ppuVar15[0x21] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 0xe) + 8) = uVar2;
    puVar6 = (undefined *)((uint)param_1 >> 6);
  case 1:
code_r0x0c51f514:
    *ppuVar16 = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar2;
    ppuVar16[0x81] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    ppuVar16[0x81] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x2f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(short *)(puVar10 + 8) = (short)puVar11;
    ppuVar16[0x51] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x60] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar2;
    ppuVar16[0x21] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xc0] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar2;
    ppuVar16[-0xf0] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar2;
    ppuVar16[-0x10b] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)(uVar12 + 4) = (short)((uint)param_1 >> 8);
    puVar13 = (uint *)((int)puVar13 - 0xc9);
    ppuVar16[-0x6f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x9f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x9f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x14f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar1 = (undefined2)(uVar12 >> 2);
    *(undefined2 *)(puVar10 + 8) = uVar1;
    ppuVar16[-0x17e] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar2;
    ppuVar16[-0xff] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x1ab] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar1;
    ppuVar16[-0x12f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x210] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)*puVar10;
    ppuVar16[-0x20d] = puVar13;
    uVar2 = SUB42(puVar10 + 1,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar1 = (undefined2)(uVar12 >> 2);
    *(undefined2 *)(puVar10 + 9) = uVar1;
    ppuVar16[-0x236] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x234] = (uint *)puVar10[1];
    *(short *)(uVar4 + 8) = (short)(puVar10 + 2);
    uVar4 = puVar10[2];
    piVar9 = (int *)puVar10[3];
    ppuVar16[-0x21e] = (uint *)puVar10[4];
    *(short *)(uVar4 + 8) = (short)piVar9;
    iVar7 = *piVar9;
    puVar13 = (uint *)piVar9[1];
    ppuVar16[-0x23d] = puVar13;
    uVar2 = SUB42(piVar9 + 2,0);
    *(undefined2 *)(iVar7 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 10) = uVar1;
    ppuVar16[-0x26d] = puVar13;
    *(undefined2 *)(iVar7 + 8) = uVar2;
    *(short *)(piVar9 + 10) = (short)iVar7;
    ppuVar16[-0x2a0] = puVar13;
    *(undefined2 *)(iVar7 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 10) = uVar2;
    ppuVar16[-0x21f] = puVar13;
    *(undefined2 *)(iVar7 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x2c8] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x2c6] = (uint *)piVar9[2];
    *(short *)(uVar4 + 8) = (short)(piVar9 + 3);
    ppuVar16[-0x2c0] = (uint *)piVar9[3];
    *(short *)(uVar4 + 8) = (short)(piVar9 + 4);
    puVar13 = (uint *)piVar9[4];
    ppuVar16[-0x2cd] = puVar13;
    uVar2 = SUB42(piVar9 + 5,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xd) = uVar1;
    ppuVar16[-0x2fd] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xd) = uVar1;
    ppuVar16[-0x2e4] = (uint *)piVar9[5];
    *(short *)(uVar4 + 8) = (short)(piVar9 + 6);
    puVar13 = (uint *)piVar9[6];
    puVar10 = (uint *)(piVar9 + 7);
    ppuVar16[-0x24f] = puVar13;
    uVar2 = SUB42(puVar10,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x237] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(short *)(uVar12 + 4) = (short)param_1;
    ppuVar16[-0x27f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x27f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x27f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x27f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x32f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar1 = SUB42(ppuVar16 + -0x250,0);
    *(undefined2 *)(piVar9 + 0xf) = uVar1;
    ppuVar16[-0x35f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar1;
    ppuVar16[-0x38f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar1;
    ppuVar16[-0x3bf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar1;
    ppuVar16[-0x3d8] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar2;
    ppuVar16[-0x420] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar2;
    ppuVar16[-0x450] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar2;
    ppuVar16[-0x480] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar2;
    ppuVar16[-0x4b0] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar2;
    ppuVar16[-0x4df] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar1;
    ppuVar16[-0x50f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar1;
    ppuVar16[-0x540] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar2;
    ppuVar16[-0x570] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(piVar9 + 0xf) = uVar2;
    ppuVar16[-0x4ef] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x51f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)(uVar12 >> 2);
    ppuVar16[-0x54f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x57f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x57f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x5af] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x5df] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x60f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x63f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar6 = (undefined *)((uint)param_1 >> 6);
    ppuVar16[-0x6ef] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    *(short *)(piVar9 + 0xf) = (short)(uVar12 >> 2);
    ppuVar16[-0x71f] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    ppuVar16 = ppuVar16 + -0x750;
    *(short *)(piVar9 + 0xf) = (short)puVar6;
  case 0x6d:
code_r0x0c51f804:
  case 0x6c:
code_r0x0c51f808:
    ppuVar16[1] = puVar13;
    *(short *)(puVar6 + 8) = (short)puVar10;
  case 0xb:
code_r0x0c51f80c:
    ppuVar16 = ppuVar16 + -0x30;
    *(short *)(puVar10 + 8) = (short)puVar6;
  case 10:
code_r0x0c51f810:
code_r0x0c51f814:
    ppuVar16[4] = puVar13;
    uVar2 = SUB42(puVar10,0);
    *(undefined2 *)(puVar6 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar2;
    ppuVar16[-0x2e] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar2;
    ppuVar16[0x51] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    ppuVar16[0x21] = puVar13;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    ppuVar16[0x21] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[0x21] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xee] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 8) = uVar2;
    ppuVar16[-0x6f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x6f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x6f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x6f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x9f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x14c] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x14a] = (uint *)*puVar10;
    *(short *)(uVar4 + 8) = (short)(puVar10 + 1);
    puVar13 = (uint *)puVar10[1];
    ppuVar16[-0x9f] = puVar13;
    uVar2 = SUB42(puVar10 + 2,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x17f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar1 = (undefined2)(uVar12 >> 4);
    *(undefined2 *)(puVar10 + 10) = uVar1;
    ppuVar16[-0x1af] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 10) = uVar1;
    ppuVar16[-0x12f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x1e0] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x20a] = (uint *)((int)puVar13 - 0xab);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)puVar10[2];
    ppuVar16[-0x15f] = puVar13;
    uVar2 = SUB42(puVar10 + 3,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x15f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x23f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)(puVar10 + 0xb) = (short)(uVar12 >> 4);
    ppuVar16[-0x1bf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x1bf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x1ef] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x21f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)(uVar12 >> 4);
    ppuVar16[-0x24f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x27f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x27f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x358] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0xb) = uVar2;
    ppuVar16[-0x2df] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x30f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)(uVar12 >> 4);
    ppuVar16[-0x33f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x36f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x39f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x3cf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x3ff] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x4df] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)(puVar10 + 0xb) = (short)(uVar12 >> 10);
    ppuVar16[-0x45f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x48f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x48f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x4bf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x4ef] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x51f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x51f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x5cf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar1 = (undefined2)(uVar12 >> 10);
    *(undefined2 *)(puVar10 + 0xb) = uVar1;
    ppuVar16[-0x5fc] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0xb) = uVar2;
    ppuVar16[-0x57f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)(uVar12 >> 10);
    ppuVar16[-0x65f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0xb) = uVar1;
    ppuVar16[-0x68c] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0xb) = uVar2;
    ppuVar16[-0x6bf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0xb) = uVar1;
    ppuVar16[-0x6ef] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0xb) = uVar1;
    ppuVar16[-0x66f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x69f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x6cf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x6ff] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x72f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)(uVar12 >> 0x10);
    ppuVar16[-0x75f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x75f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x75f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x75f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x75f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x75f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x80f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar3 = (ushort)(uVar12 >> 0x10);
    *(ushort *)(puVar10 + 0xb) = uVar3;
    ppuVar16[-0x78f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x83f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0xb) = uVar3;
    ppuVar16[-0x85c] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)((uVar12 >> 0xe) + 0xc) = uVar3;
    ppuVar16[-0x836] = (uint *)((int)puVar13 - 0xc9);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)puVar10[3];
    ppuVar16[-0x84f] = puVar13;
    uVar2 = SUB42(puVar10 + 4,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0xc) = uVar3;
    ppuVar16[-0x896] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x898] = (uint *)puVar10[4];
    *(short *)(uVar4 + 8) = (short)(puVar10 + 5);
    ppuVar16[-0x7ef] = (uint *)puVar10[5];
    uVar2 = SUB42(puVar10 + 6,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x81f] = (uint *)(uVar12 >> 0x10);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x8f6] = (uint *)(uVar12 >> 0x10);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)puVar10[6];
    ppuVar16[-0x84f] = puVar13;
    uVar2 = SUB42(puVar10 + 7,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x84f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x84f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x8fe] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0xf) = uVar2;
    ppuVar16[-0x87f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x87f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x92f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(ushort *)(puVar10 + 0xf) = uVar3;
    ppuVar16[-0x8af] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x8af] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x8af] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x942] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)puVar10[7];
    ppuVar16[-0x8af] = puVar13;
    uVar2 = SUB42(puVar10 + 8,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x8df] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x8df] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x9bc] = (uint *)(uVar12 >> 0x10);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x9a8] = (uint *)puVar10[8];
    *(short *)(uVar4 + 8) = (short)(puVar10 + 9);
    uVar4 = puVar10[9];
    ppuVar16[-0x9ba] = (uint *)puVar10[10];
    *(short *)(uVar4 + 8) = (short)(puVar10 + 0xb);
    uVar14 = puVar10[0xb];
    ppuVar16[-0x9c0] = (uint *)uVar14;
    uVar2 = SUB42(puVar10 + 0xc,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x14) = uVar2;
    ppuVar16[-0x9f0] = (uint *)uVar14;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    iVar7 = uVar14 - 0x84;
    ppuVar16[-0x9f0] = (uint *)iVar7;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x14) = uVar2;
    ppuVar16[-0xa20] = (uint *)iVar7;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x14) = uVar2;
    ppuVar16[-0xa50] = (uint *)iVar7;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x14) = uVar2;
    ppuVar16[-0xa80] = (uint *)iVar7;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    puVar13 = (uint *)(uVar14 - 0x108);
    ppuVar16[-0xa80] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x14) = uVar2;
    ppuVar16[-0xab0] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x14) = uVar2;
    ppuVar16[-0xa2f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xa5f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xb1e] = (uint *)(uVar12 >> 0x12);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xb16] = (uint *)puVar10[0xc];
    *(short *)(uVar4 + 8) = (short)(puVar10 + 0xd);
    puVar13 = (uint *)puVar10[0xd];
    ppuVar16[-0xb38] = puVar13;
    uVar2 = SUB42(puVar10 + 0xe,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)((uVar12 >> 0x10) + 0xc) = (short)puVar13;
    ppuVar16[-0xb3f] = (uint *)((int)puVar13 - 0xc9U);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0x16) = uVar3;
    ppuVar16[-0xb46] = (uint *)((int)puVar13 - 0xc9U);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xb3e] = (uint *)puVar10[0xe];
    *(short *)(uVar4 + 8) = (short)(puVar10 + 0xf);
    puVar11 = (uint *)puVar10[0xf];
    ppuVar16[-0xabf] = puVar11;
    uVar2 = SUB42(puVar10 + 0x10,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xba0] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x18) = uVar2;
    ppuVar16[-0xbd0] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x18) = uVar2;
    ppuVar16[-0xb4f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xb7f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0xb7f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xbaf] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xc8f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)(puVar10 + 0x18) = (short)uVar4;
    ppuVar16[-0xcbf] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0x18) = uVar3 >> 4;
    ppuVar16[-0xcee] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x18) = uVar2;
    ppuVar16[-0xc6f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xc6f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xc6f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xc6f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xc6f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xc6f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xc6f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0xc6f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xd4f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)(puVar10 + 0x18) = (short)uVar4;
    ppuVar16[-0xd7f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)(puVar10 + 0x18) = (short)uVar4;
    ppuVar16[-0xcff] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xcff] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xd2f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xd2f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xd2f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xd5f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0xd5f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xe40] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x18) = uVar2;
    ppuVar16[-0xdbf] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0xe6f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0x18) = uVar3 >> 4;
    ppuVar16[-0xdef] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xed0] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x18) = uVar2;
    ppuVar16[-0xeff] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0x18) = uVar3 >> 4;
    ppuVar16[-0xe7f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0xe7f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xe7f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xe7f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xe7f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xe7f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xeaf] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0xf5b] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0x18) = uVar3 >> 4;
    ppuVar16[-0xede] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0x18) = uVar3 >> 4;
    ppuVar16[-0xf8e] = puVar11;
    ppuVar16[-0xede] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x18) = uVar2;
    puVar13 = ppuVar16[-0xf8e];
    ppuVar16[-0xf80] = puVar11;
    *(undefined2 *)(puVar13 + 2) = uVar2;
    puVar11 = (uint *)puVar10[0x10];
    ppuVar16[-0xedf] = puVar11;
    uVar2 = SUB42(puVar10 + 0x11,0);
    *(undefined2 *)(puVar13 + 2) = uVar2;
    ppuVar16[-0xedf] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xedf] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xf0f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xf0f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xf0f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0xf3f] = puVar11;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0xfee] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x19) = uVar2;
    ppuVar16[-0xf6f] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x104e] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x19) = uVar2;
    ppuVar16[-0xfcf] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x10a2] = puVar11;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)((int)puVar11 - 0xaf);
    ppuVar16[-0x102f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x102f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x10c0] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)((uVar12 >> 0x14) + 4) = (short)puVar13;
    ppuVar16[-0x10da] = puVar11 + -0x5e;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)((uVar12 >> 0x14) + 4) = (short)(puVar11 + -0x5e);
    ppuVar16[-0x10b6] = (uint *)((int)puVar11 - 0x241);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = puVar10[0x11];
    puVar13 = (uint *)puVar10[0x12];
    ppuVar16[-0x10df] = puVar13;
    uVar2 = SUB42(puVar10 + 0x13,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)(puVar10 + 0x1b) = (short)uVar4;
    ppuVar16[-0x105f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x113f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0x1b) = uVar3 >> 6;
    ppuVar16[-0x10bf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x10bf] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x10bf] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x116f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(short *)(puVar10 + 0x1b) = (short)uVar4;
    ppuVar16[-0x10ef] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x119f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar1 = (undefined2)uVar4;
    *(undefined2 *)(puVar10 + 0x1b) = uVar1;
    ppuVar16[-0x11cd] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x1b) = uVar1;
    ppuVar16[-0x11fd] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x1b) = uVar1;
    ppuVar16[-0x122d] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x1b) = uVar1;
    ppuVar16[-0x125d] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x1b) = uVar1;
    ppuVar16[-0x128f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(ushort *)(puVar10 + 0x1b) = uVar3 >> 6;
    ppuVar16[-0x120f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x120f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x120f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x123f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x1320] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x1b) = uVar2;
    ppuVar16[-0x129f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x129f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x12cf] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x12cf] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x12cf] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x1372] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x12cf] = (uint *)puVar10[0x13];
    uVar2 = SUB42(puVar10 + 0x14,0);
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)(uVar12 >> 0x16);
    ppuVar16[-0x12ff] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x132f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x132f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x132f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    ppuVar16[-0x13da] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    *(undefined2 *)(puVar10 + 0x1c) = uVar2;
    ppuVar16[-0x135f] = puVar13;
    *(undefined2 *)(((uint)param_1 >> 6) + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x135f] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x1406] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    puVar13 = (uint *)((int)puVar13 - 0xaf);
    ppuVar16[-0x13bf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    uVar4 = (uint)param_1 >> 6;
    ppuVar16[-0x13bf] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
    ppuVar16[-0x13ee] = puVar13;
    *(undefined2 *)(uVar4 + 8) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0c5201c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*(code *)(&UNK_0c5201c6 + (uVar12 >> 0x18)))
                      (uVar4,puVar10 + 0x14,iVar5 << 7,uVar12 >> 0x16);
    return iVar5;
  default:
    goto LAB_0c49f326;
  }
}



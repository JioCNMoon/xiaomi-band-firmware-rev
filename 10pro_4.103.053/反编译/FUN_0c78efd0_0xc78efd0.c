// FUN_0c78efd0 @ 0xc78efd0  (thumb)

float FUN_0c78efd0(undefined2 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  byte abStack_118 [4];
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_1a;
  
  if ((param_1 == (undefined2 *)0x0) || (iVar5 = *(int *)(param_1 + 2), iVar5 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc946f0,0x2cde0aa0);
    return 0.0;
  }
  iVar6 = *(int *)(iVar5 + 0x10);
  switch(*param_1) {
  case 1:
    uVar3 = (uint)*(byte *)(iVar5 + 0xa8);
    if ((uVar3 == 0xfd) || (*(char *)(iVar5 + 0xf) == '\x14')) {
      fVar1 = (float)(iVar5 + 0x24);
    }
    else if (uVar3 - 1 < 10) {
      fVar1 = (float)FUN_0c78e9d8(uVar3,0);
    }
    else {
      fVar1 = (float)FUN_0ca41974(*(undefined4 *)(*(int *)(iVar5 + 0x50) + 4));
    }
    break;
  case 2:
    iVar5 = FUN_0c7826d0(iVar6);
    goto joined_r0x0c78f6aa;
  case 3:
    func_0x0c596e18(abStack_118,0,0xff);
    FUN_0c9081b0(abStack_118);
    uStack_1a = 0;
    iVar5 = func_0x0c597140(abStack_118,0x2cc1869c);
    if (((iVar5 == 0) || (iVar5 = func_0x0c597140(abStack_118,0x2cc44124), iVar5 == 0)) ||
       (iVar5 = func_0x0c597140(abStack_118,0x2cc4412c), iVar5 == 0)) {
      bVar7 = true;
    }
    else {
      iVar5 = func_0x0c597140(abStack_118,0x2cc44134);
      bVar7 = iVar5 == 0;
    }
    FUN_0c9005fc(abStack_118,10);
    func_0x0c596e18(0x2010f928,0,0x54);
    iVar5 = abStack_118[0] - 1;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    uRam2010f97c = (undefined1)iVar5;
    iVar5 = *(int *)(param_1 + 2);
    uRam2010f97d = bVar7;
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc45938,0x2cc946f0,0x2cde0a84);
    }
    else {
      func_0x0c596e18(abStack_118,0,0x2c);
      FUN_0c76c4e4(*(undefined4 *)(iVar5 + 0x18),0,(int)*(char *)(iVar5 + 0x1d),abStack_118);
      uVar2 = FUN_0ca41974(uRam2cdc3ed4);
      FUN_0ca46938(0x2010f928,0xb,uVar2,uStack_104,uStack_108,uStack_10c);
      if (abStack_118[0] == 1) {
        uVar3 = iStack_110 % 0xc & 0xff;
        if (uVar3 == 0) {
          uVar3 = 0xc;
        }
        if (iStack_110 < 0xc) {
          puVar4 = (undefined4 *)0x2cdc3e9c;
        }
        else {
          puVar4 = (undefined4 *)0x2cdc3e98;
        }
        uVar2 = FUN_0ca41974(*puVar4);
        FUN_0ca46938(0x2010f93c,0x40,0x2cbe8de4,uVar2,uStack_108,uStack_10c);
        FUN_0ca46938(0x2010f933,9,0x2ccb20e4,uVar3,uStack_114);
      }
      else {
        FUN_0ca46938(0x2010f933,9,0x2cc651a8,iStack_110,uStack_114,uStack_10c);
      }
    }
    fVar1 = 1.2279713e-19;
    break;
  case 4:
  case 0x13:
  case 0x15:
  case 0x17:
    fVar1 = *(float *)(iVar5 + 0x5e);
    break;
  case 5:
    fVar1 = *(float *)(iVar5 + 0x62);
    break;
  case 6:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x66);
    break;
  case 7:
    fVar1 = *(float *)(iVar5 + 0x74);
    break;
  case 8:
    fVar1 = 1.4013e-45;
    break;
  case 9:
    fVar1 = *(float *)(iVar5 + 0x138);
    break;
  case 10:
  case 0x48:
    fVar1 = *(float *)(iVar5 + 0x140);
    break;
  case 0xb:
    fVar1 = *(float *)(iVar5 + 0x70);
    break;
  case 0xc:
  case 0x3e:
  case 0x204:
  case 0x205:
    fVar1 = *(float *)(iVar5 + 0xcf);
    break;
  case 0xd:
  case 0x3c:
  case 0x202:
    fVar1 = (float)(uint)*(byte *)(iVar5 + 0x7c);
    break;
  case 0xe:
  case 0x40:
  case 0x208:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x7a);
    if ((fVar1 == 0.0) && (*(uint *)(iVar5 + 0x5e) != 0)) {
      fVar1 = (float)(int)(((float)*(uint *)(iVar5 + 0x74) / (float)*(uint *)(iVar5 + 0x5e)) * 60.0)
      ;
    }
    break;
  case 0xf:
  case 0x46:
  case 0x206:
  case 0x207:
    fVar1 = *(float *)(iVar5 + 0xd3);
    break;
  case 0x10:
    fVar1 = *(float *)(iVar5 + 0x7f);
    break;
  case 0x11:
    fVar1 = *(float *)(iVar5 + 0x83);
    break;
  case 0x12:
  case 0x45:
  case 0x20d:
    fVar1 = *(float *)(iVar5 + 0x87);
    break;
  case 0x14:
    fVar1 = *(float *)(iVar5 + 0x134);
    break;
  case 0x16:
    fVar1 = *(float *)(iVar5 + 0x138);
    break;
  case 0x18:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x138);
    break;
  case 0x19:
    fVar1 = *(float *)(iVar5 + 0x134);
    break;
  case 0x1a:
    fVar1 = *(float *)(iVar5 + 0x13c);
    break;
  case 0x1b:
    fVar1 = (float)(uint)*(byte *)(iVar5 + 0x136);
    break;
  case 0x1c:
  case 0x20e:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x13a);
    break;
  case 0x1d:
    fVar1 = (float)(uint)*(byte *)(iVar5 + 0x7d);
    break;
  case 0x1e:
    fVar1 = (float)(*(int *)(iVar5 + 0x5e) - *(int *)(iVar5 + 0xbf));
    break;
  case 0x1f:
    fVar1 = *(float *)(iVar5 + 0xbf);
    break;
  case 0x20:
    fVar1 = *(float *)(iVar5 + 0xbb);
    break;
  case 0x21:
  case 0x42:
  case 0x20f:
    uVar8 = FUN_0ca9d338(*(undefined2 *)(iVar5 + 0x241));
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40240000);
    fVar1 = (float)FUN_0ca9d9fc();
    break;
  case 0x22:
  case 0x43:
  case 0x210:
    uVar8 = FUN_0ca9d338(*(undefined2 *)(iVar5 + 0x245));
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40240000);
    fVar1 = (float)FUN_0ca9d9fc();
    break;
  case 0x23:
  case 0x44:
  case 0x211:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x243);
    break;
  case 0x24:
    fVar1 = *(float *)(iVar5 + 0x140);
    break;
  case 0x25:
    fVar1 = *(float *)(iVar5 + 0x144);
    break;
  case 0x26:
    fVar1 = *(float *)(iVar5 + 0x13c);
    break;
  case 0x27:
    fVar1 = *(float *)(iVar5 + 0x14c);
    break;
  case 0x28:
    fVar1 = *(float *)(iVar5 + 0x150);
    break;
  case 0x29:
    fVar1 = *(float *)(iVar5 + 0x148);
    break;
  case 0x2a:
    fVar1 = *(float *)(iVar5 + 0x158);
    break;
  case 0x2b:
    fVar1 = *(float *)(iVar5 + 0x15c);
    break;
  case 0x2c:
    fVar1 = *(float *)(iVar5 + 0x154);
    break;
  case 0x2d:
    fVar1 = (float)*(byte *)(iVar5 + 0xdf);
    break;
  case 0x2e:
    fVar1 = *(float *)(iVar5 + 0xd7);
    break;
  case 0x2f:
    fVar1 = *(float *)(iVar5 + 0xe3);
    break;
  case 0x30:
    fVar1 = *(float *)(iVar5 + 0x103);
    break;
  case 0x31:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0xeb);
    break;
  case 0x32:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0xe1);
    break;
  case 0x33:
    fVar1 = *(float *)(iVar5 + 0xf1);
    break;
  case 0x34:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x134);
    break;
  case 0x35:
  case 0x38:
  case 0x49:
  case 0x4b:
  case 0x209:
  case 0x20a:
  case 0x20b:
  case 0x20c:
    fVar1 = *(float *)(iVar5 + 0xcb);
    break;
  case 0x36:
    fVar1 = *(float *)(iVar5 + 0x134);
    break;
  case 0x37:
    fVar1 = *(float *)(iVar5 + 0x134);
    break;
  case 0x39:
  case 0x3b:
  case 0x200:
    fVar1 = 4.2039e-45;
    break;
  case 0x3a:
    fVar1 = (float)(uint)*(byte *)(iVar5 + 0x240);
    break;
  case 0x3d:
    fVar1 = (float)(uint)*(byte *)(iVar5 + 0x7e);
    break;
  case 0x3f:
    fVar1 = *(float *)(iVar5 + 0x68);
    break;
  case 0x41:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x78);
    break;
  case 0x47:
    fVar1 = *(float *)(iVar5 + 0x70);
    break;
  case 0x4a:
    fVar1 = (float)FUN_0c7785ec(iVar6);
    if (fVar1 != 0.0) {
      fVar1 = (float)(uint)*(byte *)(iVar5 + 0x137);
    }
    if (iVar6 == 0xd) {
      fVar1 = *(float *)(iVar5 + 0x13c);
    }
    break;
  case 0x4c:
    fVar1 = *(float *)(iVar5 + 0x13c);
    break;
  case 0x4d:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x13c);
    break;
  case 0x4e:
    fVar1 = *(float *)(iVar5 + 0xa3);
    break;
  case 0x4f:
    fVar1 = *(float *)(iVar5 + 0x9f);
    break;
  case 0x50:
    fVar1 = *(float *)(iVar5 + 0x9b);
    break;
  case 0x51:
    fVar1 = *(float *)(iVar5 + 0x97);
    break;
  case 0x52:
    fVar1 = *(float *)(iVar5 + 0x93);
    break;
  case 0x53:
  case 0x212:
    fVar1 = (float)((uint)(0.0 < *(float *)(iVar5 + 0xc3)) * (int)*(float *)(iVar5 + 0xc3));
    break;
  default:
    fVar1 = 0.0;
    break;
  case 0x56:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x101);
    break;
  case 0x57:
    uVar8 = FUN_0ca9d338(*(undefined2 *)(iVar5 + 0x241));
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40240000);
    fVar1 = (float)FUN_0ca9d9fc();
    break;
  case 0x58:
    uVar8 = FUN_0ca9d338(*(undefined2 *)(iVar5 + 0x245));
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40240000);
    fVar1 = (float)FUN_0ca9d9fc();
    break;
  case 0x59:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x243);
    break;
  case 0x5a:
    iVar5 = FUN_0c782650(10);
    goto joined_r0x0c78f6aa;
  case 0x5b:
    iVar5 = FUN_0c782650(6);
    goto joined_r0x0c78f6aa;
  case 0x5c:
    iVar5 = FUN_0c782650(1);
joined_r0x0c78f6aa:
    if (iVar5 != 0) {
      FUN_0ca46938(0x2010f9c0,0x80,0x2cbe8de4,iVar5);
    }
    fVar1 = 1.227991e-19;
    break;
  case 0x5d:
    fVar1 = *(float *)(iVar5 + 0x8b);
    break;
  case 0x5e:
    fVar1 = (float)((uint)*(ushort *)(iVar5 + 0x134) + (uint)*(ushort *)(iVar5 + 0x136) +
                   (uint)*(ushort *)(iVar5 + 0x138));
    break;
  case 0x5f:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x134);
    break;
  case 0x60:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x136);
    break;
  case 0x61:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x138);
    break;
  case 99:
    fVar1 = (float)(uint)*(byte *)(iVar5 + 0x151);
    break;
  case 0x6b:
    fVar1 = *(float *)(iVar5 + 0x148);
    break;
  case 0x6c:
    fVar1 = *(float *)(iVar5 + 0x144);
    break;
  case 0x6d:
    fVar1 = *(float *)(iVar5 + 0x140);
    break;
  case 0x6e:
    fVar1 = *(float *)(iVar5 + 0x13c);
    break;
  case 0x6f:
    fVar1 = *(float *)(iVar5 + 0x138);
    break;
  case 0x70:
    fVar1 = *(float *)(iVar5 + 0x154);
    break;
  case 0x71:
    fVar1 = *(float *)(iVar5 + 0x158);
    break;
  case 0x72:
    fVar1 = *(float *)(iVar5 + 0x15c);
    break;
  case 0x73:
    fVar1 = *(float *)(iVar5 + 0x160);
    break;
  case 0x7e:
    uVar8 = FUN_0ca9d338(*(undefined2 *)(iVar5 + 0x24d));
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40240000);
    fVar1 = (float)FUN_0ca9d9fc();
    break;
  case 0x7f:
    uVar8 = FUN_0ca9d338(*(undefined2 *)(iVar5 + 0x251));
    norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40240000);
    fVar1 = (float)FUN_0ca9d9fc();
    break;
  case 0x80:
    fVar1 = (float)(uint)*(ushort *)(iVar5 + 0x24f);
    break;
  case 0x88:
  case 0x89:
    fVar1 = *(float *)(iVar5 + 0xcf);
    break;
  case 0x8a:
    fVar1 = *(float *)(iVar5 + 0x68);
    break;
  case 0x203:
    fVar1 = (float)(uint)*(byte *)(iVar5 + 0xa7);
    break;
  case 0x21b:
    fVar1 = *(float *)(iVar5 + 0xdb);
    break;
  case 0x21c:
    fVar1 = *(float *)(iVar5 + 0xe7);
  }
  return fVar1;
}



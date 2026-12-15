// FUN_0c1d6df4 @ 0xc1d6df4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c1d6df4(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 uStack_1f1;
  undefined4 auStack_1f0 [7];
  undefined1 uStack_1d1;
  undefined4 uStack_1d0;
  int iStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined4 auStack_1a0 [4];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint auStack_128 [65];
  
  uStack_1d0 = 1;
  uStack_1c8 = 0xff;
  uStack_1c0 = 5;
  uStack_1bc = 4;
  iStack_1b8 = -1;
  iStack_1ac = 3000;
  iStack_1a8 = 5;
  iStack_1cc = 3000;
  uStack_1c4 = 4;
  auStack_1a0[0] = uRam2cd77ec8;
  auStack_1a0[1] = uRam2cd77ecc;
  auStack_1a0[2] = uRam2cd77ed0;
  auStack_1a0[3] = uRam2cd77ed4;
  uStack_190 = uRam2cd77ed8;
  uStack_18c = uRam2cd77edc;
  uStack_188 = uRam2cd77ee0;
  uStack_184 = uRam2cd77ee4;
  uStack_180 = uRam2cd77ee8;
  iStack_1a4 = 0;
  uStack_17c = uRam2cd77eec;
  uStack_178 = uRam2cd77ef0;
  uStack_174 = uRam2cd77ef4;
  uStack_170 = uRam2cd77ef8;
  uStack_16c = uRam2cd77efc;
  uStack_168 = uRam2cd77f00;
  uStack_164 = uRam2cd77f04;
  uStack_160 = uRam2cd77f08;
  uStack_15c = uRam2cd77f0c;
  uStack_158 = uRam2cd77f10;
  uStack_154 = uRam2cd77f14;
  uStack_150 = uRam2cd77f18;
  uStack_14c = uRam2cd77f1c;
  uStack_148 = uRam2cd77f20;
  uStack_144 = uRam2cd77f24;
  uStack_140 = uRam2cd77f28;
  uStack_1b4 = 0;
  uStack_13c = uRam2cd77f2c;
  uStack_138 = uRam2cd77f30;
  uStack_134 = uRam2cd77f34;
  uStack_130 = uRam2cd77f38;
  uStack_1b0 = 0;
LAB_0c1d6ee4:
  iVar2 = FUN_0ca543d4(param_1,param_2,0x2cbca598);
  if (iVar2 != -1) {
LAB_0c1d6ef2:
    switch(iVar2) {
    case 0x61:
      goto code_r0x0c1d70c4;
    case 0x62:
      puVar3 = (undefined4 *)FUN_0ca54424();
      iStack_1a4 = FUN_0ca4803c(*puVar3);
      FUN_0ca4688c(0x2cbca57c);
      goto LAB_0c1d6ee4;
    case 99:
      puVar3 = (undefined4 *)FUN_0ca54424();
      iStack_1a8 = FUN_0ca4803c(*puVar3);
      FUN_0ca4688c(0x2cbca538);
      if (iStack_1a8 < 0) {
        FUN_0ca46bb8(0x2cbca550);
      }
      goto LAB_0c1d6ee4;
    case 100:
      puVar3 = (undefined4 *)FUN_0ca54424();
      iStack_1ac = FUN_0ca4803c(*puVar3);
      FUN_0ca4688c(0x2cbca4ec);
      if (iStack_1ac < 0) {
        FUN_0ca46bb8(0x2cbca508);
      }
      goto LAB_0c1d6ee4;
    case 0x65:
      puVar3 = (undefined4 *)FUN_0ca54424();
      uStack_1c0 = FUN_0ca4803c(*puVar3);
      if ((int)uStack_1c0 < 0) {
        FUN_0ca46bb8(0x2cbca374);
      }
      goto LAB_0c1d6ee4;
    case 0x69:
      puVar3 = (undefined4 *)FUN_0ca54424();
      uStack_1c4 = FUN_0ca4803c(*puVar3);
      if (9 < uStack_1c4) {
        FUN_0ca46bb8(0x2cbca418);
      }
      goto LAB_0c1d6ee4;
    case 0x6c:
      puVar3 = (undefined4 *)FUN_0ca54424();
      uStack_1b4 = FUN_0ca4803c(*puVar3);
      FUN_0ca4688c(0x2cbca464);
      if (uStack_1b4 < 7) goto LAB_0c1d6ee4;
      FUN_0ca46bb8(0x2cbca480);
      break;
    case 0x70:
      puVar3 = (undefined4 *)FUN_0ca54424();
      uStack_1b0 = FUN_0ca4803c(*puVar3);
      FUN_0ca4688c(0x2cbca4a8);
      if (uStack_1b0 < 4) goto LAB_0c1d6ee4;
      FUN_0ca46bb8(0x2cbca4c4);
      break;
    case 0x72:
      puVar3 = (undefined4 *)FUN_0ca54424();
      iStack_1b8 = FUN_0ca4803c(*puVar3);
      FUN_0ca4688c(0x2cbca39c);
      if (iStack_1b8 + 1 < 0 != SCARRY4(iStack_1b8,1)) {
        FUN_0ca46bb8(0x2cbca3b4);
      }
      goto LAB_0c1d6ee4;
    case 0x73:
      puVar3 = (undefined4 *)FUN_0ca54424();
      uStack_1bc = FUN_0ca4803c(*puVar3);
      if (9 < uStack_1bc) {
        FUN_0ca46bb8(0x2cbca43c);
      }
      goto LAB_0c1d6ee4;
    case 0x74:
      puVar3 = (undefined4 *)FUN_0ca54424();
      FUN_0ca46bb8(*puVar3);
      puVar3 = (undefined4 *)FUN_0ca54424();
      iStack_1cc = FUN_0ca4803c(*puVar3);
      FUN_0ca4688c(0x2ccd3360);
      if (iStack_1cc < 0) goto code_r0x0c1d6f4a;
      goto LAB_0c1d6ee4;
    }
    FUN_0ca46bb8(0x2cbca5c8);
    return 1;
  }
LAB_0c1d6f5e:
  piVar4 = (int *)FUN_0ca54430();
  if (*piVar4 < param_1) {
    piVar4 = (int *)FUN_0ca54430();
    uVar8 = *(undefined4 *)(param_2 + *piVar4 * 4);
    uStack_1d0 = FUN_0ca4803c(uVar8);
    FUN_0ca4688c(0x2cbca5b0,uVar8);
  }
  switch(uStack_1d0) {
  case 1:
    FUN_0ca46bb8(0x2cbca8f8);
    iVar2 = FUN_0c54e11c(iStack_1cc,uStack_1c8 & 0xff);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbca918);
      return 0;
    }
    goto LAB_0c1d7178;
  case 2:
    FUN_0ca4688c(0x2cbca934,uStack_1b4);
    iVar2 = iStack_1b8;
    uVar1 = *(undefined1 *)(auStack_1a0 + uStack_1b4 * 3 + 2);
    uVar10 = auStack_1a0[uStack_1b4 * 3];
    uVar8 = auStack_1a0[uStack_1b4 * 3 + 1];
    FUN_0ca4688c(0x2cbca960,iStack_1b8,uVar1);
    iVar2 = FUN_0c54de14(uVar10,uVar8,(int)(char)iVar2,uVar1);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbca97c);
      return 0;
    }
    goto LAB_0c1d7178;
  case 3:
    FUN_0ca46bb8(0x2cbca998);
    uVar6 = uStack_1c0 & 0xff;
    uVar9 = uStack_1bc & 0xff;
    FUN_0ca4688c(0x2cbca9bc,uVar6,uVar9);
    iVar2 = FUN_0c54e21c(uVar6,uVar9,auStack_128);
    FUN_0ca4688c(0x2cbca9d0,auStack_128[0]);
    break;
  case 4:
    FUN_0ca46bb8(0x2cbcaa14);
    iVar2 = FUN_0c54e30c((float)(uStack_1c8 & 0xffff) / 255.0,uStack_1c0 & 0xff,auStack_128);
    FUN_0ca4688c(0x2cbcaa34,auStack_128[0]);
    break;
  case 5:
    FUN_0ca46bb8(0x2cbcaabc);
    iVar2 = FUN_0c54ea34(uStack_1c8 & 0xff);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcaae0);
      return 0;
    }
    goto LAB_0c1d7178;
  case 6:
    FUN_0ca46bb8(0x2cbcaafc);
    iVar2 = FUN_0c54e95c(iStack_1cc);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcab18);
      return 0;
    }
    goto LAB_0c1d7178;
  case 7:
    FUN_0ca46bb8(0x2cbcab2c);
    iVar2 = FUN_0c54e888();
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcab48);
      return 0;
    }
    goto LAB_0c1d7178;
  case 8:
    FUN_0ca46bb8(0x2cbcab5c);
    iVar2 = FUN_0c54eb0c(auStack_128);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcabac);
      return 0;
    }
    FUN_0ca4688c(0x2cbcab80,auStack_128[0]);
    goto LAB_0c1d7178;
  case 9:
    FUN_0ca46bb8(0x2cbcabcc);
    iVar2 = FUN_0c54e5e8(uStack_1c4 & 0xff);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcabf0);
      return 0;
    }
    goto LAB_0c1d7178;
  case 10:
    FUN_0ca46bb8(0x2cbcac0c);
    iVar2 = FUN_0c54e504(auStack_128);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcac64);
      return 0;
    }
    FUN_0ca4688c(0x2cbcac30,auStack_128[0] & 0xff);
    goto LAB_0c1d7178;
  case 0xb:
    FUN_0ca46bb8(0x2cbcad3c);
    iVar2 = FUN_0c54e02c(iStack_1cc,iStack_1ac,(int)(short)iStack_1a8);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcad60);
      return 0;
    }
    goto LAB_0c1d7178;
  case 0xc:
    FUN_0ca46bb8(0x2cbcad7c);
    func_0x0c596e18(auStack_1f0,0,0x20);
    func_0x0c596e18(auStack_128,0,0x20);
    iVar2 = FUN_0c54ebf0(auStack_1f0);
    if (iVar2 < 0) {
      FUN_0ca468b8(auStack_128,0x2cc396f8,0,auStack_1f0[0]);
      FUN_0ca4688c(0x2cbcadcc,auStack_1f0[0],auStack_128);
      FUN_0c54c4dc(0x2cbcadf0,auStack_128);
      FUN_0ca4688c(0x2cbcafcc,iVar2);
      return 0;
    }
    FUN_0ca4688c(0x2cbcad9c);
    puVar7 = &uStack_1f1;
    do {
      puVar7 = puVar7 + 1;
      FUN_0ca4688c(0x2cbbfd4c,*puVar7);
    } while (puVar7 != &uStack_1d1);
    FUN_0ca46b9c(10);
    FUN_0ca468b8(auStack_128,0x2cc396f8,1,auStack_1f0[0]);
    FUN_0ca4688c(0x2cbcadcc,auStack_1f0[0],auStack_128);
    FUN_0c54c4dc(0x2cbcadf0,auStack_128);
LAB_0c1d7178:
    FUN_0ca46bb8(0x2cbfa2e0);
    return 0;
  case 0xd:
    FUN_0ca46bb8(0x2cbcae04);
    func_0x0c596e18(auStack_128,0,0xff);
    iVar5 = FUN_0c54c588(0x2cbcadf0,auStack_128,0x2cbca23c);
    FUN_0ca4688c(0x2cbcae28,auStack_128);
    if ((iVar5 < 0) || (iVar5 = func_0x0c597140(auStack_128,0x2cbca23c), iVar5 == 0)) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4688c(0x2cbcae40,*puVar3);
    }
    else {
      iVar2 = FUN_0c54ecf4(auStack_128);
      if (-1 < iVar2) goto LAB_0c1d7178;
    }
    FUN_0ca4688c(0x2cbcae68,iVar2);
    return 0;
  case 0xe:
    FUN_0ca46bb8(0x2cbcaa60);
    iVar2 = FUN_0c54df30((&iStack_1cc)[(uStack_1b0 + 0x10) * 2],(int)(char)iStack_1b8,
                         *(undefined1 *)((int)&uStack_1c8 + (uStack_1b0 + 0x10) * 8));
    FUN_0ca4688c(0x2cbcaa80,iVar2);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcaaa0,iVar2);
      return 0;
    }
    goto LAB_0c1d7178;
  case 0xf:
    FUN_0ca46bb8(0x2cbcac80);
    iVar2 = iStack_1a4;
    if (iStack_1a4 != 0) {
      iVar2 = 1;
    }
    iVar5 = FUN_0c54e7ac(iVar2);
    if (iVar5 < 0) {
      FUN_0ca4688c(0x2cbcacc4);
      return 0;
    }
    FUN_0ca4688c(0x2cbcaca0,iVar2);
    goto LAB_0c1d7178;
  case 0x10:
    FUN_0ca46bb8(0x2cbcacdc);
    iVar2 = FUN_0c54e6c8(auStack_128);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcad24);
      return 0;
    }
    FUN_0ca4688c(0x2cbcacfc,auStack_128[0] & 0xff);
    goto LAB_0c1d7178;
  case 0x11:
    FUN_0ca46bb8(0x2cbcae84);
    uVar6 = uStack_1c0;
    iVar2 = FUN_0c54e41c(uStack_1c0 & 0xff,auStack_128);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcaeb0);
      return 0;
    }
    FUN_0ca4688c(0x2cbca278,uVar6,auStack_128[0]);
    goto LAB_0c1d7178;
  case 0x12:
    FUN_0ca46bb8(0x2cbcaed4);
    auStack_128[0] = auStack_128[0] & 0xffffff00;
    iVar2 = FUN_0c54ede4(0x1122,auStack_128,1);
    if (iVar2 < 0) {
      FUN_0ca4688c(0x2cbcaef0,iVar2);
      FUN_0ca4688c(0x2cbcaef0,iVar2);
      return 0;
    }
    FUN_0ca4688c(0x2cbcaf10,iVar2);
    goto LAB_0c1d7178;
  case 0x13:
    FUN_0ca46bb8(0x2cbcaf30);
    uVar8 = FUN_0c27b8c0();
    iVar2 = FUN_0c54eef0(0xc1d6d69,&uStack_1d0);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4688c(0x2cbcaf5c,*puVar3);
      FUN_0ca4688c(0x2cbcaf80,0xffffffff);
      return 0;
    }
    FUN_0c278684(uVar8,0);
    FUN_0ca46bb8(0x2cbcafac);
    FUN_0c27b90c(uVar8);
    goto LAB_0c1d7178;
  default:
    FUN_0ca46bb8(0x2cbcafb8);
    goto LAB_0c1d7178;
  }
  if (iVar2 < 0) {
    FUN_0ca4688c(0x2cbca9f8,iVar2);
    return 0;
  }
  goto LAB_0c1d7178;
code_r0x0c1d6f4a:
  FUN_0ca46bb8(0x2cbca31c);
  iVar2 = FUN_0ca543d4(param_1,param_2,0x2cbca598);
  if (iVar2 == -1) goto LAB_0c1d6f5e;
  goto LAB_0c1d6ef2;
code_r0x0c1d70c4:
  puVar3 = (undefined4 *)FUN_0ca54424();
  uStack_1c8 = FUN_0ca4803c(*puVar3);
  if (0xff < uStack_1c8) {
    FUN_0ca46bb8(0x2cbca348);
  }
  goto LAB_0c1d6ee4;
}



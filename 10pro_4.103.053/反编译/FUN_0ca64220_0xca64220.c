// FUN_0ca64220 @ 0xca64220  (thumb)

undefined4 FUN_0ca64220(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  short sVar7;
  int iVar8;
  bool bVar9;
  uint uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  int iStack_158;
  int iStack_154;
  uint uStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  short sStack_fc;
  undefined1 auStack_90 [16];
  int iStack_80;
  
  uStack_150 = 0;
  iStack_14c = 0;
  uStack_168 = param_1;
  iStack_164 = param_2;
  iStack_160 = param_3;
  uStack_15c = param_4;
  if (param_3 == 0) {
    iVar5 = 0;
    if (iRam200b9260 < 1) {
      sVar7 = 0;
    }
    else {
      iVar8 = 0;
      do {
        while (iVar2 = FUN_0ca669d4(iVar8), iVar2 != 0) {
          FUN_0ca668c4();
          iVar8 = iVar8 + 1;
          iVar5 = iVar5 + 1;
          if (iRam200b9260 <= iVar8) goto LAB_0ca6462c;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iRam200b9260);
LAB_0ca6462c:
      sVar7 = (short)iVar5;
    }
  }
  else {
    iVar5 = 1;
    sVar7 = 1;
  }
  iVar8 = 0;
  iStack_158 = iVar5;
  do {
    iVar5 = iVar8;
    iStack_154 = iVar5;
    puStack_120 = (undefined4 *)FUN_0ca63cdc(&uStack_168,iVar5,&uStack_128);
    iVar8 = iVar5 + 1;
  } while (puStack_120 != (undefined4 *)0x0);
  func_0x0cbbb510((int)&uStack_124 + 3,0,0x2d);
  uStack_124 = CONCAT13(uStack_124._3_1_,0x10000);
  uStack_128 = 0x464c457f;
  puStack_114 = (undefined4 *)0x1;
  uStack_104 = 0x5000400;
  uStack_100 = 0x200034;
  sStack_fc = sVar7 + 2 + (short)iVar5;
  uStack_124 = CONCAT22(uStack_124._2_2_,0x101);
  puStack_10c = (undefined4 *)0x34;
  puStack_118 = (undefined4 *)0x280004;
  FUN_0ca63b1c(&uStack_168,&uStack_128);
  uStack_128 = 4;
  puStack_118 = (undefined4 *)(iStack_158 * 0x168);
  uVar4 = (iStack_158 + iStack_154 + 2) * 0x20;
  uStack_124 = uVar4 + uStack_150;
  uStack_178 = (int)puStack_118 + uStack_124;
  iStack_174 = iStack_14c + (uint)CARRY4(uVar4,uStack_150) +
               (uint)CARRY4((uint)puStack_118,uStack_124);
  puStack_11c = puStack_120;
  puStack_114 = puStack_120;
  puStack_110 = puStack_120;
  puStack_10c = puStack_120;
  FUN_0ca63e88(&uStack_168,&uStack_128);
  puStack_10c = (undefined4 *)0x400;
  if (iStack_160 == 0) {
    uVar4 = 0;
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    iVar5 = iRam200b8060;
    if (uVar4 != 0) {
      iVar5 = iRam200b9284;
    }
    if (iVar5 != 0) {
      FUN_0ca63ebc(&uStack_168,iVar5,&uStack_128,&uStack_178);
    }
    if (0 < iRam200b9260) {
      iVar8 = 0;
      do {
        iVar2 = FUN_0ca669d4(iVar8);
        if (iVar2 != 0) {
          if (iVar5 != iVar2) {
            FUN_0ca63ebc(&uStack_168,iVar2,&uStack_128,&uStack_178);
          }
          FUN_0ca668c4(iVar2);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iRam200b9260);
    }
  }
  else {
    FUN_0ca63ebc(&uStack_168,iStack_160,&uStack_128,&uStack_178);
  }
  iVar8 = 0;
  uVar4 = uStack_178;
  iVar5 = iStack_174;
  while( true ) {
    puStack_120 = (undefined4 *)FUN_0ca63cdc(&uStack_168,iVar8,&puStack_148);
    uStack_124 = uVar4 + 0x3ff;
    if ((int)(iVar5 + (uint)(0xfffffc00 < uVar4)) < 0) {
      uStack_124 = uVar4 + 0x7fe;
    }
    uStack_124 = uStack_124 & 0xfffffc00;
    if (puStack_120 == (undefined4 *)0x0) break;
    uStack_128 = 1;
    puStack_118 = (undefined4 *)((int)puStack_144 - (int)puStack_148);
    uVar3 = (int)puStack_118 + 0x3ffU & 0xfffffc00;
    bVar9 = CARRY4(uVar3,uVar4);
    uVar4 = uVar3 + uVar4;
    iVar5 = iVar5 + (uint)bVar9;
    puStack_120 = puStack_148;
    puStack_11c = puStack_148;
    puStack_110 = puStack_140;
    uStack_178 = uVar4;
    iStack_174 = iVar5;
    puStack_114 = puStack_118;
    FUN_0ca63e88(&uStack_168,&uStack_128);
    iVar8 = iVar8 + 1;
  }
  uStack_128 = 4;
  puStack_118 = (undefined4 *)0xdc;
  puStack_11c = puStack_120;
  puStack_114 = puStack_120;
  puStack_110 = puStack_120;
  puStack_10c = puStack_120;
  FUN_0ca63e88(&uStack_168,&uStack_128);
  if (iStack_160 == 0) {
    uVar4 = 0;
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    iVar5 = iRam200b8060;
    if (uVar4 != 0) {
      iVar5 = iRam200b9284;
    }
    if (iVar5 != 0) {
      FUN_0ca63fb0(&uStack_168,iVar5);
    }
    if (0 < iRam200b9260) {
      iVar8 = 0;
      do {
        iVar2 = FUN_0ca669d4(iVar8);
        if (iVar2 != 0) {
          if (iVar5 != iVar2) {
            FUN_0ca63fb0(&uStack_168,iVar2);
          }
          FUN_0ca668c4(iVar2);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iRam200b9260);
      FUN_0ca64110(&uStack_168);
      goto joined_r0x0ca64498;
    }
  }
  else {
    FUN_0ca63fb0(&uStack_168);
  }
  FUN_0ca64110(&uStack_168);
joined_r0x0ca64498:
  if (iStack_160 == 0) {
    uVar4 = 0;
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    iVar5 = iRam200b8060;
    if (uVar4 != 0) {
      iVar5 = iRam200b9284;
    }
    if (iVar5 != 0) {
      FUN_0ca641a4(&uStack_168,iVar5);
    }
    if (0 < iRam200b9260) {
      iVar8 = 0;
      do {
        iVar2 = FUN_0ca669d4(iVar8);
        if (iVar2 != 0) {
          if (iVar5 != iVar2) {
            FUN_0ca641a4(&uStack_168,iVar2);
          }
          FUN_0ca668c4(iVar2);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iRam200b9260);
    }
  }
  else {
    FUN_0ca641a4(&uStack_168);
  }
  iVar5 = 0;
  do {
    iVar8 = FUN_0ca63cdc(&uStack_168,iVar5,&puStack_148);
    puVar1 = puStack_144;
    if (iVar8 == 0) {
      func_0x0cbbb510(&uStack_128,0,0xb0);
      func_0x0cbbb510(&puStack_148,0,0x20);
      uStack_170 = 0x434f5245;
      uStack_178 = 0x20;
      iStack_174 = 0xb0;
      FUN_0ca63b1c(&uStack_168,&uStack_178,0xc);
      FUN_0ca4ecfc(&puStack_148,0x2cbee9cc,0x20);
      FUN_0ca63e88(&uStack_168,&puStack_148);
      iStack_80 = uStack_150 + 0xb0;
      FUN_0ca61a5c(1,auStack_90);
      FUN_0ca42348(&uStack_128);
      FUN_0ca63b1c(&uStack_168,&uStack_128,0xb0);
      (**(code **)(iStack_164 + 0x14))();
      return 0;
    }
    if ((int)puStack_140 << 0xb < 0) {
      if (puStack_148 < puStack_144) {
        puVar6 = puStack_148;
        uVar4 = 0;
        do {
          while( true ) {
            uVar3 = uVar4 + 1;
            (&uStack_128)[uVar4] = *puVar6;
            puVar6 = puVar6 + 1;
            if ((uVar3 & 0x3f) != 0) break;
            FUN_0ca63b1c(&uStack_168,&uStack_128,0x100);
            uVar3 = 0;
            uVar4 = 0;
            if (puVar1 <= puVar6) goto LAB_0ca64426;
          }
          uVar4 = uVar3;
        } while (puVar6 < puVar1);
LAB_0ca64426:
        if (uVar3 != 0) {
          FUN_0ca63b1c(&uStack_168,&uStack_128,uVar3 << 2);
        }
      }
    }
    else {
      FUN_0ca63b1c(&uStack_168,puStack_148,(int)puStack_144 - (int)puStack_148);
    }
    FUN_0ca64110(&uStack_168);
    iVar5 = iVar5 + 1;
  } while( true );
}



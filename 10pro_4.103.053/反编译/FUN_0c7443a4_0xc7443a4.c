// FUN_0c7443a4 @ 0xc7443a4  (thumb)

void FUN_0c7443a4(undefined4 param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  int iVar10;
  undefined4 unaff_r7;
  int iVar11;
  undefined4 in_lr;
  
  if (piRam2010ce5c == (int *)0x0) {
    uVar4 = 0x2cc52434;
  }
  else {
    if (piRam2010ce5c[0x2f] != 0) {
      uRam2010ce58 = FUN_0ca41974(0x2cc86f8c);
      uRam2010ce28 = FUN_0ca41974(0x2cc86fa0);
      FUN_0ca41974(0x2cc86fbc);
      uVar4 = FUN_0ca41974(0x2cc86fd8);
      FUN_0ca46938(0x2010cda8,0x80,uVar4,0xf);
      uRam2010ce48 = FUN_0ca41974(0x2cc86ff4);
      uRam2010ce4c = FUN_0ca41974(0x2cc87008);
      uRam2010ce50 = FUN_0ca41974(0x2cc52e08);
      uRam2010ce54 = FUN_0ca41974(0x2cc861dc);
      uVar4 = uRam2cdc3e48;
      uRam2010ce3c = FUN_0ca41974(uRam2cdc3e48);
      uRam2010ce40 = FUN_0ca41974(0x2cc8701c);
      uRam2010ce44 = FUN_0ca41974(0x2cc87034);
      uRam2010ce2c = FUN_0ca41974(uVar4);
      uRam2010ce30 = FUN_0ca41974(0x2cc87034);
      uRam2010ce34 = FUN_0ca41974(0x2cc87048);
      FUN_0c7441e8();
      piVar2 = piRam2010ce5c;
      iVar5 = FUN_0c889960(param_1);
      piVar3 = piRam2010ce5c;
      *piVar2 = iVar5;
      FUN_0c889fb8(*piVar3,uRam2010ce58,1,0,0);
      uVar4 = FUN_0c889fc8(*piRam2010ce5c);
      FUN_0c5f9860(uVar4,0xffffff);
      FUN_0c88997c(*piRam2010ce5c,0x200e0808);
      FUN_0c88b598(*piRam2010ce5c,0);
      FUN_0c88b660(*piRam2010ce5c,8);
      func_0x0c5964b8(*piRam2010ce5c,0x1000);
      func_0x0c596f00(*piRam2010ce5c,8,0);
      func_0x0c596568(*piRam2010ce5c,0x38,0);
      func_0x0c595d88(*piRam2010ce5c,0x20,0);
      iVar5 = *piRam2010ce5c;
      *(undefined4 *)(iVar5 + 0x540) = 0;
      func_0x0c595e00(iVar5 + 0x144,0,0x3fc);
      if (*(int *)(iVar5 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar5 + 0xa8,0);
      uVar8 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar5 + 0xd8) = *(ushort *)(iVar5 + 0xd8) & 0xfe00 | 0x100;
        if (uVar8 == 0) {
          uVar8 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar8;
        }
        func_0x0c596d90(iVar5,uVar8 & 0xffff,0);
        func_0x0c5961c0(iVar5,0xc);
      }
      if (*(char *)(iVar5 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar5);
      }
      else if (*(char *)(iVar5 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x550) << 0x1f)) {
          uVar8 = (uint)*(byte *)(iVar5 + 0x13d);
          *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) | 1;
          if ((int)(uVar8 << 0x1d) < 0) {
            func_0x0c5966b0(iVar5,&UNK_0c88b401);
            uVar8 = (uint)*(byte *)(iVar5 + 0x13d);
          }
          if ((int)(uVar8 << 0x1e) < 0) {
            func_0x0c5966b0(iVar5,&UNK_0c88b37d);
          }
          *(byte *)(iVar5 + 0x13d) = *(byte *)(iVar5 + 0x13d) & 0xd8;
          *(undefined4 *)(iVar5 + 0x134) = 0;
          *(undefined4 *)(iVar5 + 0x138) = 0;
          *(undefined1 *)(iVar5 + 0x122) = 0;
          *(undefined4 *)(iVar5 + 0xd0) = 0;
          func_0x0c5964b8(iVar5,0x300);
          *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) & 0xfe;
        }
        iVar11 = *(int *)(iVar5 + 0xdc);
        if ((iVar11 != 0) && (uVar1 = *(ushort *)(iVar5 + 0xe0), uVar1 != 0)) {
          iVar10 = 0;
          *(undefined4 *)(iVar5 + 0xdc) = 0;
          *(undefined2 *)(iVar5 + 0xe0) = 0;
          do {
            if (*(int *)(iVar11 + 0xc + iVar10 * 4) != 0) {
              func_0x0c597748();
            }
            iVar10 = iVar10 + 6;
          } while ((uint)uVar1 * 6 - iVar10 != 0);
          func_0x0c596b38(iVar11);
        }
        iVar10 = 0;
        *(undefined4 *)(iVar5 + 0xb4) = 0;
        *(undefined4 *)(iVar5 + 0xb8) = 0;
        iVar11 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
        if (0 < iVar11) {
          *(int *)(iVar5 + 0xbc) = iVar11;
          if (*(int *)(iVar5 + 0x10c) <= iVar11) {
            iVar11 = *(int *)(iVar5 + 0x10c);
          }
          if (iVar11 < 1) {
            iVar9 = *(int *)(iVar5 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar5,iVar10,1);
              iVar9 = *(int *)(iVar5 + 0xb8);
              iVar10 = iVar10 + 1;
              *(int *)(iVar5 + 0xb8) = iVar9 + 1;
            } while (iVar11 != iVar10);
          }
          *(int *)(iVar5 + 0xb8) = iVar9;
          if (*(short *)(iVar5 + 0xe0) != 0) {
            *(uint *)(iVar5 + 0x128) = (uint)*(ushort *)(iVar5 + 0xee);
            *(undefined4 *)(iVar5 + 0x124) = 0x80;
            *(undefined4 *)(iVar5 + 0x134) = 0;
            *(undefined4 *)(iVar5 + 0x138) = 0;
            *(undefined1 *)(iVar5 + 0x122) = 0;
            FUN_0c889490(iVar5,1);
            func_0x0c5974f0(iVar5);
            iVar10 = *(int *)(iVar5 + 0xdc) + *(char *)(iVar5 + 0x122) * 0x18;
            uVar4 = func_0x0c597298(*(undefined4 *)(iVar10 + 0xc));
            iVar11 = func_0x0c596100(uVar4,0,0x10);
            iVar10 = func_0x0c596100(*(undefined4 *)(iVar10 + 0xc),0,9);
            *(int *)(iVar5 + 0x548) = iVar11 + iVar10;
          }
          *(byte *)(iVar5 + 0xd9) = *(byte *)(iVar5 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar5 + 0xbc) != 0) && (*(int *)(iVar5 + 0x540) == 0)) {
        FUN_0c887524(iVar5);
      }
      uVar8 = (uint)*(byte *)(iVar5 + 0x3c);
      if (uVar8 != 1) {
        uVar6 = func_0x0c596fa0(iVar5);
        uVar7 = *(uint *)(iVar5 + 0xbc);
        if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar5 + 0x540), uVar7 == 0)) {
          uVar7 = FUN_0c887524(iVar5);
        }
        if (uVar6 < uVar7) {
          *(uint *)(iVar5 + 0x50) = uVar6;
          *(uint *)(iVar5 + 0x54) = uVar7;
          *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) | 1;
          if ((*(char *)(iVar5 + 0x3c) == '\x02') && (*(int *)(iVar5 + 0x44) == 0)) {
            uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar5,0,uVar8,unaff_r4,unaff_r7,in_lr);
            *(undefined4 *)(iVar5 + 0x44) = uVar4;
            func_0x0c595ea0();
          }
          (*(code *)0x1c02b969)(iVar5);
          return;
        }
        *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0xfe;
        return;
      }
      return;
    }
    uVar4 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd985c,0x2cc86f3c,uVar4);
  return;
}



// FUN_0c742d0c @ 0xc742d0c  (thumb)

void FUN_0c742d0c(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r7;
  int *piVar10;
  int iVar11;
  undefined4 in_lr;
  
  if (param_2 == 0) {
    uVar4 = 0x2cbdead4;
  }
  else {
    if ((piRam2010ccd8 != (int *)0x0) ||
       (piRam2010ccd8 = (int *)func_0x0c596910(0x14), piRam2010ccd8 != (int *)0x0)) {
      piVar10 = piRam2010ccd8;
      *(undefined1 *)((int)piRam2010ccd8 + 0x11) = 0xff;
      iVar3 = FUN_0c735098(0);
      piVar2 = piRam2010ccd8;
      piVar10[2] = iVar3;
      iVar3 = piVar2[2];
      iVar3 = (**(code **)(iVar3 + 0x48))(iVar3,0,param_2);
      piVar10 = piRam2010ccd8;
      piVar2[3] = iVar3;
      iVar3 = (**(code **)(piVar10[2] + 0x60))(piVar10[2],&UNK_0c743309,param_2,0);
      piVar10 = piRam2010ccd8;
      if (iVar3 == 0) {
        FUN_0ca4ef40(4,0,0x2cc86d94,0x2cc87ddc,0x2cdd96c4);
        piVar10 = piRam2010ccd8;
        *(undefined1 *)(piRam2010ccd8 + 4) = 1;
      }
      iVar3 = func_0x0c596910(0x58);
      piVar2 = piRam2010ccd8;
      piVar10[1] = iVar3;
      *piVar2 = param_2;
      iVar3 = FUN_0c889960(param_2);
      piVar10 = piRam2010ccd8;
      *piVar2 = iVar3;
      iVar3 = *piVar10;
      uVar4 = FUN_0ca41974(0x2cc86dcc);
      FUN_0c889fb8(iVar3,uVar4,1,0,0);
      FUN_0c88997c(*piRam2010ccd8,0x200e05e8);
      FUN_0c8899c0(*piRam2010ccd8);
      FUN_0c88b598(*piRam2010ccd8,0);
      func_0x0c5964b8(*piRam2010ccd8,0x1000);
      func_0x0c596568(*piRam2010ccd8,0x38,0);
      func_0x0c596f00(*piRam2010ccd8,8,0);
      func_0x0c595d88(*piRam2010ccd8,0x20,0);
      iVar3 = *piRam2010ccd8;
      *(undefined4 *)(iVar3 + 0x540) = 0;
      func_0x0c595e00(iVar3 + 0x144,0,0x3fc);
      if (*(int *)(iVar3 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar3 + 0xa8,0);
      uVar7 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar3 + 0xd8) = *(ushort *)(iVar3 + 0xd8) & 0xfe00 | 0x100;
        if (uVar7 == 0) {
          uVar7 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar7;
        }
        func_0x0c596d90(iVar3,uVar7 & 0xffff,0);
        func_0x0c5961c0(iVar3,0xc);
      }
      if (*(char *)(iVar3 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar3);
      }
      else if (*(char *)(iVar3 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
          uVar7 = (uint)*(byte *)(iVar3 + 0x13d);
          *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
          if ((int)(uVar7 << 0x1d) < 0) {
            func_0x0c5966b0(iVar3,&UNK_0c88b401);
            uVar7 = (uint)*(byte *)(iVar3 + 0x13d);
          }
          if ((int)(uVar7 << 0x1e) < 0) {
            func_0x0c5966b0(iVar3,&UNK_0c88b37d);
          }
          *(byte *)(iVar3 + 0x13d) = *(byte *)(iVar3 + 0x13d) & 0xd8;
          *(undefined4 *)(iVar3 + 0x134) = 0;
          *(undefined4 *)(iVar3 + 0x138) = 0;
          *(undefined1 *)(iVar3 + 0x122) = 0;
          *(undefined4 *)(iVar3 + 0xd0) = 0;
          func_0x0c5964b8(iVar3,0x300);
          *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) & 0xfe;
        }
        iVar11 = *(int *)(iVar3 + 0xdc);
        if ((iVar11 != 0) && (uVar1 = *(ushort *)(iVar3 + 0xe0), uVar1 != 0)) {
          iVar9 = 0;
          *(undefined4 *)(iVar3 + 0xdc) = 0;
          *(undefined2 *)(iVar3 + 0xe0) = 0;
          do {
            if (*(int *)(iVar11 + 0xc + iVar9 * 4) != 0) {
              func_0x0c597748();
            }
            iVar9 = iVar9 + 6;
          } while ((uint)uVar1 * 6 - iVar9 != 0);
          func_0x0c596b38(iVar11);
        }
        iVar9 = 0;
        *(undefined4 *)(iVar3 + 0xb4) = 0;
        *(undefined4 *)(iVar3 + 0xb8) = 0;
        iVar11 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
        if (0 < iVar11) {
          *(int *)(iVar3 + 0xbc) = iVar11;
          if (*(int *)(iVar3 + 0x10c) <= iVar11) {
            iVar11 = *(int *)(iVar3 + 0x10c);
          }
          if (iVar11 < 1) {
            iVar8 = *(int *)(iVar3 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar3,iVar9,1);
              iVar8 = *(int *)(iVar3 + 0xb8);
              iVar9 = iVar9 + 1;
              *(int *)(iVar3 + 0xb8) = iVar8 + 1;
            } while (iVar11 != iVar9);
          }
          *(int *)(iVar3 + 0xb8) = iVar8;
          if (*(short *)(iVar3 + 0xe0) != 0) {
            *(uint *)(iVar3 + 0x128) = (uint)*(ushort *)(iVar3 + 0xee);
            *(undefined4 *)(iVar3 + 0x124) = 0x80;
            *(undefined4 *)(iVar3 + 0x134) = 0;
            *(undefined4 *)(iVar3 + 0x138) = 0;
            *(undefined1 *)(iVar3 + 0x122) = 0;
            FUN_0c889490(iVar3,1);
            func_0x0c5974f0(iVar3);
            iVar9 = *(int *)(iVar3 + 0xdc) + *(char *)(iVar3 + 0x122) * 0x18;
            uVar4 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
            iVar11 = func_0x0c596100(uVar4,0,0x10);
            iVar9 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
            *(int *)(iVar3 + 0x548) = iVar11 + iVar9;
          }
          *(byte *)(iVar3 + 0xd9) = *(byte *)(iVar3 + 0xd9) | 2;
        }
      }
      if ((*(int *)(iVar3 + 0xbc) != 0) && (*(int *)(iVar3 + 0x540) == 0)) {
        FUN_0c887524(iVar3);
      }
      uVar7 = (uint)*(byte *)(iVar3 + 0x3c);
      if (uVar7 == 1) {
        return;
      }
      uVar5 = func_0x0c596fa0(iVar3);
      uVar6 = *(uint *)(iVar3 + 0xbc);
      if ((uVar6 != 0) && (uVar6 = *(uint *)(iVar3 + 0x540), uVar6 == 0)) {
        uVar6 = FUN_0c887524(iVar3);
      }
      if (uVar6 <= uVar5) {
        *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xfe;
        return;
      }
      *(uint *)(iVar3 + 0x50) = uVar5;
      *(uint *)(iVar3 + 0x54) = uVar6;
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
      if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
        uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3,0,uVar7,unaff_r4,unaff_r7,in_lr);
        *(undefined4 *)(iVar3 + 0x44) = uVar4;
        func_0x0c595ea0();
      }
      (*(code *)0x1c02b969)(iVar3);
      return;
    }
    uVar4 = 0x2cc52434;
    piRam2010ccd8 = (int *)0x0;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd96c4,0x2cc86d84,uVar4);
  return;
}



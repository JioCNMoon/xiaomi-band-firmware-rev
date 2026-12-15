// FUN_0c7ec4a4 @ 0xc7ec4a4  (thumb)

void FUN_0c7ec4a4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char cStack_29;
  undefined4 uStack_28;
  int iStack_24;
  
  if (param_2 != 0x12) {
    return;
  }
  if ((puRam20112310 != (undefined4 *)0x0) && (puRam20112310[5] != 0)) {
    (**(code **)(puRam20112310[5] + 0x118))();
    FUN_0c7782e8();
    uVar5 = *puRam20112310;
    uVar2 = func_0x0c597210(uVar5,0);
    uVar2 = FUN_0c77e064(uVar5,uVar2);
    iVar3 = func_0x0c597210(uVar2,0);
    if (iVar3 == 0) {
      uRam200e7910 = puRam20112310[4];
      iVar3 = FUN_0c77dffc(uVar2);
      func_0x0c596568(iVar3,0x38,0);
      func_0x0c596f00(iVar3,8,0);
      iVar8 = *(int *)puRam20112310[4];
      if (iVar8 == 0x45) {
        FUN_0c8899c0(iVar3);
        iVar8 = *(int *)puRam20112310[4];
      }
    }
    else {
      FUN_0c8899d8();
      iVar8 = *(int *)puRam20112310[4];
    }
    if (iVar8 == 0x50) {
      iVar9 = FUN_0ca41974(0x2cc9ed04);
    }
    else if (iVar8 == 0x31) {
      iVar9 = FUN_0ca41974(0x2cc8efe8);
    }
    else if (iVar8 == 0x1c) {
      iVar9 = FUN_0ca41974(0x2cca514c);
    }
    else if (iVar8 == 0xb) {
      iVar9 = FUN_0ca41974(0x2cca5164);
    }
    else {
      iStack_24 = FUN_0c7a0e3c(0,iVar8,9);
      iVar9 = 0x2ccef414;
      if (iStack_24 != 0) {
        iVar9 = iStack_24;
      }
    }
    iVar4 = FUN_0c889fc8(iVar3);
    if (iVar4 == 0) {
      FUN_0c889fb8(iVar3,iVar9,1,0,0);
    }
    else {
      FUN_0c5f97ec();
    }
    if (iVar8 == 0x45) {
      func_0x0c595d88(iVar3,0x74,0);
      cStack_29 = '\0';
      (**(code **)(puRam20112310[5] + 0xfc))(puRam20112310[5],0x45,&cStack_29);
      if (cStack_29 == '\0') {
        uVar5 = func_0x0c5965a8(uVar2);
        func_0x0c5963e8(uVar5,0x2cca5178);
        func_0x0c597290(uVar5,5,0,0);
        uVar2 = FUN_0c8753e0(uVar2);
        func_0x0c596248(uVar2,0xa0,0x58);
        uStack_28 = CONCAT13(uStack_28._3_1_,0x222222);
        FUN_0c87552c(uVar2,uStack_28);
        FUN_0c875458(uVar2,0x2cc46ffc);
        func_0x0c597290(uVar2,5,0,0xfffffffc);
        if (*(int *)puRam20112310[4] == 0x45) {
          func_0x0c595e50(uVar2,0xc7ebe1d,7);
        }
      }
    }
    *(undefined4 *)(iVar3 + 0x540) = 0;
    func_0x0c595e00(iVar3 + 0x144,0,0x3fc);
    if (*(int *)(iVar3 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar3 + 0xa8,0);
    uVar6 = uRam20116bb4;
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1f)) {
      *(ushort *)(iVar3 + 0xd8) = *(ushort *)(iVar3 + 0xd8) & 0xfe00 | 0x100;
      if (uVar6 == 0) {
        uVar6 = func_0x0c596978(&UNK_0c886b91);
        uRam20116bb4 = uVar6;
      }
      func_0x0c596d90(iVar3,uVar6 & 0xffff,0);
      func_0x0c5961c0(iVar3,0xc);
    }
    if (*(char *)(iVar3 + 0xd8) == '\0') {
      FUN_0c8875e0(iVar3);
    }
    else if (*(char *)(iVar3 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
        uVar6 = (uint)*(byte *)(iVar3 + 0x13d);
        *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
        if ((int)(uVar6 << 0x1d) < 0) {
          func_0x0c5966b0(iVar3,&UNK_0c88b401);
          uVar6 = (uint)*(byte *)(iVar3 + 0x13d);
        }
        if ((int)(uVar6 << 0x1e) < 0) {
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
      iVar8 = *(int *)(iVar3 + 0xdc);
      if ((iVar8 != 0) && (uVar1 = *(ushort *)(iVar3 + 0xe0), uVar1 != 0)) {
        iVar9 = 0;
        *(undefined4 *)(iVar3 + 0xdc) = 0;
        *(undefined2 *)(iVar3 + 0xe0) = 0;
        do {
          if (*(int *)(iVar8 + 0xc + iVar9 * 4) != 0) {
            func_0x0c597748();
          }
          iVar9 = iVar9 + 6;
        } while ((uint)uVar1 * 6 - iVar9 != 0);
        func_0x0c596b38(iVar8);
      }
      iVar9 = 0;
      *(undefined4 *)(iVar3 + 0xb4) = 0;
      *(undefined4 *)(iVar3 + 0xb8) = 0;
      iVar8 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
      if (0 < iVar8) {
        *(int *)(iVar3 + 0xbc) = iVar8;
        if (*(int *)(iVar3 + 0x10c) <= iVar8) {
          iVar8 = *(int *)(iVar3 + 0x10c);
        }
        if (iVar8 < 1) {
          iVar4 = *(int *)(iVar3 + 0xb8) + -1;
        }
        else {
          do {
            FUN_0c888490(iVar3,iVar9,1);
            iVar4 = *(int *)(iVar3 + 0xb8);
            iVar9 = iVar9 + 1;
            *(int *)(iVar3 + 0xb8) = iVar4 + 1;
          } while (iVar8 != iVar9);
        }
        *(int *)(iVar3 + 0xb8) = iVar4;
        if (*(short *)(iVar3 + 0xe0) != 0) {
          *(uint *)(iVar3 + 0x128) = (uint)*(ushort *)(iVar3 + 0xee);
          *(undefined4 *)(iVar3 + 0x124) = 0x80;
          *(undefined4 *)(iVar3 + 0x134) = 0;
          *(undefined4 *)(iVar3 + 0x138) = 0;
          *(undefined1 *)(iVar3 + 0x122) = 0;
          FUN_0c889490(iVar3,1);
          func_0x0c5974f0(iVar3);
          iVar9 = *(int *)(iVar3 + 0xdc) + *(char *)(iVar3 + 0x122) * 0x18;
          uVar2 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
          iVar8 = func_0x0c596100(uVar2,0,0x10);
          iStack_24 = iVar8;
          iStack_24 = func_0x0c596100(*(undefined4 *)(iVar9 + 0xc),0,9);
          *(int *)(iVar3 + 0x548) = iVar8 + iStack_24;
        }
        *(byte *)(iVar3 + 0xd9) = *(byte *)(iVar3 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar3 + 0xbc) != 0) && (*(int *)(iVar3 + 0x540) == 0)) {
      FUN_0c887524(iVar3);
    }
    if (*(char *)(iVar3 + 0x3c) == '\x01') {
      return;
    }
    uVar6 = func_0x0c596fa0(iVar3);
    uVar7 = *(uint *)(iVar3 + 0xbc);
    if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar3 + 0x540), uVar7 == 0)) {
      uVar7 = FUN_0c887524(iVar3);
    }
    if (uVar7 <= uVar6) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xfe;
      return;
    }
    *(uint *)(iVar3 + 0x50) = uVar6;
    *(uint *)(iVar3 + 0x54) = uVar7;
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
    if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
      uVar2 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3);
      *(undefined4 *)(iVar3 + 0x44) = uVar2;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar3);
    return;
  }
  return;
}



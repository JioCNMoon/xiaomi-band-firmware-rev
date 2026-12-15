// FUN_0c6cee88 @ 0xc6cee88  (thumb)

void FUN_0c6cee88(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iStack_d0;
  int iStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 auStack_b0 [4];
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  
  iVar1 = func_0x0c595ce0(0x2cdd2618);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = func_0x0c596908(param_2);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c596998(param_2);
  uVar3 = func_0x0c5971f8(param_2);
  uVar4 = func_0x0c596250(param_2);
  if ((uVar3 != uVar4) && (uVar5 = func_0x0c597298(), uVar3 != uVar5)) {
    uVar4 = func_0x0c597298(uVar4);
  }
  if ((int)((uint)*(byte *)(uVar3 + 0x8e0) << 0x1d) < 0) {
    if (*(char *)(uVar3 + 0x8bc) != '\x02') {
      return;
    }
    if (0x13 < (iVar2 - 3U & 0xffff)) {
      return;
    }
    if (-1 < (int)((0x80021U >> (iVar2 - 3U & 0xff)) << 0x1f)) {
      return;
    }
  }
  func_0x0c5973f8(iVar1,&iStack_d0);
  switch(iVar2) {
  case 2:
    goto FUN_0c6cf066;
  case 3:
  case 8:
  case 0x16:
    if ((uVar4 != uVar3) && (*(char *)(uVar3 + 0x8bc) == '\x02')) {
code_r0x0c6cf2f2:
      bRam20108f04 = 0;
      FUN_0c390d64(0xc6cd515,0);
      *(undefined1 *)(uVar3 + 0x8bc) = 1;
      func_0x0c595d30(&uStack_a0);
      uStack_6c = 0;
      uStack_68 = 0xfffffed4;
      uStack_90 = 0xc6ce2d9;
      uStack_a0 = uVar3;
      func_0x0c597680(&uStack_a0);
      FUN_0c6d0318(uVar3,uVar4,*(undefined4 *)(uVar3 + 0x8b4),0x100,1);
      *(undefined4 *)(uVar3 + 0x8b8) = 0;
      FUN_0ca4ef40(6,0,0x2cc6da74,0x2cc6cf4c,0x2cdd2244);
      return;
    }
    if (iVar2 == 0x16) {
      return;
    }
    goto code_r0x0c6cefa6;
  case 5:
    if (-1 < (int)((uint)*(byte *)(uVar3 + 0x8e0) << 0x1e)) {
      if (((int)((uint)*(byte *)(uVar3 + 0x8e0) << 0x1b) < 0) && (iStack_cc != 0)) {
        FUN_0ca4ef40(6,0,0x2cc6da90,0x2cc6cf4c,0x2cdd2244);
      }
      else {
        uVar5 = (uint)*(byte *)(uVar3 + 0x8bc);
        if (uVar5 == 0) {
          *(undefined1 *)(uVar3 + 0x8bc) = 1;
          FUN_0ca4ef40(6,0,0x2cc6da74,0x2cc6cf4c,0x2cdd2244);
          uStack_94 = 0x2cc6dab8;
          uStack_a0 = uVar5;
          uStack_9c = uVar5;
          uStack_98 = uVar5;
          uStack_90 = uVar5;
          FUN_0c8fb0e8(&uStack_a0);
          FUN_0c6cee20(uVar3);
          func_0x0c5974e0(iVar1);
        }
        else if ((uVar5 == 1) && (uVar4 != uVar3)) {
          bRam20108f04 = *(byte *)(uVar3 + 0x8bc);
          FUN_0c390d64(0xc6cd515,0);
          uStack_9c = 0;
          uStack_98 = 0;
          uStack_a0 = 0;
          uStack_94 = 0x2cc6dab8;
          uStack_90 = 0;
          FUN_0c8fb0e8(&uStack_a0);
          *(undefined1 *)(uVar3 + 0x8bc) = 2;
          FUN_0ca4ef40(6,0,0x2cc6dac8,0x2cc6cf4c,0x2cdd2244);
          FUN_0c6d0154(uVar3,uVar4,*(undefined4 *)(uVar3 + 0x8b4),0x80);
          *(uint *)(uVar3 + 0x8b8) = uVar4;
        }
      }
    }
    break;
  case 9:
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
  case 1:
    iVar1 = func_0x0c5966b0(uVar3,0xc6ce2f9);
    *(undefined1 *)(uVar3 + 0x8d8) = 0;
    *(byte *)(uVar3 + 0x8e0) = *(byte *)(uVar3 + 0x8e0) & 0xec | (byte)(iVar1 << 4) & 0x13;
    *(undefined4 *)(uVar3 + 0x8c4) = 0;
    *(undefined4 *)(uVar3 + 0x8c8) = 0;
    break;
  case 0xd:
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
    if ((uVar4 != uVar3) && (*(char *)(uVar3 + 0x8bc) == '\x02')) goto code_r0x0c6cf2f2;
code_r0x0c6cefa6:
    uVar4 = (uint)*(byte *)(uVar3 + 0x8e0);
    if ((int)(uVar4 << 0x1e) < 0) {
      func_0x0c595bd0(iVar1,0);
      uVar4 = (uint)*(byte *)(uVar3 + 0x8e0);
    }
    if ((uVar4 & 0x11) != 0) {
      if ((*(char *)(uVar3 + 0x8d8) == '\f') || ((int)(uVar4 << 0x1b) < 0)) {
        *(undefined4 *)(iVar1 + 100) = 0;
        uVar6 = FUN_0c6cfb38(iVar1,*(undefined1 *)(uVar3 + 0x8d8));
        if ((*(uint *)(uVar3 + 0x8c0) & 0xfffeffff) == 2) {
          iVar1 = 100;
        }
        else {
          iVar1 = 0x49;
        }
        FUN_0c6cf9ec(uVar3,uVar6,*(undefined4 *)(uVar3 + 0x8d0),iVar1,0,
                     iVar1 * ((*(int *)(uVar3 + 0x90) + *(int *)(uVar3 + 0x8c) +
                              *(int *)(uVar3 + 0xa0)) - *(int *)(uVar3 + 0x94)),0xc6ce2f9,0xc6cd2d9,
                     0xc6cd261);
      }
      *(undefined2 *)(uVar3 + 0x8d8) = 0;
    }
    break;
  case 0xe:
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
FUN_0c6cf066:
    if (*(char *)(uVar3 + 0x8bc) == '\x02') {
      if ((*(int *)(uVar3 + 0x8b8) != 0) && (uVar4 != uVar3)) {
        iVar2 = iStack_cc + (*(int **)(uVar4 + 0x18))[1];
        FUN_0c6cfe74((float)(longlong)(iStack_d0 + **(int **)(uVar4 + 0x18)),uVar4);
        FUN_0c6cfed8((float)(longlong)iVar2,uVar4);
        iVar7 = *(int *)(*(int *)(uVar4 + 0x18) + 8);
        if (*(int *)(uVar3 + 0x8dc) == 0) {
          if (iVar2 < 1) {
            FUN_0c6cd804(uVar3,10);
          }
          else {
            iVar8 = FUN_0c901270();
            if (iVar2 < iVar8 - iVar7) {
              if ((iStack_d0 != 0 || iStack_cc != 0) &&
                 (iVar2 = FUN_0c6d00c0(uVar3,uVar4,*(undefined4 *)(uVar3 + 0x8b4)), iVar2 != 0)) {
                FUN_0c6d0518(uVar3,iVar2,*(undefined4 *)(uVar3 + 0x8b4));
              }
            }
            else {
              FUN_0c6cd804(uVar3,0xfffffff6,0);
            }
          }
        }
      }
      *(byte *)(iVar1 + 0x9d) = *(byte *)(iVar1 + 0x9d) | 1;
      return;
    }
    if (*(int *)(uVar3 + 0x8dc) != 0) {
      return;
    }
    if (-1 < (int)((uint)*(byte *)(uVar3 + 0x8e0) << 0x1f)) {
      iStack_d0 = *(int *)(uVar3 + 0x8c4) + iStack_d0;
      *(int *)(uVar3 + 0x8c4) = iStack_d0;
      iVar1 = *(int *)(uVar3 + 0x8c8) + iStack_cc;
      *(int *)(uVar3 + 0x8c8) = iVar1;
      if ((iStack_d0 + 9U < 0x13) && (iVar1 + 9U < 0x13)) {
        return;
      }
      *(undefined4 *)(uVar3 + 0x8c4) = 0;
      *(byte *)(uVar3 + 0x8e0) = *(byte *)(uVar3 + 0x8e0) & 0xfc | 3;
      *(undefined1 *)(uVar3 + 0x8d8) = 0xc;
      *(undefined4 *)(uVar3 + 0x8c8) = 0;
    }
    if (*(int *)(uVar3 + 0x8c0) == 2) {
      iVar1 = 0xba;
code_r0x0c6cf45e:
      iVar2 = iStack_cc * 100 + *(int *)(uVar3 + 0x8d4);
      iVar7 = iVar2 / iVar1;
      iVar2 = iVar2 - iVar1 * iVar7;
    }
    else {
      iVar2 = 0;
      iVar7 = iStack_cc;
      if (*(int *)(uVar3 + 0x8c0) == 0x10002) {
        iVar1 = 0xbc;
        goto code_r0x0c6cf45e;
      }
    }
    *(int *)(uVar3 + 0x8d4) = iVar2;
    FUN_0c6cd804(uVar3,iVar7,0);
    if (iVar7 < 0) {
      cVar11 = '\x04';
    }
    else {
      cVar11 = (iVar7 != 0) << 3;
    }
    *(char *)(uVar3 + 0x8d9) = cVar11;
    if (-1 < (int)((uint)*(byte *)(uVar3 + 0x8e0) << 0x1d)) {
      FUN_0c89e830(uVar3,-*(int *)(uVar3 + 0x8d0));
    }
    break;
  case 0x1e:
    if (*(byte *)(uVar3 + 0x8bc) - 1 < 2) {
      iVar1 = func_0x0c596478(uVar3);
      iVar2 = func_0x0c596218(param_2);
      uVar6 = func_0x0c5977c8();
      iVar7 = func_0x0c597618(0);
      iVar8 = func_0x0c597618(0);
      func_0x0c5963a8(iVar7 + 4,0x100);
      func_0x0c5963a8(iVar7 + 0x18,0x100);
      func_0x0c5963a8(iVar8 + 4,0x100);
      func_0x0c5963a8(iVar8 + 0x18,0x100);
      if (iVar1 != 0) {
        iVar12 = 0;
        do {
          iVar13 = *(int *)(**(int **)(uVar3 + 8) + iVar12 * 4);
          uVar9 = func_0x0c596740(iVar13);
          func_0x0c5972e0(iVar13,auStack_b0);
          func_0x0c595d98(auStack_b0,uVar9,uVar9);
          iVar10 = func_0x0c596490(iVar13,1);
          if (((iVar10 == 0) && (*(char *)(*(int *)(iVar13 + 0x18) + 0x11) != '\0')) &&
             (iVar10 = func_0x0c595ef8(auStack_c0,iVar2 + 0x18,auStack_b0), iVar10 != 0)) {
            func_0x0c5972e0(iVar13,&uStack_a0);
            func_0x0c596350(&uStack_a0,(uStack_98 - uStack_a0) + -0x1d,0xfffffffe);
            fStack_c8 = (float)(longlong)(int)(uStack_a0 + 0x10);
            fStack_c4 = (float)(longlong)(int)(uStack_9c + 0x10);
            func_0x0c595bf8(0x41800000,iVar7,&fStack_c8);
            func_0x0c596648((float)(longlong)(int)(uStack_a0 + 9),
                            (float)(longlong)(int)(uStack_9c + 0xe),0x41600000,0x40800000,0x40000000
                            ,iVar8);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != iVar1);
      }
      auStack_b0[0] = CONCAT13(auStack_b0[0]._3_1_,0xfefefe);
      func_0x0c595c10(uVar6,auStack_b0[0]);
      func_0x0c595e98(uVar6,0xff);
      func_0x0c596398(uVar6,iVar7);
      uStack_a0 = CONCAT13(uStack_a0._3_1_,0x444444);
      func_0x0c595c10(uVar6,uStack_a0);
      func_0x0c595e98(uVar6,0xff);
      func_0x0c596398(uVar6,iVar8);
      func_0x0c597280(uVar6);
      func_0x0c5967b8(uVar6);
      func_0x0c596c58(iVar7);
      func_0x0c596c58(iVar8);
    }
  }
  return;
}



// FUN_0c80d394 @ 0xc80d394  (thumb)

void FUN_0c80d394(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int aiStack_40 [3];
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar8 = *(int *)(param_1 + 0xc);
  if (iVar8 != 0) {
    iVar3 = func_0x0c595db0(param_2);
    if (iVar3 != 0) {
      func_0x0c595e30(iVar8 + 0x10,iVar3,0xa4);
    }
    if ((*(char *)(iVar8 + 0xb4) != '\0') && (*(int *)(iVar8 + 4) != 0)) {
      if (*(int *)(iVar8 + 0xc) == 0) {
        sVar1 = *(short *)(iVar8 + 0x10);
      }
      else {
        sVar1 = *(short *)(iVar8 + 0x12);
      }
      if (sVar1 == 0) {
        (*(code *)0x1c05f925)(0xc80cc65);
        return;
      }
      iVar3 = *(int *)(iVar8 + 8);
      if (iVar3 == 0) {
        uVar10 = *(undefined4 *)(iVar8 + 4);
        func_0x0c5972e8(uVar10);
        uVar5 = FUN_0c889960(uVar10);
        *(undefined4 *)(iVar8 + 8) = uVar5;
        if (*(int *)(iVar8 + 0xc) == 0) {
          uVar5 = FUN_0ca41974(0x2ccabd14);
        }
        else {
          uVar5 = FUN_0ca41974(0x2ccabd28);
        }
        uVar5 = FUN_0c89e6e4(uVar10,uVar5,1,0,0);
        FUN_0c5f9860(uVar5,0xffffff);
        aiStack_40[1] = 0xc80cc31;
        aiStack_40[2] = 0xc80d3f5;
        puStack_34 = &UNK_0c80d691;
        uStack_2c = 0xc80cc41;
        uStack_28 = 0;
        iStack_24 = 0;
        uStack_20 = 0;
        uStack_30 = 0;
        uStack_1c = 0;
        aiStack_40[0] = iVar8;
        func_0x0c596568(*(undefined4 *)(iVar8 + 8),0x40,0);
        func_0x0c595d88(*(undefined4 *)(iVar8 + 8),0x20,0);
        *(int *)(*(int *)(iVar8 + 8) + 0x18) = iVar8;
        FUN_0c88997c(*(undefined4 *)(iVar8 + 8),aiStack_40);
        FUN_0c8899d8(*(undefined4 *)(iVar8 + 8));
        return;
      }
      *(undefined4 *)(iVar3 + 0x540) = 0;
      func_0x0c595e00(iVar3 + 0x144,0,0x3fc,param_4);
      if (*(int *)(iVar3 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar3 + 0xa8,0);
      uVar4 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar3 + 0xd8) = *(ushort *)(iVar3 + 0xd8) & 0xfe00 | 0x100;
        if (uVar4 == 0) {
          uVar4 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar4;
        }
        func_0x0c596d90(iVar3,uVar4 & 0xffff,0);
        func_0x0c5961c0(iVar3,0xc);
      }
      if (*(char *)(iVar3 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar3);
      }
      else if (*(char *)(iVar3 + 0xd8) == '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
          uVar4 = (uint)*(byte *)(iVar3 + 0x13d);
          *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
          if ((int)(uVar4 << 0x1d) < 0) {
            func_0x0c5966b0(iVar3,&UNK_0c88b401);
            uVar4 = (uint)*(byte *)(iVar3 + 0x13d);
          }
          if ((int)(uVar4 << 0x1e) < 0) {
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
        if ((iVar8 != 0) && (uVar2 = *(ushort *)(iVar3 + 0xe0), uVar2 != 0)) {
          iVar9 = 0;
          *(undefined4 *)(iVar3 + 0xdc) = 0;
          *(undefined2 *)(iVar3 + 0xe0) = 0;
          do {
            if (*(int *)(iVar8 + 0xc + iVar9 * 4) != 0) {
              func_0x0c597748();
            }
            iVar9 = iVar9 + 6;
          } while ((uint)uVar2 * 6 - iVar9 != 0);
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
            iVar7 = *(int *)(iVar3 + 0xb8) + -1;
          }
          else {
            do {
              FUN_0c888490(iVar3,iVar9,1);
              iVar7 = *(int *)(iVar3 + 0xb8);
              iVar9 = iVar9 + 1;
              *(int *)(iVar3 + 0xb8) = iVar7 + 1;
            } while (iVar8 != iVar9);
          }
          *(int *)(iVar3 + 0xb8) = iVar7;
          if (*(short *)(iVar3 + 0xe0) != 0) {
            *(uint *)(iVar3 + 0x128) = (uint)*(ushort *)(iVar3 + 0xee);
            *(undefined4 *)(iVar3 + 0x124) = 0x80;
            *(undefined4 *)(iVar3 + 0x134) = 0;
            *(undefined4 *)(iVar3 + 0x138) = 0;
            *(undefined1 *)(iVar3 + 0x122) = 0;
            FUN_0c889490(iVar3,1);
            func_0x0c5974f0(iVar3);
            iVar9 = *(int *)(iVar3 + 0xdc) + *(char *)(iVar3 + 0x122) * 0x18;
            uVar5 = func_0x0c597298(*(undefined4 *)(iVar9 + 0xc));
            iVar8 = func_0x0c596100(uVar5,0,0x10);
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
      if (*(char *)(iVar3 + 0x3c) != '\x01') {
        uVar4 = func_0x0c596fa0(iVar3);
        uVar6 = *(uint *)(iVar3 + 0xbc);
        if ((uVar6 != 0) && (uVar6 = *(uint *)(iVar3 + 0x540), uVar6 == 0)) {
          uVar6 = FUN_0c887524(iVar3);
        }
        if (uVar4 < uVar6) {
          *(uint *)(iVar3 + 0x50) = uVar4;
          *(uint *)(iVar3 + 0x54) = uVar6;
          *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
          if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
            uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3);
            *(undefined4 *)(iVar3 + 0x44) = uVar5;
            func_0x0c595ea0();
          }
          (*(code *)0x1c02b969)(iVar3);
          return;
        }
        *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xfe;
        return;
      }
      return;
    }
  }
  return;
}



// FUN_0c5c1bb4 @ 0xc5c1bb4  (thumb)

void FUN_0c5c1bb4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 uStack_b0;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  iVar7 = *(int *)(param_4 + 0x170);
  iVar3 = *(int *)(param_4 + 0x168);
  uVar12 = *(uint *)(param_4 + 0x16c);
  uVar10 = iVar7 + iVar3;
  uVar4 = uVar12;
  iVar6 = iVar7;
  if ((uVar10 <= uVar12) && (uVar12 != 0xffffffff)) {
    iVar6 = (uVar12 + 1) - iVar3;
    *(int *)(param_4 + 0x170) = iVar6;
    param_4 = *(int *)(param_1 + 0x28);
    iVar3 = *(int *)(param_4 + 0x168);
    iVar7 = *(int *)(param_4 + 0x170);
    uVar10 = iVar7 + iVar3;
    uVar4 = *(uint *)(param_4 + 0x16c);
  }
  iVar11 = 0;
  do {
    if ((uVar10 <= uVar4) && (uVar4 != 0xffffffff)) {
      iVar7 = (uVar4 + 1) - iVar3;
      *(int *)(param_4 + 0x170) = iVar7;
      param_4 = *(int *)(param_1 + 0x28);
    }
    if ((uVar4 - iVar7 == -1) || (*(int *)(param_4 + 0x104) < 1)) goto LAB_0c5c1d86;
    uVar4 = *(uint *)(param_4 + 0x168);
    uVar8 = *(uint *)(param_4 + 0x16c);
    uVar10 = *(uint *)(param_4 + 0x170);
    if (uVar8 < uVar10 + uVar4) {
      iVar3 = *(int *)(param_4 + 0x164);
      if (uVar8 - uVar10 != -1) {
        iVar3 = iVar3 + (uVar10 - uVar4 * (uVar10 / uVar4)) * 0x20;
      }
LAB_0c5c1c40:
      *(uint *)(param_4 + 0x120) = *(int *)(param_4 + 0x120) + (uint)*(ushort *)(iVar3 + 0xe);
      *(short *)(*(int *)(param_1 + 0x28) + 0x12a) =
           *(short *)(*(int *)(param_1 + 0x28) + 0x12a) + *(short *)(iVar3 + 0x10);
      *(short *)(*(int *)(param_1 + 0x28) + 0x132) =
           (short)*(undefined4 *)(iVar3 + 4) + *(short *)(*(int *)(param_1 + 0x28) + 0x132);
      iVar7 = *(int *)(param_1 + 0x28);
      uVar2 = *(ushort *)(iVar3 + 10);
      if (uVar2 < *(ushort *)(iVar7 + 0x126)) {
        *(ushort *)(iVar7 + 0x126) = uVar2;
        iVar7 = *(int *)(param_1 + 0x28);
      }
      if (*(ushort *)(iVar7 + 0x128) < uVar2) {
        *(ushort *)(iVar7 + 0x128) = uVar2;
        iVar7 = *(int *)(param_1 + 0x28);
      }
      if (*(byte *)(iVar7 + 0x134) < *(byte *)(iVar3 + 0x12)) {
        *(byte *)(iVar7 + 0x134) = *(byte *)(iVar3 + 0x12);
        iVar7 = *(int *)(param_1 + 0x28);
      }
      uVar2 = *(ushort *)(iVar3 + 0xc);
      if ((uint)uVar2 < (uint)*(ushort *)(iVar7 + 0x130)) {
        *(ushort *)(iVar7 + 0x130) = uVar2;
        iVar7 = *(int *)(param_1 + 0x28);
      }
      *(uint *)(iVar7 + 0x114) = *(int *)(iVar7 + 0x114) + (uint)uVar2;
      *(short *)(*(int *)(param_1 + 0x28) + 300) = *(short *)(*(int *)(param_1 + 0x28) + 300) + 1;
      iVar9 = *(int *)(param_1 + 0x28);
      bVar1 = *(byte *)(iVar3 + 8);
      *(byte *)(iVar9 + 0x180) = bVar1;
      iVar7 = (uint)bVar1 + iVar9;
      *(char *)(iVar7 + 0x181) = *(char *)(iVar7 + 0x181) + '\x01';
      *(uint *)(iVar9 + 0x17c) = *(int *)(iVar9 + 0x17c) + (uint)*(ushort *)(iVar3 + 10);
      *(short *)(iVar9 + 0x18a) = *(short *)(iVar9 + 0x18a) + *(short *)(iVar3 + 0xc);
      *(short *)(iVar9 + 0x17a) = *(short *)(iVar9 + 0x17a) + *(short *)(iVar3 + 0xe);
      *(short *)(iVar9 + 0x178) = *(short *)(iVar9 + 0x178) + 1;
    }
    else {
      if (uVar8 == 0xffffffff) {
        iVar3 = *(int *)(param_4 + 0x164);
        if (uVar10 != 0) goto LAB_0c5c1d44;
        goto LAB_0c5c1c40;
      }
      uVar10 = (uVar8 + 1) - uVar4;
      *(uint *)(param_4 + 0x170) = uVar10;
      iVar3 = *(int *)(param_4 + 0x164);
      param_4 = *(int *)(param_1 + 0x28);
      if (uVar8 + (uVar4 - (uVar8 + 1)) != -1) {
LAB_0c5c1d44:
        iVar3 = iVar3 + (uVar10 - uVar4 * (uVar10 / uVar4)) * 0x20;
      }
      if (param_4 != 0) goto LAB_0c5c1c40;
      FUN_0ca4ef40(3,0,0x2cc39948,0x2cc397c8);
    }
    FUN_0c5c199c(param_1,iVar3);
    param_4 = *(int *)(param_1 + 0x28);
    iVar3 = *(int *)(param_4 + 0x168);
    uVar4 = *(uint *)(param_4 + 0x16c);
    iVar7 = *(int *)(param_4 + 0x170);
    uVar10 = iVar7 + iVar3;
    if (uVar4 < uVar10) {
      if (uVar4 - iVar7 != -1) goto LAB_0c5c1be6;
    }
    else {
      if (uVar4 == 0xffffffff) {
        if (iVar7 == 0) break;
LAB_0c5c1be6:
        *(int *)(param_4 + 0x170) = iVar7 + 1;
      }
      else {
        iVar7 = (uVar4 + 1) - iVar3;
        *(int *)(param_4 + 0x170) = iVar7;
        if (iVar3 != 0) goto LAB_0c5c1be6;
      }
      param_4 = *(int *)(param_1 + 0x28);
      iVar3 = *(int *)(param_4 + 0x168);
      uVar4 = *(uint *)(param_4 + 0x16c);
      iVar7 = *(int *)(param_4 + 0x170);
      uVar10 = iVar7 + iVar3;
    }
    iVar11 = iVar11 + 1;
  } while( true );
  iVar11 = iVar11 + 1;
LAB_0c5c1d86:
  if ((((iVar11 != 0) && (iVar3 = *(int *)(param_4 + 0x174), iVar3 != 0)) &&
      (*(char *)(iVar3 + 0x14c) != '\0')) && (*(char *)(iVar3 + 0x144) != '\0')) {
    iVar7 = FUN_0ca2a488(iVar3 + 0x44);
    if (iVar7 != 0) {
      iStack_38 = iVar3 + 0x44;
      FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8);
    }
    *(undefined1 *)(iVar3 + 0x144) = 0;
    *(undefined4 *)(iVar3 + 0x148) = 0;
    *(undefined1 *)(iVar3 + 0x14c) = 0;
    param_4 = *(int *)(param_1 + 0x28);
  }
  iStack_34 = *(int *)(param_4 + 0x170);
  iVar3 = *(int *)(param_4 + 0x168);
  uVar4 = *(uint *)(param_4 + 0x16c);
  if (uVar4 < (uint)(iStack_34 + iVar3)) {
    iVar7 = *(int *)(param_1 + 100);
    uVar10 = (uint)(uVar4 - iStack_34 == -1);
    if (iVar7 != 0) goto LAB_0c5c1dda;
    iStack_34 = (uVar4 + 1) - iStack_34;
  }
  else {
    if (uVar4 == 0xffffffff) {
      iVar7 = *(int *)(param_1 + 100);
      uVar10 = (uint)(iStack_34 == 0);
      if (iVar7 == 0) {
        iStack_34 = -iStack_34;
        goto LAB_0c5c1e0a;
      }
LAB_0c5c1dda:
      if (*(code **)(iVar7 + 0x14) != (code *)0x0) {
        uVar10 = (**(code **)(iVar7 + 0x14))(param_1);
      }
    }
    else {
      *(uint *)(param_4 + 0x170) = (uVar4 + 1) - iVar3;
      iVar7 = *(int *)(param_1 + 100);
      uVar10 = (uint)(iVar3 == 0);
      if (iVar7 != 0) goto LAB_0c5c1dda;
    }
    param_4 = *(int *)(param_1 + 0x28);
    iVar7 = *(int *)(param_4 + 0x170);
    iStack_34 = *(int *)(param_4 + 0x168);
    uVar4 = *(uint *)(param_4 + 0x16c);
    iVar3 = uVar4 + 1;
    if (uVar4 < (uint)(iVar7 + iStack_34)) {
      iStack_34 = iVar3 - iVar7;
    }
    else {
      if (uVar4 != 0xffffffff) {
        iVar3 = iVar3 - iStack_34;
      }
      if (uVar4 != 0xffffffff) {
        *(int *)(param_4 + 0x170) = iVar3;
        param_4 = *(int *)(param_1 + 0x28);
      }
      else {
        iStack_34 = -iVar7;
      }
    }
  }
LAB_0c5c1e0a:
  puStack_24 = (undefined4 *)(uint)*(ushort *)(param_4 + 300);
  uStack_2c = (uint)*(byte *)(param_1 + 0x2d);
  uStack_30 = *(undefined4 *)(param_4 + 0x104);
  iStack_38 = iVar11;
  uStack_28 = uVar10;
  FUN_0ca4ef40(6,0,0x2cc3a12c,0x2cc397c8);
  if (uVar10 == 0) {
    return;
  }
  if (((uVar12 - iVar6 == -1) && (iVar11 == 0)) && (*(short *)(*(int *)(param_1 + 0x28) + 300) == 0)
     ) {
    func_0x0c596e18(*(int *)(param_1 + 0x28) + 0x118,0,0x40);
    iVar6 = *(int *)(param_1 + 0x28);
    uVar5 = *(undefined4 *)(iVar6 + 0xfc);
  }
  else {
    FUN_0c5c0a80(param_1);
    iVar6 = *(int *)(param_1 + 0x28);
    if (iVar6 == 0) {
      uVar5 = 0x2cc39a64;
      goto code_r0x0ca4ef40;
    }
    uVar5 = *(undefined4 *)(iVar6 + 0xfc);
  }
  FUN_0c287554(uVar5,iVar6 + 0x118,uRam2cdbc298);
  if (*(char *)(param_1 + 0x2d) != '\x02') {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x28);
  if (iVar6 == 0) {
    uVar5 = 0x2cc39978;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc397c8;
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,uVar5,&puStack_24);
    }
    return;
  }
  iVar7 = *(int *)(iVar6 + 0x168);
  uVar4 = *(uint *)(iVar6 + 0x16c);
  iVar3 = *(int *)(iVar6 + 0x170);
  if (uVar4 < (uint)(iVar3 + iVar7)) {
    if (uVar4 - iVar3 != -1) {
      iVar3 = (uVar4 + 1) - iVar3;
      goto LAB_0c5c096c;
    }
  }
  else if (uVar4 == 0xffffffff) {
    if (iVar3 != 0) {
      iVar3 = -iVar3;
      goto LAB_0c5c096c;
    }
  }
  else {
    *(uint *)(iVar6 + 0x170) = (uVar4 + 1) - iVar7;
    if (iVar7 != 0) {
      iVar11 = *(int *)(param_1 + 0x28);
      iVar7 = *(int *)(iVar11 + 0x170);
      iVar3 = *(int *)(iVar11 + 0x168);
      uVar4 = *(uint *)(iVar11 + 0x16c);
      iVar6 = uVar4 + 1;
      if (uVar4 < (uint)(iVar7 + iVar3)) {
        iVar3 = iVar6 - iVar7;
      }
      else {
        if (uVar4 != 0xffffffff) {
          iVar6 = iVar6 - iVar3;
        }
        else {
          iVar3 = -iVar7;
        }
        if (uVar4 != 0xffffffff) {
          *(int *)(iVar11 + 0x170) = iVar6;
        }
      }
LAB_0c5c096c:
      FUN_0ca4ef40(4,0,0x2cc399c8,0x2cc397c8,iVar3);
LAB_0c5c097a:
      iVar6 = *(int *)(param_1 + 0x28);
      uVar10 = *(uint *)(iVar6 + 0x170);
      uVar4 = *(uint *)(iVar6 + 0x168);
      uVar12 = *(uint *)(iVar6 + 0x16c);
      if (uVar12 < uVar10 + uVar4) {
        if (uVar12 - uVar10 == -1) goto LAB_0c5c068e;
LAB_0c5c0a1e:
        iVar6 = *(int *)(iVar6 + 0x164);
LAB_0c5c0a22:
        iVar6 = iVar6 + (uVar10 - uVar4 * (uVar10 / uVar4)) * 0x20;
      }
      else {
        if (uVar12 == 0xffffffff) {
          if (uVar10 != 0) goto LAB_0c5c0a1e;
          goto LAB_0c5c068e;
        }
        *(uint *)(iVar6 + 0x170) = (uVar12 + 1) - uVar4;
        if (uVar4 == 0) goto LAB_0c5c068e;
        iVar6 = *(int *)(param_1 + 0x28);
        uVar10 = *(uint *)(iVar6 + 0x170);
        uVar4 = *(uint *)(iVar6 + 0x168);
        uVar12 = *(uint *)(iVar6 + 0x16c);
        if (uVar12 < uVar10 + uVar4) {
          uVar12 = uVar12 - uVar10;
        }
        else if (uVar12 == 0xffffffff) {
          uVar12 = ~uVar10;
        }
        else {
          uVar10 = (uVar12 + 1) - uVar4;
          uVar12 = uVar12 + (uVar4 - (uVar12 + 1));
          *(uint *)(iVar6 + 0x170) = uVar10;
        }
        iVar6 = *(int *)(iVar6 + 0x164);
        if (uVar12 != 0xffffffff) goto LAB_0c5c0a22;
      }
      FUN_0c5c0534(param_1,iVar6);
      iVar6 = *(int *)(param_1 + 0x28);
      iVar3 = *(int *)(iVar6 + 0x170);
      iVar7 = *(int *)(iVar6 + 0x168);
      uVar10 = *(uint *)(iVar6 + 0x16c);
      uVar4 = iVar3 + iVar7;
      if ((uVar4 <= uVar10) && (uVar10 != 0xffffffff)) {
        uVar4 = uVar10 + 1;
        iVar3 = uVar4 - iVar7;
        *(int *)(iVar6 + 0x170) = iVar3;
      }
      if (uVar10 - iVar3 != -1) {
        if ((uVar4 <= uVar10) && (uVar10 != 0xffffffff)) {
          iVar3 = (uVar10 + 1) - iVar7;
        }
        *(int *)(iVar6 + 0x170) = iVar3 + 1;
      }
      goto LAB_0c5c097a;
    }
  }
LAB_0c5c068e:
  func_0x0c596e18(&iStack_b8,0,0xa0);
  uStack_c8 = 0;
  iStack_c4 = 0;
  iStack_c0 = 0;
  uStack_bc = 0;
  FUN_0ca61a5c(1,&uStack_c8);
  uStack_b0 = 1;
  iVar6 = iStack_c4 +
          ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
           (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
  uVar4 = iStack_c0 / 1000;
  iStack_b8 = uStack_c8 * 1000000 + uVar4;
  iStack_b4 = iStack_c4 +
              (((iVar6 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar6) -
              (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
              (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar4);
  FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8),&iStack_b8,uRam2cdbc290);
  FUN_0ca4ef40(6,0,0x2cc399a4,0x2cc397c8);
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf4));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xfc));
  FUN_0c54f0fc(param_1,0x2cdbc2dc,0);
  FUN_0c54f3e8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf0));
  FUN_0cad3e22(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x100));
  iVar6 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(iVar6 + 0x174);
  if (iVar3 != 0) {
    if (*(char *)(iVar3 + 0x144) != '\0') {
      iVar6 = FUN_0ca2a488(iVar3 + 0x44);
      if (iVar6 != 0) {
        FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,iVar3 + 0x44);
      }
      *(undefined1 *)(iVar3 + 0x144) = 0;
      *(undefined4 *)(iVar3 + 0x148) = 0;
    }
    iVar6 = *(int *)(iVar3 + 4);
    if (iVar6 != 0) {
      *(int *)(iVar3 + 8) = iVar6;
      FUN_0c9c1eac(iVar6,*(int *)(iVar3 + 0xc) - iVar6);
    }
    FUN_0c9c1eac(iVar3,0x150);
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x174) = 0;
    iVar6 = *(int *)(param_1 + 0x28);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto joined_r0x0c5c0938;
    }
  }
  uVar10 = *(uint *)(iVar6 + 0x16c);
  *(undefined4 *)(iVar6 + 0x160) = 0x2cdbee64;
  iVar3 = *(int *)(iVar6 + 0x168);
  uVar4 = *(uint *)(iVar6 + 0x170);
  if (uVar10 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(iVar6 + 0x170) = uVar4;
    }
  }
  else {
    uVar12 = (uVar10 + 1) - iVar3;
    if (iVar3 == 0) {
      while (uVar10 < uVar4) {
        bVar13 = uVar4 == uVar10 + 1;
        uVar4 = uVar4 + 1;
        if (bVar13) goto LAB_0c5c081c;
        *(uint *)(iVar6 + 0x170) = uVar4;
      }
      *(uint *)(iVar6 + 0x170) = uVar12;
    }
    else {
      while ((uVar8 = uVar12, iVar3 + uVar4 <= uVar10 || (uVar8 = uVar4, uVar10 - uVar4 != -1))) {
        uVar4 = uVar8 + 1;
        *(uint *)(iVar6 + 0x170) = uVar4;
      }
    }
  }
LAB_0c5c081c:
  FUN_0c9c1e9c(*(undefined4 *)(iVar6 + 0x164));
  uVar10 = *(uint *)(iVar6 + 0x38);
  *(undefined4 *)(iVar6 + 0x2c) = 0x2cdbee34;
  iVar3 = *(int *)(iVar6 + 0x34);
  uVar4 = *(uint *)(iVar6 + 0x3c);
  if (uVar10 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(iVar6 + 0x3c) = uVar4;
    }
  }
  else {
    uVar12 = (uVar10 + 1) - iVar3;
    if (iVar3 == 0) {
      while (uVar10 < uVar4) {
        bVar13 = uVar4 == uVar10 + 1;
        uVar4 = uVar4 + 1;
        if (bVar13) goto LAB_0c5c0874;
        *(uint *)(iVar6 + 0x3c) = uVar4;
      }
      *(uint *)(iVar6 + 0x3c) = uVar12;
    }
    else {
      while ((uVar8 = uVar12, uVar4 + iVar3 <= uVar10 || (uVar8 = uVar4, uVar10 - uVar4 != -1))) {
        uVar4 = uVar8 + 1;
        *(uint *)(iVar6 + 0x3c) = uVar4;
      }
    }
  }
LAB_0c5c0874:
  FUN_0c9c1e9c(*(undefined4 *)(iVar6 + 0x30));
  uVar10 = *(uint *)(iVar6 + 0x24);
  *(undefined4 *)(iVar6 + 0x18) = 0x2cd77f74;
  iVar3 = *(int *)(iVar6 + 0x20);
  uVar4 = *(uint *)(iVar6 + 0x28);
  if (uVar10 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(iVar6 + 0x28) = uVar4;
    }
  }
  else {
    uVar12 = (uVar10 + 1) - iVar3;
    if (iVar3 == 0) {
      while (uVar10 < uVar4) {
        bVar13 = uVar10 + 1 == uVar4;
        uVar4 = uVar4 + 1;
        if (bVar13) goto LAB_0c5c08ca;
        *(uint *)(iVar6 + 0x28) = uVar4;
      }
      *(uint *)(iVar6 + 0x28) = uVar12;
    }
    else {
      while ((uVar8 = uVar12, iVar3 + uVar4 <= uVar10 || (uVar8 = uVar4, uVar10 - uVar4 != -1))) {
        uVar4 = uVar8 + 1;
        *(uint *)(iVar6 + 0x28) = uVar4;
      }
    }
  }
LAB_0c5c08ca:
  FUN_0c9c1e9c(*(undefined4 *)(iVar6 + 0x1c));
  uVar10 = *(uint *)(iVar6 + 0x10);
  *(undefined4 *)(iVar6 + 4) = 0x2cd77f44;
  iVar3 = *(int *)(iVar6 + 0xc);
  uVar4 = *(uint *)(iVar6 + 0x14);
  if (uVar10 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(iVar6 + 0x14) = uVar4;
    }
  }
  else {
    uVar12 = (uVar10 + 1) - iVar3;
    if (iVar3 == 0) {
      while (uVar10 < uVar4) {
        bVar13 = uVar10 + 1 == uVar4;
        uVar4 = uVar4 + 1;
        if (bVar13) goto LAB_0c5c0920;
        *(uint *)(iVar6 + 0x14) = uVar4;
      }
      *(uint *)(iVar6 + 0x14) = uVar12;
    }
    else {
      while ((uVar8 = uVar12, iVar3 + uVar4 <= uVar10 || (uVar8 = uVar4, uVar10 - uVar4 != -1))) {
        uVar4 = uVar8 + 1;
        *(uint *)(iVar6 + 0x14) = uVar4;
      }
    }
  }
LAB_0c5c0920:
  FUN_0c9c1e9c(*(undefined4 *)(iVar6 + 8));
  FUN_0c9c1eac(iVar6,0x1f0);
  iVar6 = *(int *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x28) = 0;
joined_r0x0c5c0938:
  if ((iVar6 != 0) && (*(code **)(iVar6 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5c07bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar6 + 4))(param_1);
    return;
  }
  return;
}



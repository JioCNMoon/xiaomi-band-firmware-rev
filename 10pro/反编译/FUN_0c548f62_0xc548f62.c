// FUN_0c548f62 @ 0xc548f62  (thumb)

void FUN_0c548f62(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uStack_28;
  
  uRam20119e58 = param_4;
  uRam20119e5c = param_4;
  uRam20119e60 = param_4;
  uRam20119e64 = param_4;
  uRam20119e68 = param_4;
  uRam20119e6c = param_4;
  iVar6 = FUN_0c543448();
  iVar7 = FUN_0c543448();
  iVar10 = param_1 * 0x62 + iVar6 + 0x198e;
  iVar6 = func_0x0c4c9518(iVar7 + 0x1c1b,iVar10);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = func_0x0c4c9518(iVar7 + 0x245b,iVar10);
    if (iVar6 == 0) {
      iVar6 = 0x840;
    }
    else {
      iVar6 = func_0x0c4c9518(iVar7 + 0x2c9b,iVar10);
      if (iVar6 == 0) {
        iVar6 = 0x1080;
      }
      else {
        iVar6 = func_0x0c4c9518(iVar7 + 0x34db,iVar10);
        if (iVar6 == 0) {
          iVar6 = 0x18c0;
        }
        else {
          iVar10 = func_0x0c4c9518(iVar7 + 0x3d1b,iVar10);
          iVar6 = 0x2100;
          if (iVar10 != 0) {
            return;
          }
        }
      }
    }
  }
  iVar10 = FUN_0c543448();
  if (*(short *)(iVar10 + 0x198c) == 0) {
    return;
  }
  iVar10 = FUN_0c543448();
  if (5 < *(ushort *)(iVar10 + 0x198c)) {
    return;
  }
  iVar10 = touch_attr();
  if (iVar10 == 0) {
    return;
  }
  uRam20119e58 = CONCAT31(uRam20119e58._1_3_,1);
  uStack_28 = FUN_0c131664(0);
  iVar10 = FUN_0c134990(&uStack_28);
  uVar4 = uRam20119e58;
  uVar9 = *(uint *)(iVar10 + 8);
  uVar8 = *(uint *)(iRam20119f04 + 8);
  iVar7 = iVar6 + 0x1b78 + iVar7;
  uRam20119e58 = CONCAT13((char)uVar9,(undefined3)uRam20119e58);
  uVar5 = uRam20119e58;
  uRam20119e58._0_1_ = (byte)uVar4;
  uRam20119e58._2_2_ = SUB42(uVar5,2);
  if ((*(int *)(iVar10 + 0xc) == *(int *)(iRam20119f04 + 0xc)) && (uVar9 == uVar8)) {
    uRam20119e58._0_2_ = CONCAT11(1,(byte)uRam20119e58);
    FUN_0c130d20(6,0x2cbcf6f8,0x2cbd229c,0x2cd3536c,1,uVar9,uVar9,0);
    uRam20119e58._0_3_ = CONCAT12((char)param_2,(ushort)uRam20119e58);
    if (param_2 != 0) {
      uRam20119e5c = CONCAT22(uRam20119e5c._2_2_,*(undefined2 *)(iVar7 + 0xca));
      uRam20119e64 = CONCAT22(*(undefined2 *)(iVar7 + 200),(undefined2)uRam20119e64);
      if (param_2 == 1) {
        return;
      }
      uRam20119e5c = CONCAT22(*(undefined2 *)(iVar7 + 0x3da),*(undefined2 *)(iVar7 + 0xca));
      uRam20119e68 = CONCAT22(uRam20119e68._2_2_,*(undefined2 *)(iVar7 + 0x3d6));
      if (param_2 == 2) {
        return;
      }
      uRam20119e60 = CONCAT22(uRam20119e60._2_2_,*(undefined2 *)(iVar7 + 0x40a));
      uRam20119e68 = CONCAT22(*(undefined2 *)(iVar7 + 0x406),*(undefined2 *)(iVar7 + 0x3d6));
      if (param_2 == 3) {
        return;
      }
      uRam20119e60 = CONCAT22(*(undefined2 *)(iVar7 + 0x43a),*(undefined2 *)(iVar7 + 0x40a));
      uRam20119e6c = CONCAT22(uRam20119e6c._2_2_,*(undefined2 *)(iVar7 + 0x436));
      if (param_2 == 4) {
        return;
      }
      uRam20119e64 = CONCAT22(*(undefined2 *)(iVar7 + 200),*(undefined2 *)(iVar7 + 0x46a));
      uRam20119e6c = CONCAT22(*(undefined2 *)(iVar7 + 0x466),*(undefined2 *)(iVar7 + 0x436));
      uVar4 = uRam20119e58;
joined_r0x0c549140:
      if (param_2 == 5) {
        uRam20119e58 = uVar4;
        return;
      }
      uRam20119e58._3_1_ = (undefined1)((uint)uVar4 >> 0x18);
      uRam20119e58._0_2_ = (ushort)uVar4;
      uRam20119e58._0_3_ = CONCAT12(5,(ushort)uRam20119e58);
      return;
    }
  }
  else {
    if ((int)uVar9 < (int)uVar8) {
      iVar6 = (uVar9 & 0xff) + 0x17;
    }
    else {
      iVar6 = (uVar9 & 0xff) - 1;
    }
    uVar11 = iVar6 - (uVar8 & 0xff) & 0xff;
    uRam20119e58._0_2_ = (ushort)(byte)uRam20119e58;
    FUN_0c130d20(6,0x2cbcf6f8,0x2cbd229c,0x2cd3536c,0,uVar9,uVar8,uVar11);
    uRam20119e58._0_3_ = CONCAT12((char)param_2,(ushort)uRam20119e58);
    if (param_2 != 0) {
      if (uVar11 < 0x17) {
        iVar6 = iVar7 + uVar11 * 0x30;
        uVar1 = *(undefined2 *)(iVar6 + 0x3da);
        uVar2 = *(undefined2 *)(iVar6 + 0x3d6);
        uRam20119e5c = CONCAT22(uRam20119e5c._2_2_,uVar1);
        uRam20119e64 = CONCAT22(uVar2,(undefined2)uRam20119e64);
        uVar8 = uVar11 + 1 & 0xff;
        if (param_2 == 1) {
          return;
        }
        if (uVar8 == 0x17) {
          uRam20119e58._0_3_ = CONCAT12(1,(ushort)uRam20119e58);
          return;
        }
        iVar6 = iVar7 + uVar8 * 0x30;
        uVar3 = *(undefined2 *)(iVar6 + 0x3d6);
        uRam20119e5c = CONCAT22(*(undefined2 *)(iVar6 + 0x3da),uVar1);
        uRam20119e68 = CONCAT22(uRam20119e68._2_2_,uVar3);
        uVar8 = uVar11 + 2 & 0xff;
        if (param_2 == 2) {
          return;
        }
        if (uVar8 == 0x17) {
          uRam20119e58._0_3_ = CONCAT12(2,(ushort)uRam20119e58);
          return;
        }
        iVar6 = iVar7 + uVar8 * 0x30;
        uVar1 = *(undefined2 *)(iVar6 + 0x3da);
        uRam20119e60 = CONCAT22(uRam20119e60._2_2_,uVar1);
        uRam20119e68 = CONCAT22(*(undefined2 *)(iVar6 + 0x3d6),uVar3);
        uVar8 = uVar11 + 3 & 0xff;
        if (param_2 == 3) {
          return;
        }
        if (uVar8 == 0x17) {
          uRam20119e58._0_3_ = CONCAT12(3,(ushort)uRam20119e58);
          return;
        }
        iVar6 = iVar7 + uVar8 * 0x30;
        uVar3 = *(undefined2 *)(iVar6 + 0x3d6);
        uRam20119e60 = CONCAT22(*(undefined2 *)(iVar6 + 0x3da),uVar1);
        uRam20119e6c = CONCAT22(uRam20119e6c._2_2_,uVar3);
        uVar8 = uVar11 + 4 & 0xff;
        if (param_2 == 4) {
          return;
        }
        if (uVar8 == 0x17) {
          uRam20119e58._0_3_ = CONCAT12(4,(ushort)uRam20119e58);
          return;
        }
        iVar7 = iVar7 + uVar8 * 0x30;
        uRam20119e64 = CONCAT22(uVar2,*(undefined2 *)(iVar7 + 0x3da));
        uRam20119e6c = CONCAT22(*(undefined2 *)(iVar7 + 0x3d6),uVar3);
        uVar4 = uRam20119e58;
        goto joined_r0x0c549140;
      }
      uRam20119e58 = CONCAT13(uRam20119e58._3_1_,(uint3)(ushort)uRam20119e58);
    }
  }
  uRam20119e5c = CONCAT22(uRam20119e5c._2_2_,0xff9c);
  uRam20119e64 = CONCAT22(99,(undefined2)uRam20119e64);
  return;
}



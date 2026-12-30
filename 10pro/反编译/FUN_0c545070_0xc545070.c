// FUN_0c545070 @ 0xc545070  (thumb)

void FUN_0c545070(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uStack_28;
  
  if (iRam20119f0c == 0) {
    FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35628);
    return;
  }
  uRam20119e58 = 0;
  uRam20119e5c = 0;
  uRam20119e60 = 0;
  uRam20119e64._0_2_ = 0;
  uRam20119e64._2_2_ = 0;
  uRam20119e68 = 0;
  uRam20119e6c = 0;
  iVar5 = FUN_0c543448();
  iVar6 = FUN_0c543448();
  iVar5 = iVar5 + 0x198e;
  iVar7 = func_0x0c4c9518(iVar6 + 0x1c1b,iVar5);
  if (iVar7 == 0) {
    iVar5 = 0;
LAB_0c5452d0:
    iVar7 = FUN_0c543448();
    if (*(short *)(iVar7 + 0x198c) == 0) goto LAB_0c5450fc;
    iVar7 = FUN_0c543448();
    if (5 < *(ushort *)(iVar7 + 0x198c)) goto LAB_0c5450fc;
    iVar7 = touch_attr();
    if (iVar7 == 0) goto LAB_0c5450fc;
    uRam20119e58 = CONCAT31(uRam20119e58._1_3_,1);
    uStack_28 = FUN_0c131664(0);
    iVar7 = FUN_0c134990(&uStack_28);
    uVar3 = uRam20119e58;
    uVar9 = *(uint *)(iVar7 + 8);
    uVar8 = *(uint *)(iRam20119f04 + 8);
    iVar6 = iVar5 + 0x1b78 + iVar6;
    uRam20119e58 = CONCAT13((char)uVar9,(undefined3)uRam20119e58);
    uVar4 = uRam20119e58;
    uRam20119e58._0_1_ = (byte)uVar3;
    uRam20119e58._2_2_ = SUB42(uVar4,2);
    if ((*(int *)(iVar7 + 0xc) == *(int *)(iRam20119f04 + 0xc)) && (uVar9 == uVar8)) {
      uRam20119e58._0_2_ = CONCAT11(1,(byte)uRam20119e58);
      FUN_0c130d20(6,0x2cbcf6f8,0x2cbd229c,0x2cd3536c,1,uVar9,uVar9,0);
      uRam20119e58._0_3_ = CONCAT12(5,(ushort)uRam20119e58);
      uRam20119e5c = CONCAT22(*(undefined2 *)(iVar6 + 0x3da),*(undefined2 *)(iVar6 + 0xca));
      uRam20119e64._2_2_ = *(ushort *)(iVar6 + 200);
      uRam20119e64._0_2_ = *(undefined2 *)(iVar6 + 0x46a);
      uRam20119e68 = CONCAT22(*(undefined2 *)(iVar6 + 0x406),*(undefined2 *)(iVar6 + 0x3d6));
      uRam20119e60 = CONCAT22(*(undefined2 *)(iVar6 + 0x43a),*(undefined2 *)(iVar6 + 0x40a));
      uRam20119e6c = CONCAT22(*(undefined2 *)(iVar6 + 0x466),*(undefined2 *)(iVar6 + 0x436));
      goto LAB_0c5450fc;
    }
    if ((int)uVar9 < (int)uVar8) {
      iVar5 = (uVar9 & 0xff) + 0x17;
    }
    else {
      iVar5 = (uVar9 & 0xff) - 1;
    }
    uVar10 = iVar5 - (uVar8 & 0xff) & 0xff;
    uRam20119e58._0_2_ = (ushort)(byte)uRam20119e58;
    FUN_0c130d20(6,0x2cbcf6f8,0x2cbd229c,0x2cd3536c,0,uVar9,uVar8,uVar10);
    uRam20119e58._0_3_ = CONCAT12(5,(ushort)uRam20119e58);
    if (uVar10 < 0x17) {
      iVar5 = iVar6 + uVar10 * 0x30;
      uVar1 = *(undefined2 *)(iVar5 + 0x3da);
      uRam20119e64._2_2_ = *(ushort *)(iVar5 + 0x3d6);
      uVar8 = uVar10 + 1 & 0xff;
      uRam20119e5c = CONCAT22(uRam20119e5c._2_2_,uVar1);
      if (uVar8 == 0x17) {
        uRam20119e58._0_3_ = CONCAT12(1,(ushort)uRam20119e58);
      }
      else {
        iVar5 = iVar6 + uVar8 * 0x30;
        uVar2 = *(undefined2 *)(iVar5 + 0x3d6);
        uVar8 = uVar10 + 2 & 0xff;
        uRam20119e5c = CONCAT22(*(undefined2 *)(iVar5 + 0x3da),uVar1);
        uRam20119e68 = CONCAT22(uRam20119e68._2_2_,uVar2);
        if (uVar8 == 0x17) {
          uRam20119e58._0_3_ = CONCAT12(2,(ushort)uRam20119e58);
        }
        else {
          iVar5 = iVar6 + uVar8 * 0x30;
          uVar1 = *(undefined2 *)(iVar5 + 0x3da);
          uVar8 = uVar10 + 3 & 0xff;
          uRam20119e60 = CONCAT22(uRam20119e60._2_2_,uVar1);
          uRam20119e68 = CONCAT22(*(undefined2 *)(iVar5 + 0x3d6),uVar2);
          if (uVar8 == 0x17) {
            uRam20119e58._0_3_ = CONCAT12(3,(ushort)uRam20119e58);
          }
          else {
            iVar5 = iVar6 + uVar8 * 0x30;
            uVar2 = *(undefined2 *)(iVar5 + 0x3d6);
            uVar8 = uVar10 + 4 & 0xff;
            uRam20119e60 = CONCAT22(*(undefined2 *)(iVar5 + 0x3da),uVar1);
            uRam20119e6c = CONCAT22(uRam20119e6c._2_2_,uVar2);
            if (uVar8 == 0x17) {
              uRam20119e58._0_3_ = CONCAT12(4,(ushort)uRam20119e58);
            }
            else {
              iVar6 = iVar6 + uVar8 * 0x30;
              uRam20119e64._0_2_ = *(undefined2 *)(iVar6 + 0x3da);
              uRam20119e6c = CONCAT22(*(undefined2 *)(iVar6 + 0x3d6),uVar2);
            }
          }
        }
      }
      goto LAB_0c5450fc;
    }
    sRam20119e84 = -100;
    uRam20119e58 = CONCAT13(uRam20119e58._3_1_,(uint3)(ushort)uRam20119e58);
    uRam20119e64._2_2_ = 99;
    uRam20119e5c = CONCAT22(uRam20119e5c._2_2_,0xff9c);
  }
  else {
    iVar7 = func_0x0c4c9518(iVar6 + 0x245b,iVar5);
    if (iVar7 == 0) {
      iVar5 = 0x840;
      goto LAB_0c5452d0;
    }
    iVar7 = func_0x0c4c9518(iVar6 + 0x2c9b,iVar5);
    if (iVar7 == 0) {
      iVar5 = 0x1080;
      goto LAB_0c5452d0;
    }
    iVar7 = func_0x0c4c9518(iVar6 + 0x34db,iVar5);
    if (iVar7 == 0) {
      iVar5 = 0x18c0;
      goto LAB_0c5452d0;
    }
    iVar5 = func_0x0c4c9518(iVar6 + 0x3d1b,iVar5);
    if (iVar5 == 0) {
      iVar5 = 0x2100;
      goto LAB_0c5452d0;
    }
LAB_0c5450fc:
    sRam20119e84 = (short)uRam20119e5c;
  }
  uRam20119e80 = uRam20119e64._2_2_;
  iVar5 = FUN_0c543448();
  if (*(short *)(iVar5 + 0x198c) == 0) {
LAB_0c545118:
    uRam20119e7c = 0;
  }
  else {
    iVar5 = FUN_0c543448();
    if (5 < *(ushort *)(iVar5 + 0x198c)) goto LAB_0c545118;
    uRam20119e7c = touch_attr();
  }
  uRam20119e7d = *(undefined1 *)(iRam20119f0c + 8);
  uRam20119e82 = uRam20119e80;
  if (uRam20119e80 < 100) {
    switch(uRam20119e80) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 99:
      break;
    case 3:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uRam20119e82 = 0x12d;
      break;
    case 6:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x21:
      uRam20119e82 = 0x21;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uRam20119e82 = 0x12;
      break;
    case 0x14:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uRam20119e82 = 0x14;
      break;
    default:
      uRam20119e82 = 99;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uRam20119e80 = 0x35;
      uRam20119e82 = 0x35;
      goto LAB_0c545234;
    }
    switch(uRam20119e80) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 0x13:
    case 99:
      goto code_r0x0c54526c;
    case 3:
    case 7:
      uRam20119e80 = 7;
      break;
    case 8:
    case 0x15:
      uRam20119e80 = 8;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uRam20119e80 = 9;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uRam20119e80 = 0xe;
      break;
    case 0xf:
    case 0x1a:
      uRam20119e80 = 0xf;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uRam20119e80 = 0x10;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uRam20119e80 = 0x12;
      break;
    case 0x14:
    case 0x1f:
      uRam20119e80 = 0x14;
      break;
    case 0x1d:
    case 0x1e:
      uRam20119e80 = 0x1d;
      break;
    default:
LAB_0c545230:
      uRam20119e80 = 99;
    }
  }
  else {
    if (uRam20119e80 != 0x12d) {
      uRam20119e82 = 99;
      goto LAB_0c545230;
    }
    uRam20119e80 = 7;
code_r0x0c54526c:
  }
LAB_0c545234:
  FUN_0c130d20(6,0x2cbcf6d8,0x2cbd229c,0x2cd35628,uRam20119e80,(int)sRam20119e84);
  FUN_0c981584(0x31,0x20119e7c,1);
  return;
}



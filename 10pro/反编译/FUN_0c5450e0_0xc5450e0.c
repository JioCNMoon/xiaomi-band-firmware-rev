// FUN_0c5450e0 @ 0xc5450e0  (thumb)

void FUN_0c5450e0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *unaff_r4;
  int *unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  undefined8 uVar10;
  
  iVar5 = func_0x0c4c9518();
  if (iVar5 == 0) {
    iVar5 = 0x18c0;
LAB_0c5452d0:
    iVar6 = FUN_0c543448();
    if (((*(short *)(iVar6 + 0x198c) == 0) ||
        (iVar6 = FUN_0c543448(), 5 < *(ushort *)(iVar6 + 0x198c))) ||
       (iVar6 = touch_attr(), iVar6 == 0)) goto LAB_0c5450fc;
    *unaff_r4 = 1;
    uVar10 = FUN_0c131664(0);
    *unaff_r7 = uVar10;
    iVar6 = FUN_0c134990();
    uVar8 = *(uint *)(iVar6 + 8);
    iVar6 = *(int *)(iVar6 + 0xc);
    uVar7 = *(uint *)(iRam20119f04 + 8);
    iVar9 = *(int *)(iRam20119f04 + 0xc);
    iVar5 = iVar5 + 0x1b78 + unaff_r8;
    unaff_r4[3] = (char)uVar8;
    if ((iVar6 == iVar9) && (uVar8 == uVar7)) {
      unaff_r4[1] = 1;
      FUN_0c130d20(6,0x2cbcf6f8,0x2cbd229c,0x2cd3536c);
      uVar1 = *(undefined2 *)(iVar5 + 0xca);
      *(undefined2 *)(unaff_r4 + 6) = *(undefined2 *)(iVar5 + 0x3da);
      uVar2 = *(undefined2 *)(iVar5 + 0x3d6);
      unaff_r4[2] = 5;
      *(undefined2 *)(unaff_r4 + 4) = uVar1;
      uVar1 = *(undefined2 *)(iVar5 + 200);
      uVar3 = *(undefined2 *)(iVar5 + 0x40a);
      *(undefined2 *)(unaff_r4 + 0x10) = uVar2;
      uVar2 = *(undefined2 *)(iVar5 + 0x406);
      uVar4 = *(undefined2 *)(iVar5 + 0x43a);
      *(undefined2 *)(unaff_r4 + 0xe) = uVar1;
      *(undefined2 *)(unaff_r4 + 8) = uVar3;
      uVar1 = *(undefined2 *)(iVar5 + 0x436);
      uVar3 = *(undefined2 *)(iVar5 + 0x46a);
      *(undefined2 *)(unaff_r4 + 0x12) = uVar2;
      uVar2 = *(undefined2 *)(iVar5 + 0x466);
      *(undefined2 *)(unaff_r4 + 10) = uVar4;
      *(undefined2 *)(unaff_r4 + 0x14) = uVar1;
      *(undefined2 *)(unaff_r4 + 0xc) = uVar3;
      *(undefined2 *)(unaff_r4 + 0x16) = uVar2;
      goto LAB_0c5450fc;
    }
    if ((int)uVar8 < (int)uVar7) {
      iVar6 = (uVar8 & 0xff) + 0x17;
    }
    else {
      iVar6 = (uVar8 & 0xff) - 1;
    }
    uVar7 = iVar6 - (uVar7 & 0xff) & 0xff;
    unaff_r4[1] = 0;
    FUN_0c130d20(6,0x2cbcf6f8,0x2cbd229c,0x2cd3536c);
    unaff_r4[2] = 5;
    if (uVar7 < 0x17) {
      iVar6 = iVar5 + uVar7 * 0x30;
      uVar1 = *(undefined2 *)(iVar6 + 0x3d6);
      uVar8 = uVar7 + 1 & 0xff;
      *(undefined2 *)(unaff_r4 + 4) = *(undefined2 *)(iVar6 + 0x3da);
      *(undefined2 *)(unaff_r4 + 0xe) = uVar1;
      if (uVar8 == 0x17) {
        unaff_r4[2] = 1;
      }
      else {
        iVar6 = iVar5 + uVar8 * 0x30;
        uVar1 = *(undefined2 *)(iVar6 + 0x3d6);
        uVar8 = uVar7 + 2 & 0xff;
        *(undefined2 *)(unaff_r4 + 6) = *(undefined2 *)(iVar6 + 0x3da);
        *(undefined2 *)(unaff_r4 + 0x10) = uVar1;
        if (uVar8 == 0x17) {
          unaff_r4[2] = 2;
        }
        else {
          iVar6 = iVar5 + uVar8 * 0x30;
          uVar1 = *(undefined2 *)(iVar6 + 0x3d6);
          uVar8 = uVar7 + 3 & 0xff;
          *(undefined2 *)(unaff_r4 + 8) = *(undefined2 *)(iVar6 + 0x3da);
          *(undefined2 *)(unaff_r4 + 0x12) = uVar1;
          if (uVar8 == 0x17) {
            unaff_r4[2] = 3;
          }
          else {
            iVar6 = iVar5 + uVar8 * 0x30;
            uVar1 = *(undefined2 *)(iVar6 + 0x3d6);
            uVar7 = uVar7 + 4 & 0xff;
            *(undefined2 *)(unaff_r4 + 10) = *(undefined2 *)(iVar6 + 0x3da);
            *(undefined2 *)(unaff_r4 + 0x14) = uVar1;
            if (uVar7 == 0x17) {
              unaff_r4[2] = 4;
            }
            else {
              iVar5 = iVar5 + uVar7 * 0x30;
              uVar1 = *(undefined2 *)(iVar5 + 0x3d6);
              *(undefined2 *)(unaff_r4 + 0xc) = *(undefined2 *)(iVar5 + 0x3da);
              *(undefined2 *)(unaff_r4 + 0x16) = uVar1;
            }
          }
        }
      }
      goto LAB_0c5450fc;
    }
    uRam20119e80 = 99;
    uRam20119e84 = 0xff9c;
    unaff_r4[2] = 0;
    *(undefined2 *)(unaff_r4 + 0xe) = 99;
    *(undefined2 *)(unaff_r4 + 4) = 0xff9c;
  }
  else {
    iVar5 = func_0x0c4c9518(unaff_r8 + 0x3d1b);
    if (iVar5 == 0) {
      iVar5 = 0x2100;
      goto LAB_0c5452d0;
    }
LAB_0c5450fc:
    uRam20119e80 = *(ushort *)(unaff_r4 + 0xe);
    uRam20119e84 = *(undefined2 *)(unaff_r4 + 4);
  }
  iVar5 = FUN_0c543448();
  if ((*(short *)(iVar5 + 0x198c) == 0) || (iVar5 = FUN_0c543448(), 5 < *(ushort *)(iVar5 + 0x198c))
     ) {
    uRam20119e7c = 0;
  }
  else {
    uRam20119e7c = touch_attr();
  }
  uRam20119e7d = *(undefined1 *)(*unaff_r6 + 8);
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
      uRam20119e82 = 0x35;
      uRam20119e80 = uRam20119e82;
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
  FUN_0c130d20(6,0x2cbcf6d8,0x2cbd229c,0x2cd35628);
  FUN_0c981584(0x31,0x20119e7c,1);
  return;
}



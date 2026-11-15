// get_btnm @ 0xc3c3010  (thumb)

void get_btnm(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined2 unaff_r7;
  undefined1 uVar12;
  uint uVar13;
  undefined4 uStack_2c;
  
  *(undefined2 *)(param_4 + 0x18) = unaff_r7;
  iVar9 = *(int *)(param_2 + 4);
  if (*(char *)(iVar9 + 0x92) == '\0') {
    iVar9 = func_0x0c1c098c(0x2c6b7108);
    if (iVar9 != 1) {
      return;
    }
    iVar9 = *(int *)(param_2 + 4);
    bVar8 = *(byte *)(param_2 + 8) & 0x7f;
    if (bVar8 == 0xb) {
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0x93) << 0x1c)) {
        iVar7 = *(int *)(iVar9 + 8);
        if (iRam200bf388 != 0) {
          *(short *)(iVar9 + 0x8e) = *(short *)(iVar7 + 0x12) - *(short *)(iVar9 + 0x8c);
        }
        *(short *)(iVar9 + 0x86) =
             (*(short *)(iVar9 + 0x86) + *(short *)(iVar9 + 0x8a)) - *(short *)(iVar7 + 0x10);
        *(short *)(iVar9 + 0x88) =
             (*(short *)(iVar9 + 0x88) + *(short *)(iVar9 + 0x8c)) - *(short *)(iVar7 + 0x12);
        FUN_0c3c2a78(iVar9);
        iVar7 = func_0x0c1c1d68(iVar9);
        if ((iVar7 < 0) && (*(code **)(iVar9 + 100) != (code *)0x0)) {
          (**(code **)(iVar9 + 100))(iVar9,*(undefined4 *)(iVar9 + 0x48));
        }
        if (((*(short *)(iVar9 + 0x80) == 0) && (iVar7 = func_0x0c1bbd02(iVar9), iVar7 < 0)) &&
           (*(code **)(iVar9 + 0x60) != (code *)0x0)) {
          (**(code **)(iVar9 + 0x60))(iVar9,*(undefined4 *)(iVar9 + 0x48));
        }
        *(undefined4 *)(iVar9 + 0x8a) = *(undefined4 *)(*(int *)(iVar9 + 8) + 0x10);
      }
      FUN_0c3bf2f0(iVar9);
      return;
    }
    if (bVar8 == 10) {
      *(undefined2 *)(iVar9 + 0x8e) = 0;
      *(byte *)(iVar9 + 0x93) = *(byte *)(iVar9 + 0x93) & 0xf7;
      return;
    }
    if (bVar8 != 0x38) {
      return;
    }
    iVar9 = *(int *)(param_2 + 0x10);
    if (iVar9 == 0) {
      return;
    }
    uVar4 = (uint)*(short *)(iVar9 + 0x16);
    if (((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f) & 0xffff) < 0x65) {
      return;
    }
    if ((int)uVar4 < 0) {
      uVar2 = 0xff9c;
    }
    else {
      uVar2 = 100;
    }
    *(undefined2 *)(iVar9 + 0x16) = uVar2;
    return;
  }
  if (*(char *)(iVar9 + 0x92) != '\x01') {
    return;
  }
  uVar4 = *(byte *)(param_2 + 8) & 0x7f;
  uVar13 = uVar4 - 0x37;
  if ((2 < uVar13) && (iVar7 = func_0x0c1c098c(0x2c6b7108), iVar7 != 1)) {
    return;
  }
  if (((1 < uVar4 - 1) && (uVar4 != 8)) && (4 < (uVar13 & 0xff))) {
    return;
  }
  if (*(short *)(iVar9 + 0xa6) < 0) {
    FUN_0c3be082(iVar9);
  }
  iVar7 = *(int *)(param_2 + 0x10);
  if (iVar7 == 0) {
    return;
  }
  iVar3 = func_0x0c1c073c(iVar9,0);
  if (iVar3 == 0) {
    return;
  }
  if (uVar4 == 0x37) {
    uVar2 = func_0x0c1bae24(iVar3,0);
    *(undefined2 *)(iVar7 + 8) = uVar2;
    uVar2 = func_0x0c1bae32(iVar3,0);
    *(undefined2 *)(iVar7 + 10) = uVar2;
  }
  else if (uVar4 == 0x38) {
    uVar10 = (uint)*(short *)(iVar7 + 0x16);
    if (100 < ((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) & 0xffff)) {
      if ((int)uVar10 < 0) {
        uVar2 = 0xff9c;
      }
      else {
        uVar2 = 100;
      }
      *(undefined2 *)(iVar7 + 0x16) = uVar2;
    }
    *(short *)(iVar7 + 8) = *(short *)(iVar7 + 8) + *(short *)(iVar7 + 0x14);
    *(short *)(iVar7 + 10) = *(short *)(iVar7 + 10) + *(short *)(iVar7 + 0x16);
  }
  func_0x0c1b9f2c(iVar7,&uStack_2c);
  if (2 < uVar13) {
    sVar6 = *(short *)(iVar9 + 0x16);
    iVar3 = (int)*(short *)(*(int *)(iVar9 + 8) + 0x14);
    if (((int)uStack_2c._2_2_ < sVar6 - iVar3) ||
       (sVar6 = *(short *)(iVar9 + 0x1a), iVar3 + sVar6 < (int)uStack_2c._2_2_)) {
      uStack_2c = CONCAT22(sVar6,(short)uStack_2c);
    }
  }
  sVar6 = uStack_2c._2_2_ - *(short *)(iVar9 + 0x16);
  uStack_2c = CONCAT22(sVar6,(short)uStack_2c - *(short *)(iVar9 + 0x14));
  if (0x3b < uVar4) {
    return;
  }
  if (uVar4 < 0x37) {
    if (uVar4 != 2) {
      if (uVar4 != 8) {
        if (uVar4 != 1) {
          return;
        }
        goto LAB_0c3c3226;
      }
      goto LAB_0c3c338a;
    }
  }
  else {
    switch(uVar4) {
    case 0x38:
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      break;
    case 0x39:
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      goto LAB_0c3c338a;
    case 0x3a:
      *(undefined1 *)(*(int *)(param_2 + 0x10) + 4) = 1;
      return;
    case 0x3b:
      **(undefined1 **)(param_2 + 0x10) = 0;
      return;
    default:
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
LAB_0c3c3226:
      uVar10 = 0xffffffff;
      FUN_0c3bc7d4(iVar9);
      iVar7 = func_0x0c434ef0(iVar9);
      iVar3 = (int)(short)(*(short *)(iVar9 + 0x16) + sVar6);
      uVar13 = 0xffffffff;
      for (uVar4 = 0; (int)uVar4 < (int)(uint)*(ushort *)(iVar9 + 0x98); uVar4 = uVar4 + 1) {
        iVar11 = uVar4 * 0x14 + *(int *)(iVar9 + 0x94);
        uVar5 = uVar13;
        if ((*(byte *)(iVar11 + 0x10) & 1) == 0) {
          iVar11 = *(int *)(iVar11 + 8);
          if ((uVar10 == 0xffffffff) && (iVar3 < *(short *)(iVar11 + 0x1a))) {
            uVar10 = uVar4;
          }
          uVar5 = uVar4;
          if (((*(short *)(iVar11 + 0x16) < iVar3) ||
              (uVar5 = uVar13, iVar3 == *(short *)(iVar11 + 0x16))) &&
             (iVar3 <= *(short *)(iVar11 + 0x1a) + iVar7)) goto LAB_0c3c3258;
        }
        uVar13 = uVar5;
      }
      uVar4 = uVar13;
      if (uVar13 == 0xffffffff) {
        uVar4 = uVar10 & ~((int)uVar10 >> 0x1f);
      }
LAB_0c3c3258:
      *(char *)(iVar9 + 0xb5) = (char)uVar4;
      iVar7 = *(int *)(uVar4 * 0x14 + *(int *)(iVar9 + 0x94) + 8);
      sVar1 = *(short *)(iVar7 + 0x16);
      iVar7 = (int)(short)((*(short *)(iVar7 + 0x1a) + 1) - sVar1);
      if (iVar7 == 0) {
        uVar2 = 0x80;
      }
      else {
        iVar3 = iVar3 - sVar1;
        uVar2 = func_0x0c486984(iVar3 * 0x100,iVar3 >> 0x1f,iVar7,iVar7 >> 0x1f);
      }
      *(undefined2 *)(iVar9 + 0xb6) = uVar2;
      *(short *)(iVar9 + 0xb8) = sVar6;
      *(undefined4 *)(iVar9 + 0xc0) = uStack_2c;
      return;
    }
  }
  iVar3 = FUN_0c3bbb4e(iVar9,&uStack_2c);
  if (iVar3 == 0) {
    return;
  }
  if ((*(byte *)(iVar9 + 199) & 1) == 0) {
    func_0x0c1c0ad4(iVar9,9);
    *(byte *)(iVar9 + 199) = *(byte *)(iVar9 + 199) | 1;
  }
  if (sVar6 < *(short *)(iVar9 + 0xbc)) {
    uVar12 = 0;
LAB_0c3c3346:
    *(undefined1 *)(iVar9 + 0xc6) = uVar12;
  }
  else {
    uVar12 = 1;
    if (*(short *)(iVar9 + 0xbc) < sVar6) goto LAB_0c3c3346;
  }
  *(undefined4 *)(iVar9 + 0xba) = uStack_2c;
  *(short *)(iVar9 + 0x8e) = sVar6 - *(short *)(iVar9 + 0xb8);
  func_0x0c1c0ad4(iVar9,0xb,0);
  scroll_by_raw(iVar9,&uStack_2c);
  func_0x0c1c0ad4(iVar9,0x35,iVar9);
  if (uVar4 != 0x38) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar9 + 199) << 0x19)) {
    return;
  }
LAB_0c3c338a:
  get_showed(iVar9,&uStack_2c,iVar7);
  iVar9 = FUN_0c3bbb4e(iVar9,&uStack_2c);
  if (iVar9 != 0) {
    func_0x0c1ba14c(0);
  }
  return;
}



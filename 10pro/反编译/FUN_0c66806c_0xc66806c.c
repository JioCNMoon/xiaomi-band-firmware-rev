// FUN_0c66806c @ 0xc66806c  (thumb)

uint FUN_0c66806c(uint param_1)

{
  char cVar1;
  undefined3 uVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  int unaff_r6;
  float in_s13;
  float extraout_s13;
  float in_s14;
  float extraout_s14;
  undefined1 auStack_120 [4];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  uint uStack_10c;
  
  cVar1 = cRam20128077;
  uVar2 = auStack_120._1_3_;
  uVar3 = auStack_120[3];
  uVar5 = param_1;
  switch(param_1) {
  case 0:
    if ((cRam20128076 == '\0') && ((bRam20127fe8 == 1 || (bRam20127fe8 == 7)))) {
      uRam2012803a = 0;
      cRam20128064 = '\0';
      cRam20128076 = '\x01';
      uVar5 = FUN_0c6665d8();
      if ((cRam20128066 != '\0') && ((cRam20128076 != '\0' && (cRam20128064 == '\0')))) {
        uRam20128068 = 1;
        uVar5 = FUN_0c66cfb0(&UNK_0c727b6d);
      }
    }
    break;
  case 1:
    if (cRam20128077 != '\0') {
      return param_1;
    }
    cRam20128077 = '\x01';
    uVar5 = FUN_0c6653c4(0x20127fea,0x20127fec);
    if ((bRam20127fe8 == 2) || (bRam20127fe8 == 8)) {
      if (bRam20127fea < 2) {
code_r0x0c668350:
        battery_touch_palm(0x20128048);
        if ((bRam20127fea < 2) || ((uint)(byte)uRam2012803a == bRam20127fea - 1)) {
          cRam20128044 = '\0';
          uVar5 = FUN_0c66984c(1,4);
        }
        else {
          uVar5 = FUN_0c66b680(0x20128048,0x514,*puRam200e09b8);
        }
        if (cRam20128044 == '\0') goto code_r0x0c66815e;
      }
      else {
        uVar6 = bRam20127fea - 1;
        if (((byte)uRam2012803a == uVar6) || (uVar6 == uRam2012803a._1_1_)) goto code_r0x0c668350;
        if (cRam20128044 == '\0') {
          return uVar5;
        }
      }
      if (cRam2012805e != '\0') {
        battery_touch_palm(0x20128048);
        cRam20128044 = '\0';
        uVar5 = FUN_0c66984c(1,4);
      }
    }
    else if (bRam20127fea < 2) {
      cRam20128044 = cVar1;
    }
code_r0x0c66815e:
    if ((bRam20127fe8 == 9) && (sRam201282ee == 0xf1)) {
      battery_touch_palm(0x20128048);
      bRam20127fea = 3;
      FUN_0c665490(0x20127fea);
      bVar4 = bRam20127fea;
      if (bRam20127fea != 0) {
        uVar5 = 0;
        if ((cRam20128308 != '\x01') && (cRam20128306 == '\0')) {
          if (sRam20128304 == 0x410) {
            uVar5 = 0;
          }
          else {
            sRam201282f2 = sRam20128304;
            uVar5 = param_1;
          }
        }
        if (bRam20127fea != 1) {
          if (((cRam20128322 != '\x01') && (cRam20128320 == '\0')) && (sRam2012831e != 0x410)) {
            *(short *)(uVar5 * 2 + 0x201282f2) = sRam2012831e;
            uVar5 = uVar5 + 1 & 0xff;
          }
          if (((bVar4 != 2) && (cRam2012833c != '\x01')) &&
             ((cRam2012833a == '\0' && (sRam20128338 != 0x410)))) {
            *(short *)(uVar5 * 2 + 0x201282f2) = sRam20128338;
          }
        }
      }
      uVar5 = FUN_0c66700c(0xf2);
    }
    break;
  case 2:
    uRam2012803a = CONCAT11(uRam2012803a._1_1_,(byte)uRam2012803a + '\x01');
    if ((bRam20127fe8 == 2) || (bRam20127fe8 == 8)) {
      uVar5 = battery_touch_palm(0x20128048);
      if (cRam201282ec == '\x01') {
        return uVar5;
      }
      param_1 = FUN_0c66b680(0x20128048,0x514,2000);
      in_s13 = extraout_s13;
      in_s14 = extraout_s14;
    }
    if (cRam20128077 == '\0') {
      return param_1;
    }
    uVar6 = bRam20127fe8 - 1;
    uVar5 = param_1;
    switch(uVar6) {
    case 0:
    case 6:
      goto FUN_0c7282a6;
    case 1:
    case 7:
      *(short *)(param_1 + unaff_r6) = (short)param_1;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
      uStack_10c = uVar6;
      while (((int)uStack_10c < (int)(uint)uStack_118._2_2_ &&
             (*(ushort *)(uStack_10c * 0x10 + iStack_114 + 0xc) <
              (ushort)*(byte *)((int)auStack_120 + 1)))) {
        uStack_10c = uStack_10c + 1;
      }
      if (uStack_10c == 0) {
        uStack_11c[1] = *(float *)(iStack_114 + 4);
      }
      else if (uStack_10c == uStack_118._2_2_) {
        uStack_11c[1] = *(float *)((uStack_10c + 0xfffffff) * 0x10 + iStack_114 + 4);
      }
      else if ((ushort)*(byte *)((int)auStack_120 + 1) ==
               *(ushort *)(uStack_10c * 0x10 + iStack_114 + 0xc)) {
        uStack_11c[1] = *(float *)(uStack_10c * 0x10 + iStack_114 + 4);
      }
      else {
        uStack_11c[1] =
             ((float)(longlong)
                     (int)((uint)*(byte *)((int)auStack_120 + 1) -
                          (uint)*(ushort *)((uStack_10c + 0xfffffff) * 0x10 + iStack_114 + 0xc)) /
             (float)(longlong)
                    (int)((uint)*(ushort *)(uStack_10c * 0x10 + iStack_114 + 0xc) -
                         (uint)*(ushort *)((uStack_10c + 0xfffffff) * 0x10 + iStack_114 + 0xc))) *
             (*(float *)(uStack_10c * 0x10 + iStack_114 + 4) -
             *(float *)((uStack_10c + 0xfffffff) * 0x10 + iStack_114 + 4)) +
             *(float *)((uStack_10c + 0xfffffff) * 0x10 + iStack_114 + 4);
      }
      uStack_10c = 0;
      while (((int)uStack_10c < (int)(uint)uStack_118._2_2_ &&
             (*(ushort *)(uStack_10c * 0x10 + iStack_114 + 0xc) <
              (ushort)*(byte *)((int)auStack_120 + 2)))) {
        uStack_10c = uStack_10c + 1;
      }
      if (uStack_10c == 0) {
        uStack_11c[2] = *(float *)(iStack_114 + 8);
        goto code_r0x0c7282b4;
      }
      if (uStack_10c == uStack_118._2_2_) {
        uStack_11c[2] = *(float *)((uStack_10c + 0xfffffff) * 0x10 + iStack_114 + 8);
        goto code_r0x0c7282b4;
      }
      if ((ushort)*(byte *)((int)auStack_120 + 2) ==
          *(ushort *)(uStack_10c * 0x10 + iStack_114 + 0xc)) {
        uStack_11c[2] = *(float *)(uStack_10c * 0x10 + iStack_114 + 8);
        goto code_r0x0c7282b4;
      }
      in_s14 = (float)(longlong)
                      (int)((uint)*(byte *)((int)auStack_120 + 2) -
                           (uint)*(ushort *)((uStack_10c + 0xfffffff) * 0x10 + iStack_114 + 0xc)) /
               (float)(longlong)
                      (int)((uint)*(ushort *)(uStack_10c * 0x10 + iStack_114 + 0xc) -
                           (uint)*(ushort *)((uStack_10c + 0xfffffff) * 0x10 + iStack_114 + 0xc));
      in_s13 = *(float *)(uStack_10c * 0x10 + iStack_114 + 8);
      uVar6 = uStack_10c + 0x10000000;
      break;
    default:
      goto LAB_0c6680a2;
    }
    in_s14 = in_s14 * (in_s13 - *(float *)((uVar6 - 1) * 0x10 + iStack_114 + 8));
    uVar6 = (uStack_10c + 0xfffffff) * 0x10 + iStack_114;
FUN_0c7282a6:
    uStack_11c[2] = in_s14 + *(float *)(uVar6 + 8);
code_r0x0c7282b4:
    if ((int)((uint)(*uStack_11c < 0.0) << 0x1f) < 0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = *uStack_11c;
    }
    *uStack_11c = fVar7;
    if ((int)((uint)(uStack_11c[1] < 0.0) << 0x1f) < 0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = uStack_11c[1];
    }
    uStack_11c[1] = fVar7;
    if ((int)((uint)(uStack_11c[2] < 0.0) << 0x1f) < 0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = uStack_11c[2];
    }
    uStack_11c[2] = fVar7;
    return 0;
  case 3:
    if (bRam20127fe8 == 10) {
      return param_1;
    }
    if (bRam20127fe1 < 3) {
      FUN_0c66cfa4(0xc0);
    }
    goto LAB_0c66809e;
  case 5:
    if (bRam20127fe8 == 10) {
      auStack_120[0] = 0xc4;
      auStack_120 = (undefined1  [4])CONCAT31(uVar2,auStack_120[0]);
      if (bRam20127fe9 == 4) {
        auStack_120[1] = bRam20128073;
        auStack_120[0] = uRam201282ea;
        auStack_120[2] = 0;
        auStack_120 = (undefined1  [4])CONCAT13(uVar3,auStack_120._0_3_);
        uStack_11c = (float *)((uint)uStack_11c._2_2_ << 0x10);
        uStack_118 = 0;
        uRam20128380 = 0;
        uRam20128384 = 0;
        param_1 = FUN_0c6698e0(0x11,auStack_120);
      }
      else if (bRam20127fe9 == 2) {
        param_1 = FUN_0c66b3f0(5);
      }
      else if (bRam20127fe9 == 9) {
        param_1 = FUN_0c6698e0(0x18,auStack_120);
      }
      bRam20127fe8 = 0;
      uVar5 = param_1;
    }
    else {
      bVar4 = bRam20127fe8;
      if (bRam20127fe8 == 4) {
        battery_touch_palm(0x20128048);
        auStack_120._0_3_ = (uint3)bRam20128073 << 8;
        uStack_11c = (float *)((uint)uStack_11c & 0xffff0000);
        uStack_118 = 0;
        uRam20128380 = 0;
        uRam20128384 = 0;
        auStack_120[0] = uRam201282ea;
        FUN_0c6698e0(0x11,auStack_120);
        bVar4 = bRam20127fe8;
      }
      bRam20127fe9 = bVar4;
      bRam20127fe8 = 3;
      uVar5 = FUN_0c66c5f4(1);
    }
    break;
  case 7:
    if (bRam20127fe8 != 10) {
      return param_1;
    }
    bRam20127fe8 = bRam20127fe9;
    if (bRam20127fe9 == 4) {
      auStack_120[1] = bRam20128073;
      auStack_120[0] = uRam201282ea;
      auStack_120[2] = 0;
      uStack_11c = (float *)((uint)uStack_11c._2_2_ << 0x10);
      uStack_118 = 0;
      uRam20128380 = 0;
      uRam20128384 = 0;
      uVar5 = FUN_0c6698e0(0x11,auStack_120);
      return uVar5;
    }
LAB_0c66809e:
    uVar5 = FUN_0c667fdc();
  }
LAB_0c6680a2:
  return uVar5;
}



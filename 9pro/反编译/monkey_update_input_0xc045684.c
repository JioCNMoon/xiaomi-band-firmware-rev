// monkey_update_input @ 0xc045684  (thumb)

undefined4 monkey_update_input(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint *puVar6;
  byte bVar7;
  uint uStack_5c;
  byte abStack_54 [4];
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  func_0x0c06b0e8(6,0x2c5dac1e);
  if (*param_1 != 4) {
    return 0xffffffea;
  }
  if (*(byte *)(param_1 + 9) == param_3) {
    return 0;
  }
  if (param_3 == 0) {
    func_0x0c481db8(1,param_1 + 0xc);
    FUN_0c045628();
    goto LAB_0c045ccc;
  }
  iVar1 = 0;
  puVar3 = (undefined1 *)0x200978d8;
  do {
    iVar1 = iVar1 + 1;
    func_0x0c47d5e8(*puVar3,puVar3[1]);
    puVar3 = puVar3 + 2;
  } while (iVar1 != 0x33);
  uVar2 = 0;
  uRam200b36f0 = 3;
  monkey_update_uinput(3);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_50 = uStack_50 & 0xffffff00;
  func_0x0c47d5e8(0xd3,4);
  puVar4 = &uStack_40;
  do {
    func_0x0c47d5e8(0xd4,uVar2 & 0xff);
    monkey_create(0xd0,&uStack_50,1);
    uVar2 = uVar2 + 1;
    *(undefined1 *)puVar4 = (undefined1)uStack_50;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  } while (uVar2 != 0x10);
  func_0x0c47d5e8(0xd3,0);
  if ((((((uStack_40 & 0xff) != 0x77) || (uStack_40._1_1_ != 'w')) || (uStack_40._2_1_ != 'w')) ||
      ((uStack_40._3_1_ != 'w' || ((uStack_3c & 0xff) != 0x77)))) ||
     ((((uStack_3c._1_1_ != 'w' || ((uStack_3c._2_1_ != 'w' || (uStack_3c._3_1_ != 'w')))) ||
       ((uStack_38 & 0xff) != 0x77)) ||
      ((((uStack_38._1_1_ != 'w' || (uStack_38._2_1_ != 'w')) || (uStack_38._3_1_ != 'w')) ||
       ((((uStack_34 & 0xff) != 0x77 || (uStack_34._1_1_ != 'w')) ||
        ((uStack_34._2_1_ != 'w' || (uStack_34._3_1_ != 'w')))))))))) {
    uVar2 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    abStack_54[0] = 0;
    func_0x0c47d5e8(0x23,0x10);
    func_0x0c47d5e8(0x20,7);
    func_0x0c47d5e8(0xd4,0);
    func_0x0c47d5e8(0xd3,4);
    func_0x0c47d5e8(0xd4,1);
    monkey_create(0xd0,abStack_54,1);
    bVar7 = abStack_54[0];
    func_0x0c47d5e8(0xd3,0);
    func_0x0c47d5e8(0xd4,0x40);
    func_0x0c47d5e8(0xd3,4);
    puVar6 = &uStack_50;
    do {
      func_0x0c47d5e8(0xd4,uVar2 & 0xff);
      monkey_create(0xd0,abStack_54,1);
      uVar2 = uVar2 + 1;
      *(byte *)puVar6 = abStack_54[0];
      puVar6 = (uint *)((int)puVar6 + 1);
    } while (uVar2 != 0x10);
    func_0x0c47d5e8(0xd3,0);
    uRam200b3708 = uStack_50 & 0xffff;
    if ((int)uStack_44 < 0) {
      bVar7 = bVar7 >> 6;
      if (bVar7 != 0) goto LAB_0c04584e;
      uStack_5c = (int)(uRam200b3708 * 10) >> 4;
      uRam20097880 = 0x17a;
      uRam200978d4 = 0x17a;
      iRam20097940 = 0x1e;
      uRam200978cc = 0x80;
      uRam200978d0 = 0x96;
      uRam200977ac = 0x5dc;
      uRam200b3754 = 1;
      uRam200977bc = 100000;
      uRam200977c0 = 80000;
    }
    else {
      bVar7 = 1;
LAB_0c04584e:
      uRam200978d0 = 0xae;
      iRam20097940 = 0xc;
      uRam200978cc = 0x91;
      uRam20097880 = 0xae;
      uRam200978d4 = 0xc3;
      uRam200977bc = 20000;
      uRam200977c0 = 0x2904;
      uRam200977ac = 0x44c;
      uRam200b3754 = 0;
      uStack_5c = uRam200b3708;
    }
    uRam200b3704 = uStack_5c;
    uRam200977b0 = 1000;
    uRam200b371c = (uint)(uStack_4c._2_1_ >> 4) | (uStack_4c >> 8 & 0xff) << 4;
    uRam200b3730 = uStack_4c._2_1_ & 0xf | (uStack_4c >> 0x18) << 4;
    uRam200b370c = uStack_48 & 0xffff;
    if (bVar7 == 0) {
      uRam200b370c = (uRam200b370c * 10) / 0x16;
    }
    uRam200b3720 = (uint)(uStack_44._2_1_ >> 4) | (uStack_44 >> 8 & 0xff) << 4;
    uRam200b3734 = (uStack_44 >> 0x18 & 0x7f) << 4 | uStack_44._2_1_ & 0xf;
    if (0xa8c < uStack_5c - 100) {
      uRam200b3704 = 0x306;
      uRam200b3708 = 0x306;
    }
    if (uRam200b371c < 100) {
      uRam200b371c = 0x312;
    }
    if (uRam200b3730 < 100) {
      uRam200b3730 = 0x4f8;
    }
    if (uRam200b370c < 100) {
      uRam200b370c = 0x3c7;
    }
    if (uRam200b3720 < 100) {
      uRam200b3720 = 0x385;
    }
    if (uRam200b3734 < 100) {
      uRam200b3734 = 0x471;
    }
    func_0x0c47d5e8(0xd4,0x80);
    func_0x0c47d5e8(0xd3,4);
    uVar2 = 0;
    pbVar5 = (byte *)&uStack_40;
    do {
      func_0x0c47d5e8(0xd4,uVar2 & 0xff);
      monkey_create(0xd0,abStack_54,1);
      uVar2 = uVar2 + 1;
      *pbVar5 = abStack_54[0];
      pbVar5 = pbVar5 + 1;
    } while (uVar2 != 0x10);
    func_0x0c47d5e8(0xd3,0);
    if ((int)uStack_34 < 0) {
      uRam200b36fc = uStack_40 & 0xffff;
      uRam200b3714 = (uint)(uStack_3c._2_1_ >> 4) | (uStack_3c >> 8 & 0xff) << 4;
      uRam200b3728 = uStack_3c._2_1_ & 0xf | (uStack_3c >> 0x18) << 4;
      uRam200b3700 = uStack_38 & 0xffff;
      uRam200b3718 = (uint)(uStack_34._2_1_ >> 4) | (uStack_34 >> 8 & 0xff) << 4;
      uRam200b372c = (uStack_34 >> 0x18 & 0x7f) << 4 | uStack_34._2_1_ & 0xf;
    }
    else {
      uRam200b36fc = 0x3e5;
      uRam200b3714 = 0x3af;
      uRam200b3728 = 0x46c;
      uRam200b3718 = 0x26a;
      uRam200b3700 = 0x28c;
      uRam200b372c = 0x596;
    }
    func_0x0c47d5e8(0xd4,0);
    func_0x0c47d5e8(0xd3,4);
    func_0x0c47d5e8(0xd3,0);
  }
  uRam2009794c = uRam200978cc;
  if (((uRam2009789c != 0) && (uRam20097894 != 0)) &&
     (((uRam200978a0 * (uRam20097890 / uRam2009789c) * 100) / uRam20097894 < 0x37 &&
      (sRam200b3756 == 0)))) {
    iVar1 = (int)((uRam200b3708 - uRam200b3704) * 0x15e) / iRam20097940;
    sRam200b3756 = 1;
    iRam2009788c = iRam2009788c + iVar1;
    uRam20097890 = iVar1 + uRam20097890;
    uRam20097894 = iVar1 + uRam20097894;
    uRam2009789c = uRam2009789c + iVar1;
    iRam20097898 = iRam20097898 + iVar1;
    iRam200978a4 = iRam200978a4 + iVar1;
    iRam200978a8 = iRam200978a8 + iVar1;
    uVar2 = (uint)(iRam200978a8 * 10) / uRam2009789c;
    uRam200978a0 = uRam200978a0 + iVar1;
    iRam200978ac = iVar1 + iRam200978ac;
    if ((uint)(iRam200978ac * 10) / uRam200978a0 < (uVar2 * 7) / 10) {
      uRam200978a0 = (uint)(iRam200978ac * 10) / uVar2;
    }
  }
  uRam200978b4 = (undefined4)
                 (((ulonglong)(uint)(iRam20097940 * 20000000) / (ulonglong)uRam200978b0) / 0x23);
  if (iRam2009788c != 0) {
    uRam200978b8 = (uint)(iRam20097940 * iRam2009788c) / 0x15e;
    sRam20097950 = (short)(((ulonglong)(((uint)(iRam20097940 * iRam20097898) / 0x15e) * 0xfe01) /
                           0x3f) / (ulonglong)uRam200978b8) + -0x3f;
    sRam200b3f60 = (short)(((ulonglong)(((uint)(iRam20097940 * iRam200978a4) / 0x15e) * 0xfe01) /
                           100) / (ulonglong)uRam200978b8) + -100;
  }
  if (uRam20097890 != 0) {
    uRam200978bc = (iRam20097940 * uRam20097890) / 0x15e;
    sRam200977c6 = (short)(((ulonglong)(((iRam20097940 * uRam2009789c) / 0x15e) * 0xfe01) / 0x3f) /
                          (ulonglong)uRam200978bc) + -0x3f;
    sRam200b3f5e = (short)(((ulonglong)(((uint)(iRam20097940 * iRam200978a8) / 0x15e) * 0xfe01) /
                           100) / (ulonglong)uRam200978bc) + -100;
  }
  if (uRam20097894 != 0) {
    uRam200978c0 = (iRam20097940 * uRam20097894) / 0x15e;
    sRam200977ba = (short)(((ulonglong)(((iRam20097940 * uRam200978a0) / 0x15e) * 0xfe01) / 0x3f) /
                          (ulonglong)uRam200978c0) + -0x3f;
    sRam200b3f5c = (short)(((ulonglong)(((uint)(iRam200978ac * iRam20097940) / 0x15e) * 0xfe01) /
                           100) / (ulonglong)uRam200978c0) + -100;
  }
  uRam200977b4 = uRam200978b0;
  FUN_0c045628();
  uStack_40 = uStack_40 & 0xffffff00;
  func_0x0c47d5e8(0x23,0x10);
  monkey_create(0x66,&uStack_40,1);
  uStack_40 = uStack_40 | 0x44;
  func_0x0c47d5e8(0x66);
  uRam200b3f20 = 2;
  uRam200b3f0c = 0;
  uRam200b3f10 = 0;
  uRam200b3ef8 = 1;
  uRam200b3f1c = 0;
  uRam200b3f24 = 1;
  dots_sample(1,param_1 + 0xc,&UNK_0c0c5da9,param_1,(uint)param_1[10] / 100,0);
  *(undefined1 *)(param_1 + 0x14) = 0;
LAB_0c045ccc:
  *(char *)(param_1 + 9) = (char)param_3;
  return 0;
}



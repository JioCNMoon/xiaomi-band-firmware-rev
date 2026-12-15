// FUN_0c90fcc0 @ 0xc90fcc0  (thumb)

void FUN_0c90fcc0(int *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_3c;
  int iStack_34;
  
  uVar1 = FUN_0ca9d35c();
  uVar7 = FUN_0caa46d8(uVar1);
  iVar2 = FUN_0ca9d96c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  if ((param_2 == 1) || (param_2 == 3)) {
    if (iVar2 < 0x11) {
      iVar2 = 0x11;
      goto LAB_0c90fd62;
    }
    if (0x75 < iVar2) {
      iVar2 = 0x75;
      goto LAB_0c90fe62;
    }
    iVar5 = iVar2 + 0xc;
    uStack_3c = 0x40280000;
  }
  else if (param_2 == 2) {
    if (iVar2 < 5) {
      iVar2 = 5;
      goto LAB_0c90fd62;
    }
    if (0x69 < iVar2) {
      iVar2 = 0x69;
      goto LAB_0c90fe62;
    }
    uStack_3c = 0x40280000;
    iVar5 = iVar2 + 0x18;
  }
  else {
    if (iVar2 < 0x1d) {
      iVar2 = 0x1d;
LAB_0c90fd62:
      uVar1 = 0;
      iVar5 = 0x1a;
      uVar7 = 0x402d000000000000;
      iStack_34 = 0x101;
      goto LAB_0c90fd74;
    }
    if (0x81 < iVar2) {
      iVar2 = 0x81;
LAB_0c90fe62:
      uVar1 = 0;
      uVar7 = 0x4050200000000000;
      iVar5 = 0x7e;
      iStack_34 = 0xcf;
      goto LAB_0c90fd74;
    }
    uStack_3c = 0;
    iVar5 = iVar2;
  }
  iVar3 = -3;
  if (-1 < iVar5 << 0x1f) {
    iVar3 = -2;
  }
  iVar5 = iVar5 + iVar3;
  iStack_34 = 0x10e - iVar5 / 2;
  uVar7 = FUN_0ca9d338(iVar5);
  uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
  uVar7 = FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff80000);
  uVar1 = FUN_0ca9d09c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,uStack_3c);
LAB_0c90fd74:
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  *param_1 = iVar2;
  param_1[3] = iStack_34;
  param_1[2] = iVar5;
  iVar2 = FUN_0caa49ec(uVar1);
  param_1[1] = -0x5a - iVar2;
  iVar2 = FUN_0c8fcb48();
  iVar2 = iVar2 / 2;
  if ((param_2 & 0xfd) != 1) {
    if (param_2 == 2) {
      uVar9 = FUN_0ca9d09c((int)uVar7,uVar6,0,0x40160000);
      uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar7 = FUN_0ca9d40c((int)uVar9,uVar6,0x54442d18,0x400921fb);
      uVar1 = norflash_calib_magic_word_valid_4
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
      uVar7 = FUN_0caa69c0(uVar1);
      FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x4069a000);
      iVar5 = FUN_0ca9d96c();
      uVar7 = FUN_0caa1728(uVar1);
      param_1[4] = (iVar2 - iVar5) + -(param_3 / 2);
      FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x4069a000);
      iVar3 = FUN_0ca9d96c();
      param_1[5] = -(param_3 / 2) + (iVar2 - iVar3);
      iVar4 = FUN_0ca9d96c((int)uVar9,uVar6);
      param_1[7] = iVar2 + iVar5 + -(param_4 / 2);
      param_1[8] = -(param_4 / 2) + (iVar2 - iVar3);
      param_1[6] = iVar4 * -10;
      param_1[9] = iVar4 * 10;
    }
    return;
  }
  uVar8 = FUN_0ca9d09c((int)uVar7,uVar6,0,0x40160000);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar7 = FUN_0ca9d40c((int)uVar8,uVar6,0x54442d18,0x400921fb);
  uVar1 = norflash_calib_magic_word_valid_4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000)
  ;
  uVar7 = FUN_0caa69c0(uVar1);
  uVar9 = FUN_0caa1728(uVar1);
  FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x4069a000);
  iVar5 = FUN_0ca9d96c();
  param_1[4] = (iVar2 - iVar5) + -(param_3 / 2);
  FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x4069a000);
  iVar5 = FUN_0ca9d96c();
  param_1[5] = (iVar2 - iVar5) + -(param_3 / 2);
  iVar2 = FUN_0ca9d96c((int)uVar8,uVar6);
  param_1[6] = iVar2 * -10;
  return;
}



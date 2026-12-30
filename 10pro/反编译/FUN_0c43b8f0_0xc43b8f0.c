// FUN_0c43b8f0 @ 0xc43b8f0  (thumb)

void FUN_0c43b8f0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uStack_6c;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined *puStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_0c130d20(6,0x2cb94d2c,0x2cb94ac8,0x2cd1e64c);
  iVar3 = FUN_0c43a138();
  iVar10 = *(int *)(iVar3 + 0x4c8);
  iVar3 = FUN_0c43a14c();
  if (iVar3 == 0) {
    iVar3 = func_0x0c4c81e0(0,0);
    FUN_0c43a160();
    if (iVar10 == 0) {
      FUN_0c130d20(4,0x2cb94cc0,0x2cb94ac8,0x2cd1e64c);
      iVar10 = FUN_0c43a434(0);
      FUN_0c43af68();
      if (iVar3 == 0) goto LAB_0c43c044;
      if (iVar10 == 0) goto LAB_0c43b926;
    }
    else if (iVar3 == 0) {
LAB_0c43c044:
      FUN_0c130d20(4,0x2cb94ca8,0x2cb94ac8,0x2cd1e64c);
      goto LAB_0c43b926;
    }
LAB_0c43b91e:
    func_0x0c4c8d00(iVar10,iVar3);
  }
  else {
    if (iVar10 != 0) goto LAB_0c43b91e;
    FUN_0c130d20(4,0x2cb94cc0,0x2cb94ac8,0x2cd1e64c);
    iVar10 = FUN_0c43a434(0);
    FUN_0c43af68();
    if (iVar10 != 0) goto LAB_0c43b91e;
  }
LAB_0c43b926:
  func_0x0c4c8a30(*puRam2010f9a4);
  puVar1 = puRam2010f9a4;
  iVar3 = puRam2010f9a4[0xc];
  puRam2010f9a4[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[8] = 0;
  puVar1[6] = 0;
  puVar1[0xd] = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  if (iVar3 == 0) {
    uVar5 = FUN_0c9ae7d4(0xd0000006,0x2cb94ac8);
    puVar2 = puRam2010f9a4;
    puVar1[0xc] = uVar5;
    if (puVar2[0xc] == 0) {
      FUN_0c130d20(4,0x2cb94d58,0x2cb94aac,0x2cd1e64c);
    }
  }
  FUN_0c130d20(6,0x2cb94d70,0x2cb94ac8,0x2cd1e64c);
  FUN_0c141fe0(1,0x2010f978);
  uRam2010f988 = FUN_0c131664(0);
  iVar3 = FUN_0c43a138();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    pcVar4 = (char *)FUN_0c43a138();
    if (*pcVar4 != '\0') {
      FUN_0c130d20(4,0x2cb94dac,0x2cb94ac8,0x2cd1e64c);
      puVar1 = puRam2010f9a4;
      iVar3 = FUN_0c43a138();
      puVar2 = puRam2010f9a4;
      puVar1[5] = *(undefined4 *)(iVar3 + 0x4c8);
      if (puVar2[5] == 0) {
        FUN_0c130d20(4,0x2cb94cf4,0x2cb94ac8,0x2cd1e64c);
        puVar1 = puRam2010f9a4;
        uVar5 = FUN_0c43a434(*puRam2010f9a4);
        puVar2 = puRam2010f9a4;
        puVar1[5] = uVar5;
        FUN_0c43af68(puVar2[5]);
        iVar3 = FUN_0c43a138();
        *(undefined1 *)(iVar3 + 0xc) = 0;
        iVar3 = FUN_0c43a138();
        *(undefined4 *)(iVar3 + 0x10) = 0;
      }
      else {
        FUN_0c130d20(4,0x2cb94dd0,0x2cb94ac8,0x2cd1e64c);
        func_0x0c4c8d00(puRam2010f9a4[5],*puRam2010f9a4);
        puVar1 = puRam2010f9a4;
        uVar5 = func_0x0c4c81e0(*puRam2010f9a4,0);
        puVar2 = puRam2010f9a4;
        puVar1[8] = uVar5;
        func_0x0c4c8628(puVar2[8],0x20000064,0x69);
        func_0x0c4c8770(puRam2010f9a4[8],0);
        uStack_6c = uStack_6c & 0xff000000;
        func_0x0c4c8cb8(puRam2010f9a4[8],uStack_6c,0);
        func_0x0c4c83f8(puRam2010f9a4[8],0xff,0);
        func_0x0c4c9188(puRam2010f9a4[8],2,0,0x2d);
        func_0x0c4c8960(puRam2010f9a4[8],0x40000);
        func_0x0c4c8960(puRam2010f9a4[8],0x20000);
        func_0x0c4c8770(puRam2010f9a4[8],0,0);
      }
      goto LAB_0c43b99e;
    }
  }
  FUN_0c130d20(6,0x2cb94dec,0x2cb94ac8,0x2cd1e64c);
  puVar1 = puRam2010f9a4;
  uVar5 = FUN_0c43a434(*puRam2010f9a4);
  puVar2 = puRam2010f9a4;
  puVar1[5] = uVar5;
  FUN_0c43af68(puVar2[5]);
LAB_0c43b99e:
  uVar11 = *puRam2010f9a4;
  uVar5 = FUN_0c9aa6b0(0x20);
  uVar5 = FUN_0c9a7260(uVar11,uVar5,0,0,0);
  puVar1 = puRam2010f9a4;
  puRam2010f9a4[0xd] = uVar5;
  uVar5 = func_0x0c4c8d58(*puVar1,0);
  func_0x0c4c7fa0(uVar5,0x2cb8bb18);
  func_0x0c4c9188(uVar5,5,0,0);
  uVar5 = FUN_0c988474(*puRam2010f9a4);
  FUN_0c9884ec(uVar5,0x2cb94e50);
  func_0x0c4c8628(uVar5,0xa0,0x50);
  func_0x0c4c8500(uVar5,100,0);
  func_0x0c4c8ef0(uVar5,*puRam2010f9a4,5,0,0xfffffffc);
  FUN_0c988510(uVar5,0x222222);
  uVar11 = *puRam2010f9a4;
  puRam2010f9a4[1] = uVar5;
  uVar11 = FUN_0c988474(uVar11);
  FUN_0c9884ec(uVar11,0x2cb94e74);
  func_0x0c4c8628(uVar11,0xa0,0x50);
  func_0x0c4c8500(uVar11,100,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8ef0(uVar11,0,5,0xffffffac,0xfffffffc);
  }
  else {
    func_0x0c4c8ef0(uVar11,0,5,0x54,0xfffffffc);
  }
  FUN_0c988510(uVar11,0x222222);
  func_0x0c4c8960(uVar11,1);
  uVar6 = *puRam2010f9a4;
  puRam2010f9a4[2] = uVar11;
  uVar6 = FUN_0c988474(uVar6);
  FUN_0c9884ec(uVar6,0x2cb94ea0);
  func_0x0c4c8628(uVar6,0xa0,0x50);
  func_0x0c4c8500(uVar6,100,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(uVar6,5,0xffffffac,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar6,5,0x54,0xfffffffc);
  }
  func_0x0c4c8960(uVar6,1);
  FUN_0c988510(uVar6,0x222222);
  uVar7 = *puRam2010f9a4;
  puRam2010f9a4[4] = uVar6;
  uVar7 = FUN_0c988474(uVar7);
  FUN_0c9884ec(uVar7,0x2cb94ec4);
  func_0x0c4c8628(uVar7,0xa0,0x50);
  func_0x0c4c8500(uVar7,100,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(uVar7,5,0x54,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar7,5,0xffffffac,0xfffffffc);
  }
  func_0x0c4c8960(uVar7,1);
  FUN_0c988510(uVar7,0x277af7);
  puRam2010f9a4[3] = uVar7;
  func_0x0c4c83f0(uVar5,&UNK_0c4fa7c1,7);
  func_0x0c4c83f0(uVar7,&UNK_0c4fa6b9,7,puRam2010f9a4);
  func_0x0c4c83f0(uVar11,&UNK_0c4fb145,7,puRam2010f9a4);
  func_0x0c4c83f0(uVar6,&UNK_0c4fa939,7,puRam2010f9a4);
  puVar1 = puRam2010f9a4;
  uVar5 = func_0x0c4c8f30(*puRam2010f9a4);
  puVar2 = puRam2010f9a4;
  puVar1[6] = uVar5;
  func_0x0c4c8bf8(puVar2[6],4);
  func_0x0c4c8628(puRam2010f9a4[6],0x20000064,0x55);
  func_0x0c4c8a70(puRam2010f9a4[6],0xffffff,0);
  FUN_0c3ff898(puRam2010f9a4[6],0x2010d2e8,0xff,0);
  func_0x0c4c9188(puRam2010f9a4[6],9,0,0xffffffee);
  func_0x0c4c80a0(puRam2010f9a4[6],4,0);
  func_0x0c4c8830(puRam2010f9a4[6],2,0);
  func_0x0c4c8fb8(puRam2010f9a4[6],3,0);
  pcVar4 = (char *)FUN_0c43a138();
  if (*pcVar4 == '\0') {
    uStack_50 = 0;
    iStack_4c = 0;
    uStack_48 = 0;
  }
  else {
    pcVar4 = (char *)FUN_0c43a138();
    if (*pcVar4 == '\x02') {
      iVar3 = FUN_0c43a138();
      func_0x0c4c89d0(&uStack_50,iVar3 + 0x4d0,0x10);
    }
    else {
      FUN_0c141fe0(1,&uStack_40);
      iVar3 = FUN_0c43a138(uStack_38 * 0x431bde83);
      uStack_48 = (uStack_40 * 1000 + (int)uStack_38 / 1000000) - *(int *)(iVar3 + 4);
      iStack_4c = 0;
      uStack_50 = uStack_48 / 1000;
      uStack_48 = uStack_48 % 1000;
      iVar3 = FUN_0c9aead0(puRam2010f9a4[0xc]);
      if (iVar3 == 0) {
        FUN_0c9ae9dc(puRam2010f9a4[0xc]);
      }
    }
  }
  uStack_40 = uStack_50;
  iStack_3c = iStack_4c;
  uStack_38 = uStack_48;
  puStack_34 = puStack_44;
  iVar3 = FUN_0c43a138();
  func_0x0c4c89d0(iVar3 + 0x4d0,&uStack_40,0x10);
  iVar3 = FUN_0c43a138();
  if (*(char *)(iVar3 + 0xc) == '\0') {
    if ((int)(uint)(uStack_50 < 0xe10) <= iStack_4c) {
      iVar3 = FUN_0c43a138();
      if (*(char *)(iVar3 + 0xc) == '\0') {
        func_0x0c4c8628(puRam2010f9a4[6],0x20000064,0x55);
        func_0x0c4c9188(puRam2010f9a4[6],9,0,0xffffffee);
        FUN_0c3ff898(puRam2010f9a4[6],0x2010d2d0,0xff,0);
      }
      puVar1 = puRam2010f9a4 + 6;
      *(undefined1 *)(puRam2010f9a4 + 0xb) = 1;
      func_0x0c4c80a0(*puVar1,0xf,0);
    }
  }
  else {
    FUN_0c3ff898(puRam2010f9a4[6],0x2010d2e8,0xff,0);
    func_0x0c4c8628(puRam2010f9a4[6],0x20000064,0x55);
    func_0x0c4c8830(puRam2010f9a4[6],2,0);
    func_0x0c4c9188(puRam2010f9a4[6],2,0,0x38);
    func_0x0c4c8960(puRam2010f9a4[6],0x40000);
    func_0x0c4c8960(puRam2010f9a4[6],0x20000);
    iVar3 = FUN_0c43a138();
    if (0x32 < *(int *)(iVar3 + 0x10)) {
      func_0x0c4c7ea0(puRam2010f9a4[2],0x5d,0x80);
      func_0x0c4c8cb8(puRam2010f9a4[2],0x222222,0x80);
      func_0x0c4c9288(puRam2010f9a4[2],0x80);
    }
    if ((int)(uint)(uStack_50 < 0xe10) <= iStack_4c) {
      FUN_0c3ff898(puRam2010f9a4[6],0x2010d2d0,0xff,0);
      func_0x0c4c8628(puRam2010f9a4[6],0x20000064,0x55);
      func_0x0c4c8830(puRam2010f9a4[6],2,0);
      func_0x0c4c9188(puRam2010f9a4[6],2,0,0x37);
      func_0x0c4c80a0(puRam2010f9a4[6],0xd,0);
    }
  }
  if ((int)-(((iStack_4c +
              ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
               (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_50 * 0x7c,uStack_50)) * 8 | uStack_50 * 0x7d >> 0x1d) +
            ((int)uStack_48 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000,uStack_48)) <
      (int)(uint)(0x5265bf6 < uStack_50 * 1000 + uStack_48)) {
    iVar3 = FUN_0c43a138();
    *(undefined1 *)(iVar3 + 0x4e0) = 1;
    uVar12 = 0x3b;
    func_0x0c4c8d60(puRam2010f9a4[6],0x2cb94c64,0x17,0x3b,0x3b,99);
    FUN_0c3ff898(puRam2010f9a4[6],0x2010d2d0,0xff,0);
    uStack_40 = uStack_50;
    iStack_3c = iStack_4c;
    uStack_38 = uStack_48;
    puStack_34 = puStack_44;
    iVar3 = FUN_0c43a138();
    func_0x0c4c89d0(iVar3 + 0x4d0,&uStack_40,0x10);
    puVar8 = (undefined1 *)FUN_0c43a138();
    *puVar8 = 2;
    uVar9 = (uint)bRam2010f9a0;
    if (uVar9 != 2) {
      if (uVar9 == 0) {
        uStack_38 = 0x2cb94a84;
        uStack_40 = 0x200000;
        iStack_3c = 3;
        puStack_34 = &UNK_0c4c3319;
        puStack_30 = &UNK_0c4c32ed;
        uStack_2c = uVar9;
        uStack_28 = uVar9;
        uStack_24 = uVar9;
        Waitobj(&uStack_40);
      }
      bRam2010f9a0 = 2;
    }
    func_0x0c4c7ea0(puRam2010f9a4[1],0x5d,0x80);
    uStack_40 = CONCAT13(uStack_40._3_1_,0x140000);
    uStack_40 = CONCAT22(uStack_40._2_2_,0x1414);
    func_0x0c4c8cb8(puRam2010f9a4[1],uStack_40,0x80);
    func_0x0c4c9288(puRam2010f9a4[1],0x80);
    iVar3 = puRam2010f9a4[10];
    puVar1 = puRam2010f9a4;
  }
  else {
    uVar12 = uStack_48;
    FUN_0c43a4a8(puRam2010f9a4[6]);
    iVar3 = puRam2010f9a4[10];
    puVar1 = puRam2010f9a4;
  }
  puRam2010f9a4 = puVar1;
  if (iVar3 == 0) {
    uVar5 = func_0x0c4c7ed0(&UNK_0c4fab1d,10,puVar1,0,uVar12);
    puVar1[10] = uVar5;
  }
  pcVar4 = (char *)FUN_0c43a138();
  if (*pcVar4 == '\x01') {
    func_0x0c4c82c0(puRam2010f9a4[10]);
  }
  else {
    func_0x0c4c7ba8();
  }
  if (puRam2010f9a4 != (undefined4 *)0x0) {
    FUN_0c43a234();
  }
  FUN_0c130d20(6,0x2cb94ee8,0x2cb94ac8,0x2cd1e64c);
  return;
}



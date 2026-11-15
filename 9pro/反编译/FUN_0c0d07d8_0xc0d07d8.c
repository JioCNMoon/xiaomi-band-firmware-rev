//  @ 0xc0d07d8  (thumb)

void FUN_0c0d07d8(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  float fVar12;
  undefined8 uVar13;
  
  func_0x0c06b0e8();
  if (*(byte *)(unaff_r4 + 9) != unaff_r6) {
    func_0x0c06b0e8(1,0x2c63a226);
    func_0x0c047380(*unaff_r4,4);
    *(char *)(unaff_r4 + 9) = (char)unaff_r6;
  }
  if (cRam200ba441 == '\0') {
    fVar12 = (float)func_0x0c062e84();
    iVar5 = (int)fVar12;
    if (iVar5 < 0x28) {
      if (unaff_r5 == 0) {
        cRam200ba441 = '\x04';
      }
    }
    else {
      unaff_r7[7] = 3000;
      unaff_r11 = 0;
    }
    if (unaff_r4[8] != iVar5) {
      func_0x0c06b0e8(1,0x2c63a258,unaff_r4[8],iVar5);
      unaff_r4[8] = iVar5;
      func_0x0c047380(unaff_r4[1],0x80);
    }
  }
  else {
    cRam200ba441 = cRam200ba441 + -1;
  }
  if ((*(char *)((int)unaff_r4 + 0x25) != '\0') && (iVar5 = func_0x0c434810(), iVar5 == 0)) {
    iVar5 = func_0x0c045370();
    if ((int)unaff_r4[2] < 100) {
      if (((int)unaff_r4[2] < 3) && (iVar5 == 0)) {
        func_0x0c06b0e8(1,0x2c63a2bd);
        func_0x0c045324(0);
        func_0x0c4802f8(1);
      }
    }
    else if (iVar5 == 1) {
      func_0x0c06b0e8(1,0x2c63a286);
      func_0x0c4802f8(0);
      func_0x0c045324(1);
    }
  }
  if ((unaff_r4[2] == unaff_r7[8]) && (unaff_r4[2] != 0)) {
    if ((*(char *)((int)unaff_r4 + 0xe) == '\0') && (iVar5 = func_0x0c434810(), iVar5 == 0)) {
      bRam200ba275 = bRam200ba275 + 1;
      if (((200 < bRam200ba275) && (unaff_r4[8] - 1 < 0x2c)) && ((int)unaff_r4[2] < 100)) {
        func_0x0c06b0e8(1,0x2c63a325);
        iVar5 = func_0x0c2fe30c(0x2c5dab75,0x401);
        if (iVar5 < 0) {
          func_0x0c06b0e8(1,0x2c63a34e,0x2c63c516,0x138);
        }
        *(undefined1 *)(unaff_r7 + 0x12) = 10;
        unaff_r7[0x13] = 3;
        func_0x0c2fe1b4(iVar5,0xe08,unaff_r7 + 0x12);
        func_0x0c06b0e8(1,0x2c63a363,0x2c63c516);
        func_0x0c2fdba4(iVar5);
      }
    }
    else {
      bRam200ba275 = 0;
    }
    if (unaff_r8 == 0) goto LAB_0c0d09a6;
  }
  else {
    bRam200ba275 = 0;
    func_0x0c06b0e8(1,0x2c63a2f3);
    func_0x0c417d64(0x2c628b24,unaff_r7[8]);
    unaff_r4[2] = unaff_r7[8];
    func_0x0c047380(unaff_r4[1],0x20);
  }
  uVar1 = uRam200a0425;
  unaff_r7[5] = (int)cRam200a0426;
  uVar11 = (uint)bRam200a0428;
  unaff_r7[6] = (uint)bRam200a0427;
  unaff_r7[3] = uVar11;
  uVar13 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r7 + 0xc) = uVar13;
  iVar5 = func_0x0c0712b4(unaff_r7 + 0xc);
  if ((iRam200ba444 == 0) || (iVar5 == 0)) {
    uVar10 = 0x2c63a37c;
  }
  else if (iRam200ba130 == 0) {
    uVar10 = 0x2c63a397;
  }
  else {
    iVar6 = func_0x0c07112c(0x400);
    if (iVar6 != 0) {
      func_0x0c45c91c(unaff_r7 + 0xe);
      func_0x0c45c900(unaff_r7 + 9);
      func_0x0c45c8e4(unaff_r7 + 0x12);
      func_0x0c45c8c8(unaff_r7 + 10);
      uVar2 = uRam200b9674;
      unaff_r7[4] = (uint)bRam200b9675;
      uVar10 = uRam200b9670;
      uVar7 = func_0x0c3c88cc();
      unaff_r7[2] = uVar7;
      uVar7 = func_0x0c41d874(0x2c63a3d5,0);
      iVar5 = *(int *)(iVar5 + 0x14);
      unaff_r7[1] = uVar7;
      uVar3 = func_0x0c068350(iVar6,0x400,0x2c63a3ea,iVar5 + 0x76c);
      sVar4 = func_0x0c068350(iVar6 + (uint)uVar3,0x400 - (uint)uVar3,0x2c63a40b,uRam200b396c);
      uVar3 = uVar3 + sVar4;
      uVar7 = func_0x0c2606ac(0xc);
      *unaff_r7 = uVar7;
      func_0x0c2606c8();
      sVar4 = func_0x0c068350(iVar6 + (uint)uVar3,0x400 - (uint)uVar3,0x2c63a44b,uVar2);
      uVar3 = sVar4 + uVar3;
      sVar4 = func_0x0c068350(iVar6 + (uint)uVar3,0x400 - (uint)uVar3,0x2c63a474,uRam20097ac0);
      uVar3 = sVar4 + uVar3;
      sVar4 = func_0x0c068350(iVar6 + (uint)uVar3,0x400 - (uint)uVar3,0x2c63a480,
                              *(undefined1 *)(unaff_r7 + 9));
      uVar3 = sVar4 + uVar3;
      sVar4 = func_0x0c068350(iVar6 + (uint)uVar3,0x400 - (uint)uVar3,0x2c63a4bd,uVar1);
      uVar3 = sVar4 + uVar3;
      iVar5 = func_0x0c068350(iVar6 + (uint)uVar3,0x400 - (uint)uVar3,0x2c63a4f3,uVar10);
      uVar11 = iVar5 + (uint)uVar3;
      uVar10 = func_0x0c4347a8();
      unaff_r7[6] = uVar10;
      func_0x0c434b90();
      func_0x0c434a28();
      sVar4 = func_0x0c068350(iVar6 + (uVar11 & 0xffff),0x400 - (uVar11 & 0xffff),0x2c63a528,
                              unaff_r7[6]);
      uVar3 = sVar4 + (short)uVar11;
      iVar5 = func_0x0c068350(iVar6 + (uint)uVar3,0x400 - (uint)uVar3,0x2c63a550,&UNK_0c080810);
      uVar11 = (uint)uVar3 + iVar5 & 0xffff;
      func_0x0c06b0e8(0,0x2c746389,uVar11);
      uVar13 = func_0x0c2fe30c((uint)bRam200ba138 * 0x19 + 0x200a08b0,0x417,0x1b6);
      iVar5 = (int)uVar13;
      if (iVar5 < 0) {
        uVar10 = 0x2c63a55f;
LAB_0c0d0c68:
        func_0x0c06b0e8(3,uVar10);
      }
      else {
        iVar8 = func_0x0c2fe1f4(iVar5,(int)((ulonglong)uVar13 >> 0x20),0,0);
        if (0x100000U - iVar8 < uVar11) {
          bRam200ba138 = bRam200ba138 == 0;
          iVar8 = func_0x0c417d3a(0x2c63c550,0x200ba138);
          if (iVar8 < 0) {
            func_0x0c06b0e8(3,0x2c63a576);
          }
          func_0x0c2fdba4(iVar5);
          iVar5 = func_0x0c2fe30c((uint)bRam200ba138 * 0x19 + 0x200a08b0,0x427,0x1b6);
          if (iVar5 < 0) {
            uVar10 = 0x2c63a5a0;
            goto LAB_0c0d0c68;
          }
        }
        uVar9 = func_0x0c2ff0fc(iVar5,iVar6,uVar11);
        if (uVar11 != uVar9) {
          func_0x0c06b0e8(3,0x2c63a5b7);
        }
        func_0x0c2fdba4(iVar5);
      }
      func_0x0c070790(iVar6);
      goto LAB_0c0d09a6;
    }
    uVar10 = 0x2c63a3b3;
  }
  func_0x0c06b0e8(0,uVar10);
LAB_0c0d09a6:
  func_0x0c486a24(unaff_r7[7] * 1000 + 99,
                  unaff_r11 * 1000 + (uint)(0xffffff9c < (uint)(unaff_r7[7] * 1000)),100,0);
  func_0x0c0426ac(1,0x200ba230,&UNK_0c150739,0);
  return;
}



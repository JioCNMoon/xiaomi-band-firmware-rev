//  @ 0xc0d0738  (thumb)

void FUN_0c0d0738(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  ushort uVar7;
  short sVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  char cVar21;
  bool bVar22;
  float fVar23;
  undefined8 uVar24;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined1 uStack_57;
  char cStack_48;
  undefined1 uStack_47;
  uint uStack_44;
  
  iStack_70 = 0;
  if (cRam200b5b98 == '\0') {
    return;
  }
  cVar6 = func_0x0c045370();
  iStack_74 = 3000;
  if (cVar6 != '\x01') {
    iStack_74 = 30000;
  }
  (**(code **)(*piRam200b3964 + 0xc))(piRam200b3964,&iStack_70);
  if (((cRam200b396e == '\0') && (iVar9 = func_0x0c434810(), iVar9 == 0)) &&
     (fVar23 = (float)func_0x0c062e84(), 0x2d < (int)fVar23)) {
    func_0x0c06b0e8(1,0x2c63a1cd);
    cVar6 = '\x01';
  }
  bVar22 = cRam200b396c != cVar6;
  if (bVar22) {
    func_0x0c06b0e8(1,0x2c63a1f4,cRam200b396c,cVar6);
    cRam200b396c = cVar6;
    func_0x0c047380(uRam200b3960,1);
  }
  cStack_48 = '\0';
  iVar9 = func_0x0c2fe30c(0x2c5dab75,0x41);
  if (iVar9 < 0) {
    func_0x0c06b0e8(3,0x2c5dabaf,0x2c63c4fe,0xb8);
    cVar21 = '\0';
  }
  else {
    func_0x0c2fe1b4(iVar9,0xe03,&cStack_48);
    func_0x0c2fdba4(iVar9);
    cVar21 = cStack_48;
  }
  if (cRam200b3984 != cVar21) {
    func_0x0c06b0e8(1,0x2c63a226,cRam200b3984,cVar21);
    func_0x0c047380(uRam200b3960,4);
    cRam200b3984 = cVar21;
  }
  if (cRam200ba441 == '\0') {
    fVar23 = (float)func_0x0c062e84();
    iVar9 = (int)fVar23;
    if (iVar9 < 0x28) {
      if (cVar6 == '\0') {
        cRam200ba441 = '\x04';
      }
    }
    else {
      iStack_74 = 3000;
    }
    if (iRam200b3980 != iVar9) {
      func_0x0c06b0e8(1,0x2c63a258,iRam200b3980,iVar9);
      iRam200b3980 = iVar9;
      func_0x0c047380(piRam200b3964,0x80);
    }
  }
  else {
    cRam200ba441 = cRam200ba441 + -1;
  }
  if ((cRam200b3985 != '\0') && (iVar9 = func_0x0c434810(), iVar9 == 0)) {
    iVar9 = func_0x0c045370();
    if (iRam200b3968 < 100) {
      if ((iRam200b3968 < 3) && (iVar9 == 0)) {
        func_0x0c06b0e8(1,0x2c63a2bd);
        func_0x0c045324(0);
        func_0x0c4802f8(1);
      }
    }
    else if (iVar9 == 1) {
      func_0x0c06b0e8(1,0x2c63a286);
      func_0x0c4802f8(0);
      func_0x0c045324(1);
    }
  }
  if ((iRam200b3968 == iStack_70) && (iRam200b3968 != 0)) {
    if ((cRam200b396e == '\0') && (iVar9 = func_0x0c434810(), iVar9 == 0)) {
      bRam200ba275 = bRam200ba275 + 1;
      if (((200 < bRam200ba275) && (iRam200b3980 - 1U < 0x2c)) && (iRam200b3968 < 100)) {
        func_0x0c06b0e8(1,0x2c63a325);
        iVar9 = func_0x0c2fe30c(0x2c5dab75,0x401);
        if (iVar9 < 0) {
          func_0x0c06b0e8(1,0x2c63a34e,0x2c63c516,0x138);
        }
        cStack_48 = '\n';
        uStack_44 = 3;
        func_0x0c2fe1b4(iVar9,0xe08,&cStack_48);
        func_0x0c06b0e8(1,0x2c63a363,0x2c63c516,1,1);
        func_0x0c2fdba4(iVar9);
      }
    }
    else {
      bRam200ba275 = 0;
    }
    if (!bVar22) goto LAB_0c0d09a6;
  }
  else {
    bRam200ba275 = 0;
    func_0x0c06b0e8(1,0x2c63a2f3);
    func_0x0c417d64(0x2c628b24,iStack_70);
    iRam200b3968 = iStack_70;
    func_0x0c047380(piRam200b3964,0x20);
  }
  uVar3 = uRam200a0428;
  uVar2 = uRam200a0427;
  uVar1 = uRam200a0425;
  iVar19 = (int)cRam200a0426;
  uStack_60 = func_0x0c06b470(0);
  puVar10 = (undefined4 *)func_0x0c0712b4(&uStack_60);
  iVar9 = iRam200ba130;
  if ((iRam200ba444 == 0) || (puVar10 == (undefined4 *)0x0)) {
    uVar18 = 0x2c63a37c;
  }
  else if (iRam200ba130 == 0) {
    uVar18 = 0x2c63a397;
  }
  else {
    iVar11 = func_0x0c07112c(0x400);
    if (iVar11 != 0) {
      func_0x0c45c91c(&uStack_58);
      func_0x0c45c900(auStack_6c);
      func_0x0c45c8e4(&cStack_48);
      func_0x0c45c8c8(auStack_68);
      uVar5 = uRam200b9675;
      uVar4 = uRam200b9674;
      uVar18 = uRam200b9670;
      uVar12 = func_0x0c3c88cc();
      iVar13 = func_0x0c41d874(0x2c63a3d5,0);
      uVar20 = *puVar10;
      uVar7 = func_0x0c068350(iVar11,0x400,0x2c63a3ea,puVar10[5] + 0x76c,puVar10[4] + 1,puVar10[3],
                              puVar10[2],puVar10[1],uVar20);
      sVar8 = func_0x0c068350(iVar11 + (uint)uVar7,0x400 - (uint)uVar7,0x2c63a40b,cRam200b396c,
                              iRam200b3968,uRam200b5bb8,uRam200b5bc0,(int)fRam200b5bb4);
      uVar7 = uVar7 + sVar8;
      uVar14 = func_0x0c2606ac(0xc);
      uVar15 = func_0x0c2606c8();
      if (iVar13 != 0) {
        iVar13 = 1;
      }
      sVar8 = func_0x0c068350(iVar11 + (uint)uVar7,0x400 - (uint)uVar7,0x2c63a44b,uVar4,uVar12,
                              iVar13,uVar14,uVar15,uVar20);
      uVar7 = sVar8 + uVar7;
      sVar8 = func_0x0c068350(iVar11 + (uint)uVar7,0x400 - (uint)uVar7,0x2c63a474,uRam20097ac0);
      uVar7 = sVar8 + uVar7;
      sVar8 = func_0x0c068350(iVar11 + (uint)uVar7,0x400 - (uint)uVar7,0x2c63a480,auStack_6c[0],
                              cStack_48,uStack_47,uStack_44 >> 8 & 0xff,uVar5,uStack_58,uStack_57,
                              auStack_68[0]);
      uVar7 = sVar8 + uVar7;
      sVar8 = func_0x0c068350(iVar11 + (uint)uVar7,0x400 - (uint)uVar7,0x2c63a4bd,uVar1,iVar19,uVar3
                              ,uVar2,iVar9 + 0xc0,iVar9 + 0x140);
      uVar7 = sVar8 + uVar7;
      iVar9 = func_0x0c068350(iVar11 + (uint)uVar7,0x400 - (uint)uVar7,0x2c63a4f3,uVar18,
                              uRam200b39d0,uRam200b39d4,uRam200b39c8,uRam200b39cc);
      uVar16 = iVar9 + (uint)uVar7;
      uVar18 = func_0x0c4347a8();
      uVar12 = func_0x0c434b90();
      uVar14 = func_0x0c434a28();
      sVar8 = func_0x0c068350(iVar11 + (uVar16 & 0xffff),0x400 - (uVar16 & 0xffff),0x2c63a528,uVar18
                              ,uVar12,uVar14);
      uVar7 = sVar8 + (short)uVar16;
      iVar9 = func_0x0c068350(iVar11 + (uint)uVar7,0x400 - (uint)uVar7,0x2c63a550,&UNK_0c080810);
      uVar16 = (uint)uVar7 + iVar9 & 0xffff;
      func_0x0c06b0e8(0,0x2c746389,uVar16);
      uVar24 = func_0x0c2fe30c((uint)bRam200ba138 * 0x19 + 0x200a08b0,0x417,0x1b6);
      iVar9 = (int)uVar24;
      if (iVar9 < 0) {
        uVar18 = 0x2c63a55f;
LAB_0c0d0c68:
        func_0x0c06b0e8(3,uVar18);
      }
      else {
        iVar19 = func_0x0c2fe1f4(iVar9,(int)((ulonglong)uVar24 >> 0x20),0,0,2);
        if (0x100000U - iVar19 < uVar16) {
          bRam200ba138 = bRam200ba138 == 0;
          iVar19 = func_0x0c417d3a(0x2c63c550,0x200ba138);
          if (iVar19 < 0) {
            func_0x0c06b0e8(3,0x2c63a576);
          }
          func_0x0c2fdba4(iVar9);
          iVar9 = func_0x0c2fe30c((uint)bRam200ba138 * 0x19 + 0x200a08b0,0x427,0x1b6);
          if (iVar9 < 0) {
            uVar18 = 0x2c63a5a0;
            goto LAB_0c0d0c68;
          }
        }
        uVar17 = func_0x0c2ff0fc(iVar9,iVar11,uVar16);
        if (uVar16 != uVar17) {
          func_0x0c06b0e8(3,0x2c63a5b7);
        }
        func_0x0c2fdba4(iVar9);
      }
      func_0x0c070790(iVar11);
      goto LAB_0c0d09a6;
    }
    uVar18 = 0x2c63a3b3;
  }
  func_0x0c06b0e8(0,uVar18);
LAB_0c0d09a6:
  uVar24 = func_0x0c486a24(iStack_74 * 1000 + 99,0xffffff9c < (uint)(iStack_74 * 1000),100,0);
  func_0x0c0426ac(1,0x200ba230,&UNK_0c150739,0,uVar24);
  return;
}



//  @ 0xc0d1560  (thumb)

undefined4 FUN_0c0d1560(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r6;
  uint uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c06b0e8(6,0x2c63aa52);
  uStack_30 = 0;
  uStack_2c = 0;
  iVar1 = func_0x0c45b4c8(&uStack_30);
  if (iVar1 == 0) {
    func_0x0c06b0e8(1,0x2c5e2957);
  }
  uVar11 = func_0x0c486028(uStack_30);
  uVar12 = func_0x0c486028(uStack_2c);
  func_0x0c06b0e8(6,0x2c63aa7c,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar12);
  uRam200b3984 = 1;
  uRam200b3980 = 0;
  func_0x0c4348a0();
  uStack_34 = uStack_34 & 0xffffff00;
  iVar1 = func_0x0c2fe248(0x2c63aaa8,0x1c0);
  uVar13 = (uint)((ulonglong)uVar12 >> 0x20);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c63aadb,0x2c63aaa8,0,uVar12);
  }
  else {
    func_0x0c06b0e8(3,0x2c63aab8,0x2c63aaa8,iVar1,uVar12);
  }
  iVar1 = func_0x0c41d7c0(0x2c63c550,&uStack_34,0);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c63aaf9);
  }
  else {
    uRam200ba138 = (undefined1)uStack_34;
    func_0x0c06b0e8(6,0x2c63ab22);
  }
  if (piRam200b3990 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c5db35a);
    return 0;
  }
  piRam200b3964 = piRam200b3990;
  func_0x0c06b0e8(6,0x2c63ab46);
  func_0x0c047380(piRam200b3964,0x80);
  func_0x0c047380(uRam200b3960,4);
  uStack_34 = 0;
  iVar2 = func_0x0c41d95c(0x2c628b24);
  iVar1 = iVar2;
  func_0x0c06b0e8(6,0x2c63ab6d);
  uVar7 = uRam200ba12c;
  uVar9 = (uint)bRam200a042c;
  if ((((int)uRam200ba12c < 3700000) && (uVar9 == 0)) && (iVar2 < 3)) {
    func_0x0c06b0e8(1,0x2c63ab8a,iVar2,0,uRam200ba12c);
    iRam20097c24 = 2;
    iVar1 = iRam20097c24;
  }
  else {
    fVar10 = (float)func_0x0c062dd0();
    if ((int)((uint)(fVar10 < -10.0) << 0x1f) < 0) {
      iVar1 = 0;
    }
    else {
      iVar8 = (uint)(fVar10 < 50.0) << 0x1f;
      if (iVar8 < 0) {
        iVar1 = 1;
      }
      if (-1 < iVar8) {
        iVar1 = 2;
      }
    }
    iRam20097c20 = iVar1;
    func_0x0c06b0e8(0,0x2c63abe4);
    if (uVar9 == 0) {
      uVar7 = uVar7 - 50000;
    }
    puVar5 = *(uint **)(iRam20097c20 * 4 + 0x2c5e2f4c);
    if (uVar7 < *puVar5) {
      if (puVar5[100] < uVar7) {
        iVar1 = 1;
        do {
          if ((puVar5[1] < uVar7) && (uVar7 <= *puVar5)) {
            unaff_r6 = 0x65 - iVar1;
            break;
          }
          iVar1 = iVar1 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar1 != 0x66);
      }
      else {
        unaff_r6 = 0;
      }
    }
    else {
      unaff_r6 = 100;
    }
    iVar8 = unaff_r6;
    if (unaff_r6 < 2) {
      iVar8 = 2;
    }
    iRam200b5bbc = unaff_r6;
    uVar7 = uVar9;
    uVar13 = uRam200ba12c;
    func_0x0c06b0e8(1,0x2c63ac01,iVar2,iVar8,uVar9,uRam200ba12c);
    iVar1 = iVar8;
    if ((iVar2 < 0x65) && (iVar2 != 0)) {
      iVar1 = func_0x0c05e00c();
      if (iVar1 == 0) {
        if (uVar9 == 0) {
          uVar6 = 0x14;
        }
        else {
          uVar6 = 0xf;
        }
      }
      else {
        uVar6 = 0x14;
      }
      iVar1 = iVar2;
      if (iVar2 < iVar8) {
        if (uVar6 < (uint)(iVar8 - iVar2)) {
          iVar4 = func_0x0c05e00c();
          iVar1 = iVar8;
          if ((iVar4 != 0) && (uVar9 == 1)) {
            iRam20097c24 = iVar2;
            func_0x0c06b0e8(1,0x2c63ac59);
            iVar1 = iRam20097c24;
          }
        }
        else if ((uVar9 == 0) && (5 < iVar8 - iVar2)) {
          iVar1 = iVar2 + 1;
        }
      }
      else if (uVar6 < (uint)(iVar2 - iVar8)) {
        iVar1 = iVar8;
      }
    }
  }
  iRam20097c24 = iVar1;
  uRam200b5b98 = 1;
  func_0x0c06b0e8(6,0x2c63ac87,iRam20097c24,0x200b5b98,uVar7,uVar13);
  (**(code **)(*piRam200b3964 + 0xc))(piRam200b3964,&uStack_34);
  func_0x0c06b0e8(6,0x2c63acac,uStack_34);
  func_0x0c417d64(0x2c628b24,uStack_34);
  func_0x0c063798(0x200ba160);
  func_0x0c06b0e8(6,0x2c63acd7);
  func_0x0c0426ac(1,0x200ba230,&UNK_0c150739,0,0,0);
  func_0x0c0426ac(0,0x200ba250,&UNK_0c14ebb9,0,300000,0);
  func_0x0c06b0e8(6,0x2c63acff);
  func_0x0c0426ac(1,0x200ba140,&UNK_0c14eb2d,0,0,0);
  uRam200b397c = 0;
  func_0x0c434700(&UNK_0c1505c1);
  func_0x0c047380(piRam200b3964,0x20);
  func_0x0c06e82c(500000);
  func_0x0c047380(uRam200b3960,1);
  func_0x0c06b0e8(6,0x2c63ad24);
  do {
    iVar1 = func_0x0c434810();
    func_0x0c0d02f8();
    if (iVar1 == 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 0x78;
    }
    func_0x0c06e7ec(uVar3);
  } while( true );
}



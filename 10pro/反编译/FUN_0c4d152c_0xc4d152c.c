// FUN_0c4d152c @ 0xc4d152c  (thumb)

undefined4 FUN_0c4d152c(undefined4 param_1,char *param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte *pbVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  
  uVar2 = func_0x0c4c86e0(param_1,0);
  uVar2 = FUN_0c4caffc(param_1,uVar2);
  func_0x0c4c91b0(uVar2,0x10);
  iVar3 = func_0x0c4c8dc0();
  iVar4 = func_0x0c4c86e0(uVar2,0);
  if (iVar4 == 0) {
    pcRam200d5184 = param_2;
    iVar4 = FUN_0c4caf90(uVar2);
    func_0x0c4c84c8(iVar4,0xc);
    FUN_0c99bcc8(iVar4);
    if ((0 < iRam201149a8) && (*param_2 == '\0')) {
      iVar8 = FUN_0c4ce1f8();
      FUN_0c99c430(iVar4,iRam201149a8,iVar8 + 2);
      iRam201149a8 = 0;
    }
    *(char **)(iVar4 + 0x18) = param_2;
    iVar8 = func_0x0c4c8dc0();
    FUN_0c130d20(6,0x2cbb73d4,0x2cb7aa24,0x2cd290fc,iVar8 - iVar3);
    cRam20114a58 = '\0';
    iRam20114a60 = 0;
    FUN_0c988340(iVar4,0xf0002,&UNK_0c59055d);
    FUN_0c988340(iVar4,0xf0003,&UNK_0c5907ad,param_2);
    pcVar12 = *(char **)(iVar4 + 0x18);
  }
  else {
    if ((param_3 & 3) == 0) {
      FUN_0c130d20(6,0x2cbb7330,0x2cb7aa24,0x2cd29040);
      if ((iRam20114a60 != 0) && (cRam20114a58 != '\0')) {
        iVar8 = FUN_0c99b5c0(iVar4);
        iVar9 = FUN_0c99b5a0(iVar4);
        iVar3 = iVar8;
        if (iVar9 < 0) {
          iVar3 = iVar8 - iVar9;
          FUN_0c130d20(3,0x2cbb7354,0x2cb7aa24,0x2cd29040,iVar9);
          FUN_0c130d20(6,0x2cbb7374,0x2cb7aa24,0x2cd29040,iVar8,iVar3);
        }
        iVar9 = FUN_0c4cd780(uRam20114a5c);
        iVar8 = iRam20114a60;
        if (iVar9 < 0) {
          FUN_0c130d20(3,0x2cbb739c,0x2cb7aa24,0x2cd29040,uRam20114a5c);
        }
        else if (iVar3 < 0) {
          FUN_0c130d20(6,0x2cbb73b8,0x2cb7aa24,0x2cd29040,iVar3);
        }
        else {
          pbVar11 = *(byte **)(iVar4 + 0x18);
          iVar9 = (**(code **)((uint)*pbVar11 * 0xc + 0x2cd29130))(pbVar11);
          if (iVar3 < iVar9) {
            (**(code **)((uint)*pbVar11 * 0xc + 0x2cd29128))(iVar4,iVar8,iVar3);
          }
          else {
            FUN_0c130d20(3,0x2cbb729c,0x2cb7aa24,0x2cd29068,iVar3);
          }
        }
      }
      if (((int)(param_3 << 0x1d) < 0) &&
         (cVar1 = **(char **)(iVar4 + 0x18), FUN_0c99d07c(iVar4), cVar1 == '\0')) {
        FUN_0c514074(iVar4);
      }
      iRam20114a60 = 0;
      cRam20114a58 = '\0';
      uRam20114a5c = 0;
    }
    else {
      FUN_0c99d07c();
    }
    FUN_0c5140d0(iVar4,1);
    pcVar12 = *(char **)(iVar4 + 0x18);
  }
  if (pcVar12 == (char *)0x0) {
    FUN_0c130d20(3,0x2cbb73f8,0x2cb7aa24,0x2cd29110);
    return uVar2;
  }
  iVar3 = FUN_0c4cb0c4(uVar2);
  if ((iVar3 != 0) && (param_3 == 0)) {
    return uVar2;
  }
  if (*pcVar12 != '\0') {
    if (*pcVar12 == '\x02') {
      func_0x0c4c9188(iVar4,2,0,0x38);
      func_0x0c4c93c0(iVar4,0x58,0);
      FUN_0c4cd7b4(pcVar12[1]);
    }
    else {
      func_0x0c4c93c0(iVar4,0);
      func_0x0c4c9188(iVar4,2,0,0x38);
      func_0x0c4c93c0(iVar4,0x58,0);
      FUN_0c4ce154();
    }
    uVar5 = FUN_0c125c38();
    uVar5 = FUN_0c4cb064(uVar2,iVar3,uVar5);
    func_0x0c4c80e8(uVar5,0x38);
    return uVar2;
  }
  uVar5 = (**(code **)(iRam200eb658 + 0x24))(0xf);
  uVar6 = FUN_0c4cb028(uVar2,iVar3,uVar5);
  func_0x0c4c80e8(uVar6,0x95);
  uVar5 = func_0x0c4c86e0(uVar6,0);
  func_0x0c4c9188(uVar5,3,0xfffffff0,7);
  uVar5 = func_0x0c4c86e0(uVar6,1);
  func_0x0c4c9188(uVar5,1,0x10,7);
  FUN_0c130d20(6,0x2cbb7410,0x2cb7aa24,0x2cd29028,param_3);
  uVar5 = FUN_0c5048c4();
  func_0x0c4c8db0(0x201149b0,uVar5,0x98);
  iVar7 = FUN_0c504998();
  iVar3 = FUN_0c131664(0);
  uVar5 = uRam201149dc;
  iVar7 = iVar7 - (iVar3 - iRam201149e8);
  uVar13 = FUN_0c131664(0);
  iVar8 = iVar7;
  iVar9 = iRam201149e8;
  uVar15 = uRam201149ec;
  FUN_0c130d20(6,0x2cbb7428,0x2cb7aa24,0x2cd29028,iVar7,uVar5,uVar13,iRam201149e8,uRam201149ec);
  iVar3 = iVar7 >> 0x1f;
  if (param_3 == 1) {
    iVar10 = FUN_0c9a39bc(uVar6);
    func_0x0c4c8bf8(iVar10,0);
    func_0x0c4c8a70(iVar10,0x999999,0);
    uVar5 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(iVar10,uVar5,0);
    func_0x0c4c8628(iVar10,0x150,0x200007d1);
    func_0x0c4c8830(iVar10,2,0);
    FUN_0c4d13d8(iVar10,extraout_r1_00,iVar7,iVar3);
    if (iVar7 - 1U < 0x54600) {
      if (iVar10 != 0) {
        FUN_0c4d0db8(iVar10,extraout_r1_01,iVar7,iVar3,cRam20114a68);
      }
    }
    else if (iVar10 != 0) {
      FUN_0c4d0db8(iVar10,extraout_r1_01,0,0,cRam20114a68);
    }
    if (cRam20114a68 == '\0') {
      func_0x0c4c8420(iVar10,0x200007d1);
      func_0x0c4c8090(iVar10);
      iVar3 = func_0x0c4c8100(iVar10);
      func_0x0c4c8420(iVar10,iVar3 + 0x14);
      if (iVar3 < 0x150) {
        iRam20114a64 = 0x150 - iVar3 >> 1;
      }
    }
    iVar3 = func_0x0c4c7ed0(&UNK_0c591475,1000,iVar10);
    func_0x0c4c83f0(iVar10,&UNK_0c590c81,0x24,0);
    iRam20114a48 = iVar3;
LAB_0c4d19d8:
    if (cRam20114a68 == '\0') {
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) {
        func_0x0c4c9188(iVar10,1,iRam20114a64,0x40);
      }
      else {
        func_0x0c4c9188(iVar10,3,iRam20114a64 + -0x14,0x40);
      }
      goto LAB_0c4d178e;
    }
  }
  else {
    if (param_3 != 2) {
      if ((0 < iVar7) && (iRam20114a48 != 0)) {
        func_0x0c4c82c0();
      }
      goto LAB_0c4d178e;
    }
    uVar14 = func_0x0c4c86e0(uVar6,0xffffffff);
    iVar10 = (int)uVar14;
    if (iVar10 == 0) {
      FUN_0c130d20(3,0x2cbb7478,0x2cb7aa24,0x2cd29028,iVar8,uVar5,uVar13,iVar9,uVar15);
      goto LAB_0c4d178e;
    }
    FUN_0c4d13d8(iVar10,(int)((ulonglong)uVar14 >> 0x20),iVar7,iVar3);
    if (iVar7 - 1U < 0x54600) {
      FUN_0c4d0db8(iVar10,cRam20114a68,iVar7,iVar3,cRam20114a68);
    }
    else {
      FUN_0c4d0db8(iVar10,extraout_r1,0,0,cRam20114a68);
    }
    if (cRam20114a68 == '\0') {
      func_0x0c4c8420(iVar10,0x200007d1);
      func_0x0c4c8090(iVar10);
      iVar3 = func_0x0c4c8100(iVar10);
      func_0x0c4c8420(iVar10,iVar3 + 0x14);
      if (iVar3 < 0x150) {
        iRam20114a64 = 0x150 - iVar3 >> 1;
      }
      goto LAB_0c4d19d8;
    }
  }
  func_0x0c4c8420(iVar10,0x150);
  func_0x0c4c9188(iVar10,1,0,0x40);
LAB_0c4d178e:
  func_0x0c4c80e8(uVar6,iRam20114a6c + 0x48);
  func_0x0c4c80a0(iVar4,8,0);
  func_0x0c4c8628(iVar4,0x150,0x198 - iRam20114a6c);
  func_0x0c4c9188(iVar4,2,0,iRam20114a6c + 0x50);
  func_0x0c4c93c0(iVar4,8,0);
  return uVar2;
}



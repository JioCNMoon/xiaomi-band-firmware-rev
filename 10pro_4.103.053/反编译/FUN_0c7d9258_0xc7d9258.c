// FUN_0c7d9258 @ 0xc7d9258  (thumb)

undefined4 FUN_0c7d9258(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cca2b2c,0x2cc946f0,0x2cde6f84);
  uVar11 = *param_1;
  if (pcRam201121d0 == (char *)0x0) {
    pcVar8 = (char *)func_0x0c596910(0x14);
    pcRam201121d0 = pcVar8;
    if (pcVar8 == (char *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc98a08,0x2cc946f0,0x2cde6f70);
    }
    else {
      uVar5 = FUN_0c7922e8();
      *(undefined4 *)(pcVar8 + 4) = uVar5;
      pcVar8 = pcRam201121d0;
      uVar5 = func_0x0c596910(0x6c);
      pcVar9 = pcRam201121d0;
      *(undefined4 *)(pcVar8 + 8) = uVar5;
      iVar10 = *(int *)(pcVar9 + 8);
      if (iVar10 != 0) goto LAB_0c7d9282;
      FUN_0ca4ef40(3,0,0x2cca2b4c,0x2cc946f0,0x2cde6f70);
      if (pcRam201121d0 != (char *)0x0) {
        func_0x0c596b38();
      }
      pcRam201121d0 = (char *)0x0;
    }
  }
  else {
    iVar10 = *(int *)(pcRam201121d0 + 8);
    pcVar9 = pcRam201121d0;
LAB_0c7d9282:
    *(undefined4 *)(pcVar9 + 0xc) = uVar11;
    func_0x0c596e18(iVar10,0,0x6c);
    func_0x0c596208(2,&uStack_34,0x8000);
    fVar14 = (float)(longlong)(int)(uStack_34 & 0xffff) + (float)(uStack_34 >> 0x10) * 0.00390625;
    *(int *)(iVar10 + 0x24) = (int)(336.0 / fVar14);
    *(int *)(iVar10 + 0x28) = (int)(480.0 / fVar14);
    *(undefined4 *)(iVar10 + 0x2c) = 0xa8;
    *(undefined4 *)(iVar10 + 0x30) = 0xf0;
    *(undefined4 *)(iVar10 + 0x34) = 0x42dc51;
    *(undefined4 *)(iVar10 + 0x58) = 0x3f800000;
    *(undefined4 *)(iVar10 + 0x20) = 6;
    *(undefined1 *)(iVar10 + 0x38) = 1;
    *(undefined1 *)(iVar10 + 0x54) = 1;
  }
  pcVar8 = pcRam201121d0;
  iVar10 = *(int *)(pcRam201121d0 + 8);
  uVar11 = param_1[3];
  *(undefined4 *)(iVar10 + 0x24) = param_1[2];
  *(undefined4 *)(iVar10 + 0x28) = uVar11;
  iVar10 = *(int *)(pcVar8 + 8);
  uVar11 = param_1[5];
  *(undefined4 *)(iVar10 + 0x2c) = param_1[4];
  *(undefined4 *)(iVar10 + 0x30) = uVar11;
  iVar10 = *(int *)(pcVar8 + 8);
  cVar1 = *(char *)(param_1 + 6);
  *(char *)(iVar10 + 0x54) = cVar1;
  if (cVar1 == '\0') {
    if (*(int *)(iVar10 + 0x44) != 0) {
      func_0x0c596cf0(*(int *)(iVar10 + 0x44),1);
    }
    if (*(int *)(iVar10 + 0x48) != 0) {
      func_0x0c596cf0(*(int *)(iVar10 + 0x48),1);
    }
    iVar2 = *(int *)(iVar10 + 0x40);
    pcVar8 = pcRam201121d0;
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(iVar10 + 0x60) + 0x14) = 0x3f800000;
      FUN_0c7d9034(iVar2,iVar10);
      pcVar8 = pcRam201121d0;
    }
  }
  else if ((*(int *)(iVar10 + 0x40) != 0) && (*(int *)(iVar10 + 0x44) == 0)) {
    FUN_0c7d9120(*(undefined4 *)(iVar10 + 0x3c),iVar10);
    pcVar8 = pcRam201121d0;
  }
  *pcVar8 = *(char *)(param_1 + 1);
  uVar11 = param_1[7];
  FUN_0ca4ef40(6,0,0x2cca2b68,0x2cc946f0,0x2cde6f48);
  pcVar8 = pcRam201121d0;
  iVar10 = *(int *)(pcRam201121d0 + 8);
  iVar2 = *(int *)(iVar10 + 0x60);
  if (iVar2 == 0) {
    uVar5 = *(undefined4 *)(pcRam201121d0 + 0xc);
    if (*(int *)(pcRam201121d0 + 0x10) == 0) {
      uVar6 = (**(code **)(*(int *)(pcRam201121d0 + 4) + 0x30))(*(int *)(pcRam201121d0 + 4),0,0);
      *(undefined4 *)(pcVar8 + 0x10) = uVar6;
    }
    (**(code **)(*(int *)(pcRam201121d0 + 4) + 0x4c))(*(int *)(pcRam201121d0 + 4),uVar5);
    if (*(undefined4 **)(pcRam201121d0 + 0x10) == (undefined4 *)0x0) {
      *(undefined4 *)(iVar10 + 0x60) = 0;
    }
    else {
      iVar2 = func_0x0c595db0(**(undefined4 **)(pcRam201121d0 + 0x10));
      *(int *)(iVar10 + 0x60) = iVar2;
      if (iVar2 != 0) {
        uVar13 = *(uint *)(iVar2 + 0x18);
        if (uVar13 < 2) {
LAB_0c7d9968:
          FUN_0ca4ef40(6,0,0x2cca2bac,0x2cc946f0,0x2cde6f48);
          if (*(int *)(iVar10 + 0x60) != 0) {
            func_0x0c596b38();
          }
          *(undefined4 *)(iVar10 + 0x60) = 0;
          return 0;
        }
        if (uVar13 == 2) {
          uVar16 = FUN_0ca9d35c(ABS(*(float *)(iVar2 + 0x1c)));
          iVar3 = FUN_0ca9d8f0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xd9d7bdbb,0x3ddb7cdf);
          if (iVar3 != 0) {
            uVar16 = FUN_0ca9d35c(ABS(*(float *)(iVar2 + 0x20)));
            iVar2 = FUN_0ca9d8f0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xd9d7bdbb,0x3ddb7cdf)
            ;
            if (iVar2 != 0) goto LAB_0c7d9968;
          }
        }
        uVar5 = func_0x0c596910(uVar13 << 3);
        iVar2 = *(int *)(iVar10 + 0x24);
        if (*(int *)(iVar10 + 0x28) <= *(int *)(iVar10 + 0x24)) {
          iVar2 = *(int *)(iVar10 + 0x28);
        }
        *(undefined4 *)(iVar10 + 100) = uVar5;
        *(float *)(iVar10 + 0x58) =
             (float)(longlong)iVar2 / *(float *)(*(int *)(iVar10 + 0x60) + 0x10);
        iVar10 = *(int *)(pcRam201121d0 + 8);
        iVar2 = *(int *)(iVar10 + 0x60);
        goto LAB_0c7d938a;
      }
    }
    FUN_0ca4ef40(3,0,0x2cca2b8c,0x2cc946f0,0x2cde6f48);
    return 0;
  }
LAB_0c7d938a:
  cVar1 = *pcRam201121d0;
  *(undefined4 *)(iVar10 + 0x3c) = uVar11;
  pfVar12 = *(float **)(iVar10 + 100);
  if (cVar1 == '\0') {
    if (*(uint *)(iVar2 + 0x18) < 0xc9) {
      uVar5 = func_0x0c596200(uVar11);
      func_0x0c597290(uVar11,1,0x38,0x65);
      (**(code **)(*(int *)(pcRam201121d0 + 4) + 0x1c))(*(int *)(pcRam201121d0 + 4),iVar10);
      func_0x0c596308(uVar5,pfVar12,*(undefined4 *)(iVar2 + 0x18));
      func_0x0c596690(uVar5,*(undefined4 *)(iVar10 + 0x20),0);
      uStack_3c = CONCAT22(CONCAT11(uStack_3c._3_1_,*(undefined1 *)(iVar10 + 0x36)),
                           *(undefined2 *)(iVar10 + 0x34));
      func_0x0c596710(uVar5,uStack_3c,0);
      func_0x0c5968c8(uVar5,*(undefined1 *)(iVar10 + 0x38),0);
      func_0x0c597290(uVar5,9,0,0);
      func_0x0c596248(uVar5,0x150,0x1e0);
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0c875b2c();
      func_0x0c597290(iVar3,1,0x38,0x65);
      iVar4 = FUN_0c875cd4(iVar3,0xe0);
      if (iVar4 == 0) {
        func_0x0c597748(iVar3);
        iVar3 = 0;
        uVar5 = uVar11;
      }
      else {
        FUN_0c875dec();
        uVar5 = func_0x0c595bb0();
        FUN_0c909258();
        func_0x0c596248(uVar5,0xe0);
        uVar6 = FUN_0c875d98(iVar3);
        iVar4 = func_0x0c595f18(uVar5);
        if (iVar4 != 0) {
          uVar7 = FUN_0c90c9e0(uVar6);
          func_0x0c595d78(uVar7,iVar4);
          func_0x0c596e40(uVar6,uVar7);
        }
      }
      uVar5 = func_0x0c596200(uVar5);
      (**(code **)(*(int *)(pcRam201121d0 + 4) + 0x1c))(*(int *)(pcRam201121d0 + 4),iVar10);
      func_0x0c596308(uVar5,pfVar12,*(undefined4 *)(iVar2 + 0x18));
      func_0x0c596690(uVar5,*(undefined4 *)(iVar10 + 0x20),0);
      uStack_38 = CONCAT22(CONCAT11(uStack_38._3_1_,*(undefined1 *)(iVar10 + 0x36)),
                           *(undefined2 *)(iVar10 + 0x34));
      func_0x0c596710(uVar5,uStack_38,0);
      func_0x0c5968c8(uVar5,*(undefined1 *)(iVar10 + 0x38),0);
      func_0x0c596248(uVar5,0x20000064);
      func_0x0c597290(uVar5,9,0);
      func_0x0c596308(uVar5,pfVar12,*(undefined4 *)(iVar2 + 0x18));
    }
    func_0x0c595e50(uVar5,0xc7d91a5,0x27,iVar10);
    *(undefined4 *)(iVar10 + 0x40) = uVar5;
    if (*(char *)(iVar10 + 0x54) != '\0') {
      FUN_0c7d9120(uVar11,iVar10);
    }
    iVar4 = func_0x0c597298(uVar5);
    if (iVar4 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cde6f30,0x2cbda5e4);
    }
    else {
      iVar4 = func_0x0c596478();
      func_0x0c5973a8(uVar5,iVar4 + -1);
    }
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar11 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar11,0x2cca2bd4);
    func_0x0c596000(0x2cca2bd4,&uStack_34);
    if ((uStack_30 & 0xffff) != 0) {
      func_0x0c597708(uVar11,0x1c00 / (uStack_30 & 0xffff));
    }
    func_0x0c597290(uVar11,1,(int)(*pfVar12 - 14.0),(int)((pfVar12[1] - 28.0) + 6.0));
    *(undefined4 *)(iVar10 + 0x4c) = uVar11;
    uVar11 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar11,0x2cca2c0c);
    func_0x0c596000(0x2cca2c0c,&uStack_34);
    if ((uStack_30 & 0xffff) != 0) {
      func_0x0c597708(uVar11,0x1c00 / (uStack_30 & 0xffff));
    }
    fVar15 = (pfVar12 + (*(int *)(iVar2 + 0x18) + 0x1fffffff) * 2)[1];
    fVar14 = pfVar12[(*(int *)(iVar2 + 0x18) + 0x1fffffff) * 2];
  }
  else {
    if (*(uint *)(iVar2 + 0x18) < 0xc9) {
      uVar5 = func_0x0c596200(uVar11);
      func_0x0c597290(uVar11,1,0xb4,0x60);
      iVar3 = 0;
      (**(code **)(*(int *)(pcRam201121d0 + 4) + 0x1c))(*(int *)(pcRam201121d0 + 4),iVar10);
      func_0x0c596308(uVar5,pfVar12,*(undefined4 *)(iVar2 + 0x18));
      func_0x0c596690(uVar5,*(undefined4 *)(iVar10 + 0x20),0);
      uStack_48 = CONCAT22(CONCAT11(uStack_48._3_1_,*(undefined1 *)(iVar10 + 0x36)),
                           *(undefined2 *)(iVar10 + 0x34));
      func_0x0c596710(uVar5,uStack_48,0);
      func_0x0c5968c8(uVar5,*(undefined1 *)(iVar10 + 0x38),0);
      func_0x0c597290(uVar5,9,0);
      func_0x0c596248(uVar5,0x8c);
    }
    else {
      iVar3 = FUN_0c875b2c();
      func_0x0c597290(iVar3,1,0xb4,0x60);
      iVar4 = FUN_0c875cd4(iVar3,0xe0);
      if (iVar4 == 0) {
        func_0x0c597748(iVar3);
        iVar3 = 0;
      }
      else {
        uVar5 = func_0x0c596fd0(0xe0,0xe0,0x10,0);
        FUN_0c875c1c(iVar3,uVar5);
        uStack_40 = uStack_40 & 0xff000000;
        func_0x0c596cd8(iVar3,uStack_40);
      }
      uVar5 = func_0x0c596200(iVar3);
      func_0x0c597290(uVar11,1,0);
      (**(code **)(*(int *)(pcRam201121d0 + 4) + 0x1c))(*(int *)(pcRam201121d0 + 4),iVar10);
      func_0x0c596308(uVar5,pfVar12,*(undefined4 *)(iVar2 + 0x18));
      func_0x0c596690(uVar5,*(undefined4 *)(iVar10 + 0x20),0);
      uStack_44 = CONCAT22(CONCAT11(uStack_44._3_1_,*(undefined1 *)(iVar10 + 0x36)),
                           *(undefined2 *)(iVar10 + 0x34));
      func_0x0c596710(uVar5,uStack_44,0);
      func_0x0c5968c8(uVar5,*(undefined1 *)(iVar10 + 0x38),0);
      func_0x0c596248(uVar5,0xe0);
      func_0x0c597290(uVar5,9,0);
    }
    func_0x0c595e50(uVar5,0xc7d91a5,0x27,0);
    *(undefined4 *)(iVar10 + 0x40) = uVar5;
    if (*(char *)(iVar10 + 0x54) != '\0') {
      FUN_0c7d9120(uVar11,iVar10);
    }
    iVar4 = func_0x0c597298(uVar5);
    if (iVar4 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cde6f30,0x2cbda5e4);
    }
    else {
      iVar4 = func_0x0c596478();
      func_0x0c5973a8(uVar5,iVar4 + -1);
    }
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar11 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar11,0x2cca2bd4);
    func_0x0c596000(0x2cca2bd4,&uStack_34);
    if ((uStack_30 & 0xffff) != 0) {
      func_0x0c597708(uVar11,0x1c00 / (uStack_30 & 0xffff));
    }
    func_0x0c597290(uVar11,1,(int)(*pfVar12 - 14.0),(int)((pfVar12[1] - 28.0) + 6.0));
    *(undefined4 *)(iVar10 + 0x4c) = uVar11;
    uVar11 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar11,0x2cca2c0c);
    func_0x0c596000(0x2cca2c0c,&uStack_34);
    if ((uStack_30 & 0xffff) != 0) {
      func_0x0c597708(uVar11,0x1c00 / (uStack_30 & 0xffff));
    }
    fVar15 = (pfVar12 + (*(int *)(iVar2 + 0x18) + 0x1fffffff) * 2)[1];
    fVar14 = pfVar12[(*(int *)(iVar2 + 0x18) + 0x1fffffff) * 2];
  }
  func_0x0c597290(uVar11,1,(int)(fVar14 - 14.0),(int)((fVar15 - 28.0) + 6.0));
  *(undefined4 *)(iVar10 + 0x50) = uVar11;
  if (iVar3 != 0) {
    FUN_0c875da8(iVar3);
  }
  return 1;
}



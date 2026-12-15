// FUN_0c835278 @ 0xc835278  (thumb)

void FUN_0c835278(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_88;
  undefined *puStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  iVar4 = func_0x0c596d60(0xc834d59,0);
  if (iVar4 == 1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccb2fc4,0x2ccb1358);
  if (iRam201159f8 == 0) {
    uVar5 = 0x2ccbe4d8;
LAB_0c834f76:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded604,uVar5);
    return;
  }
  iVar4 = FUN_0c895d3c();
  if (iVar4 == 0) {
    uVar5 = 0x2ccc256c;
    goto LAB_0c834f76;
  }
  if (*(int *)(iVar4 + 0x30) == 0) {
    uVar5 = 0x2ccb2b5c;
    goto LAB_0c834f76;
  }
  iVar4 = *(int *)(iVar4 + 0x28);
  if (iVar4 == 0) {
    uVar5 = 0x2cc8230c;
    goto LAB_0c834f76;
  }
  if (iRam2011598c != 0) {
    (**(code **)(iRam2011598c + 0x188))(iRam2011598c,1);
    iStack_94 = iVar4 + 8;
    iStack_98 = 6;
    (**(code **)(iRam2011598c + 0x134))(iRam2011598c,&iStack_98);
    (**(code **)(iRam2011598c + 0x130))();
  }
  if (cRam20115ae1 != '\0') {
    return;
  }
  if (iRam201159f8 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb2fa4,0x2ccb1358,0x2cded5f0);
    return;
  }
  FUN_0c899e50(iRam201159f8,1);
  iVar1 = FUN_0c895d3c(iRam201159f8);
  iVar4 = FUN_0c895cec(iRam201159f8);
  if (iVar1 != 0) {
    iVar6 = *(int *)(iVar1 + 0x28);
    if (iVar6 == 0) {
      if (0 < iVar4) {
        iVar4 = iVar4 + -1;
        FUN_0c897cbc(iRam201159f8,iVar4,0);
        iVar1 = FUN_0c899f88(iRam201159f8,iVar4);
        if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0)) {
          iVar6 = *(int *)(iVar1 + 0x28);
          iVar3 = iVar6;
          goto joined_r0x0c835028;
        }
      }
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x30);
      iVar3 = iVar2;
joined_r0x0c835028:
      if (iVar3 != 0) {
        iVar2 = func_0x0c597210(iVar2,0);
        if (iVar2 != 0) {
          func_0x0c595d30(&iStack_98);
          iStack_98 = iVar2;
          func_0x0c5970e8(iVar2,0xffffffce);
          uStack_70 = 0xc2480000;
          uStack_6c = 0xcf000000;
          uStack_68 = 0x41000000;
          uStack_64 = 1000;
          uStack_60 = 0;
          puStack_78 = &UNK_0c38ee7d;
          FUN_0c38ee18(0x3f733333,0x3e800000,0,0x40000000,&iStack_98);
          iStack_94 = 0xc831189;
          func_0x0c597680(&iStack_98);
        }
        iVar1 = func_0x0c597210(*(undefined4 *)(iVar1 + 0x30),1);
        if (iVar1 != 0) {
          func_0x0c595d70(iVar1,0);
          if (iRam2011598c == 0) {
            if (cRam2011594c != '\0') {
              iVar2 = 0;
              goto LAB_0c835214;
            }
LAB_0c8350ce:
            func_0x0c596cf0(iVar1,0x10);
          }
          else {
            iVar2 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,1);
            if (iRam2011598c != 0) {
              iVar3 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
              iVar2 = iVar2 + iVar3;
            }
            if (cRam2011594c != '\0') {
LAB_0c835214:
              iVar3 = func_0x0c597140(0x2011594c,iVar6 + 8);
              if (iVar3 == 0) goto LAB_0c8350ce;
              iVar2 = iVar2 + -1;
            }
            if (iVar2 != 1) goto LAB_0c8350ce;
            func_0x0c5964b8(iVar1,0x10);
          }
          iVar1 = func_0x0c597210(iVar1,0);
          if (iVar1 != 0) {
            func_0x0c596d80(iVar1,0);
            func_0x0c596cf0(iVar1,2);
          }
        }
        if (iRam20115a08 != 0) {
          if (*(char *)(iVar6 + 0x92) == '\0') {
            func_0x0c596cf0(iRam20115a08,1);
          }
          else {
            func_0x0c5964b8();
            func_0x0c596708(iRam20115a08,0xff,0);
            iVar1 = iRam20115a08;
            func_0x0c595d30(&iStack_98);
            iStack_98 = iVar1;
            func_0x0c5970e8(iVar1,0x1e0);
            uStack_70 = 0x43f00000;
            uStack_64 = 1000;
            uStack_68 = 0x43cb0000;
            uStack_60 = 0;
            uStack_6c = 0xcf000000;
            puStack_78 = &UNK_0c38ee7d;
            FUN_0c38ee18(0x3f733333,0x3e800000,0,0x40000000,&iStack_98);
            iStack_94 = 0xc831189;
            func_0x0c597680(&iStack_98);
          }
        }
      }
    }
  }
  if (iRam201159f8 == 0) goto LAB_0c834f12;
  iVar1 = FUN_0c899f14();
  if (0 < iVar1) {
    iVar6 = 0;
    do {
      iVar2 = FUN_0c899f88(iRam201159f8,iVar6);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x30) != 0)) {
        func_0x0c5976e8(*(int *)(iVar2 + 0x30),0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
  }
  iVar1 = FUN_0c899f14(iRam201159f8);
  if (iVar4 + -1 < 0) {
    if (iVar4 == 0) {
      if (iVar1 < 1) goto LAB_0c834f12;
LAB_0c834e9e:
      iVar6 = FUN_0c899f88(iRam201159f8,iVar4);
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x30) != 0)) && (*(int *)(iVar6 + 0x28) != 0)) {
        func_0x0c5976e8(*(int *)(iVar6 + 0x30),0x150,0);
        func_0x0c595d30(&iStack_98);
        iStack_98 = *(int *)(iVar6 + 0x30);
        uStack_64 = 1000;
        uStack_60 = 0;
        puStack_78 = &UNK_0c38ee7d;
        uStack_70 = 0x43a80000;
        uStack_68 = 0;
        uStack_6c = 0xcf000000;
        FUN_0c38ee18(0x3f733333,0x3e800000,0,0x40000000,&iStack_98);
        iStack_94 = 0xc831719;
        uStack_88 = 0xc831749;
        func_0x0c597680(&iStack_98);
      }
      goto LAB_0c834f08;
    }
    if (iVar4 != -1) goto LAB_0c834f12;
    iVar4 = 0;
  }
  else {
    if (iVar4 + -1 < iVar1) {
      iVar6 = FUN_0c899f88(iRam201159f8);
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x30) != 0)) && (*(int *)(iVar6 + 0x28) != 0)) {
        func_0x0c5976e8(*(int *)(iVar6 + 0x30),0xfffffeb0,0);
        func_0x0c595d30(&iStack_98);
        iStack_98 = *(int *)(iVar6 + 0x30);
        uStack_64 = 1000;
        uStack_60 = 0xffffffdf;
        puStack_78 = &UNK_0c38ee7d;
        uStack_70 = 0xc3a80000;
        uStack_68 = 0;
        uStack_6c = 0xcf000000;
        FUN_0c38ee18(0x3f733333,0x3e800000,0,0x40000000,&iStack_98);
        iStack_94 = 0xc831719;
        uStack_88 = 0xc831749;
        func_0x0c597680(&iStack_98);
      }
      if (iVar4 < iVar1) goto LAB_0c834e9e;
    }
LAB_0c834f08:
    iVar4 = iVar4 + 1;
  }
  if (((iVar4 < iVar1) && (iVar4 = FUN_0c899f88(iRam201159f8), iVar4 != 0)) &&
     ((*(int *)(iVar4 + 0x30) != 0 && (*(int *)(iVar4 + 0x28) != 0)))) {
    func_0x0c5976e8(*(int *)(iVar4 + 0x30),0x150,0);
    func_0x0c595d30(&iStack_98);
    iStack_98 = *(int *)(iVar4 + 0x30);
    puStack_78 = &UNK_0c38ee7d;
    uStack_6c = 0xcf000000;
    uStack_64 = 1000;
    uStack_68 = 0;
    uStack_60 = 0xffffffdf;
    uStack_70 = 0x43a80000;
    FUN_0c38ee18(0x3f733333,0x3e800000,0,0x40000000,&iStack_98);
    iStack_94 = 0xc831719;
    uStack_88 = 0xc831749;
    func_0x0c597680(&iStack_98);
  }
LAB_0c834f12:
  if (iRam20115a04 != 0) {
    func_0x0c596708(iRam20115a04,0xff,0);
    func_0x0c596cf0(iRam20115a04,1);
  }
  if (iRam20115a00 != 0) {
    func_0x0c596cf0(iRam20115a00,1);
  }
  iVar4 = 0;
  uRam20115909 = 0;
  if (((cRam20115ae8 != '\0') && (iRam201159f8 != 0)) && (iVar1 = FUN_0c899f14(), 0 < iVar1)) {
    do {
      iVar6 = FUN_0c899f88(iRam201159f8,iVar4);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x30) != 0)) {
        func_0x0c5976e8(*(int *)(iVar6 + 0x30),0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
  }
  return;
}



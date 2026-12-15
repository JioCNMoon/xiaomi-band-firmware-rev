// FUN_0c834d58 @ 0xc834d58  (thumb)

void FUN_0c834d58(void)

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
  
  if (iRam201159f8 == 0) {
    uVar5 = 0x2ccbe4d8;
LAB_0c834f76:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded604,uVar5);
    return;
  }
  iVar1 = FUN_0c895d3c();
  if (iVar1 == 0) {
    uVar5 = 0x2ccc256c;
    goto LAB_0c834f76;
  }
  if (*(int *)(iVar1 + 0x30) == 0) {
    uVar5 = 0x2ccb2b5c;
    goto LAB_0c834f76;
  }
  iVar1 = *(int *)(iVar1 + 0x28);
  if (iVar1 == 0) {
    uVar5 = 0x2cc8230c;
    goto LAB_0c834f76;
  }
  if (iRam2011598c != 0) {
    (**(code **)(iRam2011598c + 0x188))(iRam2011598c,1);
    iStack_94 = iVar1 + 8;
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
  iVar2 = FUN_0c895d3c(iRam201159f8);
  iVar1 = FUN_0c895cec(iRam201159f8);
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 0x28);
    if (iVar6 == 0) {
      if (0 < iVar1) {
        iVar1 = iVar1 + -1;
        FUN_0c897cbc(iRam201159f8,iVar1,0);
        iVar2 = FUN_0c899f88(iRam201159f8,iVar1);
        if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x30), iVar3 != 0)) {
          iVar6 = *(int *)(iVar2 + 0x28);
          iVar4 = iVar6;
          goto joined_r0x0c835028;
        }
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x30);
      iVar4 = iVar3;
joined_r0x0c835028:
      if (iVar4 != 0) {
        iVar3 = func_0x0c597210(iVar3,0);
        if (iVar3 != 0) {
          func_0x0c595d30(&iStack_98);
          iStack_98 = iVar3;
          func_0x0c5970e8(iVar3,0xffffffce);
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
        iVar2 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x30),1);
        if (iVar2 != 0) {
          func_0x0c595d70(iVar2,0);
          if (iRam2011598c == 0) {
            if (cRam2011594c != '\0') {
              iVar3 = 0;
              goto LAB_0c835214;
            }
LAB_0c8350ce:
            func_0x0c596cf0(iVar2,0x10);
          }
          else {
            iVar3 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,1);
            if (iRam2011598c != 0) {
              iVar4 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
              iVar3 = iVar3 + iVar4;
            }
            if (cRam2011594c != '\0') {
LAB_0c835214:
              iVar4 = func_0x0c597140(0x2011594c,iVar6 + 8);
              if (iVar4 == 0) goto LAB_0c8350ce;
              iVar3 = iVar3 + -1;
            }
            if (iVar3 != 1) goto LAB_0c8350ce;
            func_0x0c5964b8(iVar2,0x10);
          }
          iVar2 = func_0x0c597210(iVar2,0);
          if (iVar2 != 0) {
            func_0x0c596d80(iVar2,0);
            func_0x0c596cf0(iVar2,2);
          }
        }
        if (iRam20115a08 != 0) {
          if (*(char *)(iVar6 + 0x92) == '\0') {
            func_0x0c596cf0(iRam20115a08,1);
          }
          else {
            func_0x0c5964b8();
            func_0x0c596708(iRam20115a08,0xff,0);
            iVar2 = iRam20115a08;
            func_0x0c595d30(&iStack_98);
            iStack_98 = iVar2;
            func_0x0c5970e8(iVar2,0x1e0);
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
  iVar2 = FUN_0c899f14();
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      iVar3 = FUN_0c899f88(iRam201159f8,iVar6);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x30) != 0)) {
        func_0x0c5976e8(*(int *)(iVar3 + 0x30),0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar2 != iVar6);
  }
  iVar2 = FUN_0c899f14(iRam201159f8);
  if (iVar1 + -1 < 0) {
    if (iVar1 == 0) {
      if (iVar2 < 1) goto LAB_0c834f12;
LAB_0c834e9e:
      iVar6 = FUN_0c899f88(iRam201159f8,iVar1);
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
    if (iVar1 != -1) goto LAB_0c834f12;
    iVar1 = 0;
  }
  else {
    if (iVar1 + -1 < iVar2) {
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
      if (iVar1 < iVar2) goto LAB_0c834e9e;
    }
LAB_0c834f08:
    iVar1 = iVar1 + 1;
  }
  if (((iVar1 < iVar2) && (iVar1 = FUN_0c899f88(iRam201159f8), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x30) != 0 && (*(int *)(iVar1 + 0x28) != 0)))) {
    func_0x0c5976e8(*(int *)(iVar1 + 0x30),0x150,0);
    func_0x0c595d30(&iStack_98);
    iStack_98 = *(int *)(iVar1 + 0x30);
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
  iVar1 = 0;
  uRam20115909 = 0;
  if (((cRam20115ae8 != '\0') && (iRam201159f8 != 0)) && (iVar2 = FUN_0c899f14(), 0 < iVar2)) {
    do {
      iVar6 = FUN_0c899f88(iRam201159f8,iVar1);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x30) != 0)) {
        func_0x0c5976e8(*(int *)(iVar6 + 0x30),0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar2 != iVar1);
  }
  return;
}



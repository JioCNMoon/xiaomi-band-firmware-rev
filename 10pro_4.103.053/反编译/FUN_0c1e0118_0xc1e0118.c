// FUN_0c1e0118 @ 0xc1e0118  (thumb)

int FUN_0c1e0118(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iStack_38c;
  int iStack_388;
  undefined4 uStack_380;
  char cStack_37c;
  char acStack_378 [64];
  undefined1 auStack_338 [64];
  undefined1 auStack_2f8 [64];
  undefined1 auStack_2b8 [328];
  undefined1 auStack_170 [168];
  int iStack_c8;
  
  func_0x0c596e18(acStack_378,0,0x40);
  uVar3 = FUN_0c1d9534();
  iVar4 = FUN_0c280380(uVar3,auStack_2b8,0x2cbcd8a0,0,0);
  if (-1 < iVar4) {
    iVar4 = 0;
LAB_0c1e0164:
    iVar5 = FUN_0c27b7e0(auStack_2b8,&uStack_380);
    if (iVar5 != -0xfff) {
      while (cStack_37c == '\x01') {
        uVar6 = FUN_0ca46938(auStack_2f8,0x40,0x2cc2c19c,0x2cbcd8a0,uStack_380);
        if ((0x3f < uVar6) || (iVar5 = func_0x0c597140(auStack_2f8,param_2), iVar5 == 0)) break;
        uVar3 = FUN_0c1d9534();
        iVar7 = FUN_0c2804f8(uVar3,auStack_170,auStack_2f8,0);
        iVar5 = iStack_c8;
        if (iVar7 < 0) {
          FUN_0c27f214(auStack_170);
          iVar5 = 0;
        }
        else {
          FUN_0c27f214(auStack_170);
        }
        if ((acStack_378[0] != '\0') && (iVar5 <= iVar4)) break;
        FUN_0ca4ecfc(acStack_378,auStack_2f8,0x40);
        iVar7 = FUN_0c27b7e0(auStack_2b8,&uStack_380);
        iVar4 = iVar5;
        if (iVar7 == -0xfff) goto LAB_0c1e01e2;
      }
      goto LAB_0c1e0164;
    }
LAB_0c1e01e2:
    FUN_0c27f214(auStack_2b8);
  }
  iVar4 = FUN_0c1df880(param_1,param_3);
  do {
    if (iVar4 != 0) {
      return iVar4;
    }
    func_0x0c596e18(auStack_338,0,0x40);
    uVar3 = FUN_0c1d9534();
    iVar4 = FUN_0c280380(uVar3,auStack_2b8,0x2cbcd8a0,0,0);
    if (iVar4 < 0) {
      FUN_0c27f214(auStack_2b8);
      return 0;
    }
    bVar1 = false;
    iStack_38c = 0;
LAB_0c1e022e:
    iVar4 = FUN_0c27b7e0(auStack_2b8,&uStack_380);
    bVar2 = bVar1;
    if (iVar4 != -0xfff) {
      while (cStack_37c == '\x01') {
        uVar6 = FUN_0ca46938(auStack_2f8,0x40,0x2cc2c19c,0x2cbcd8a0,uStack_380);
        if (((0x3f < uVar6) || (iVar4 = func_0x0c597140(auStack_2f8,param_2), iVar4 == 0)) ||
           ((acStack_378[0] != '\0' &&
            (iVar4 = func_0x0c597140(auStack_2f8,acStack_378), iVar4 == 0)))) break;
        uVar3 = FUN_0c1d9534();
        iVar4 = FUN_0c2804f8(uVar3,auStack_170,auStack_2f8,0);
        if (iVar4 < 0) {
          FUN_0c27f214(auStack_170);
          iStack_388 = 0;
        }
        else {
          iStack_388 = iStack_c8;
          FUN_0c27f214(auStack_170);
        }
        if ((!bVar1) || (iStack_388 < iStack_38c)) {
          FUN_0ca4ecfc(auStack_338,auStack_2f8,0x40);
          iStack_38c = iStack_388;
        }
        iVar4 = FUN_0c27b7e0(auStack_2b8,&uStack_380);
        bVar1 = true;
        bVar2 = true;
        if (iVar4 == -0xfff) goto LAB_0c1e02cc;
      }
      goto LAB_0c1e022e;
    }
LAB_0c1e02cc:
    FUN_0c27f214(auStack_2b8);
    if (!bVar2) {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2cbcdcdc,0x2cbcb8a4,0x2cbcd8d8,0x2cd78990,auStack_338);
    FUN_0c1df46c(auStack_338);
    iVar4 = FUN_0c1df880(param_1,param_3);
  } while( true );
}



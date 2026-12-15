// FUN_0c95e45c @ 0xc95e45c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c95e45c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  byte abStack_59 [5];
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  undefined1 auStack_4c [4];
  int iStack_48;
  undefined1 auStack_40 [36];
  
  iVar1 = iRam2011b798;
  if (iRam2011b798 == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c95e620);
    return 0;
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccec554);
    return 0;
  }
  *(int *)(iRam2011b798 + 0x20) = param_1;
  *(int *)(iVar1 + 0x24) = param_2;
  iVar1 = FUN_0ca28204(auStack_40,0x2cbd3cb0,0x41);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cceba6c,0x2cbd3cb0,iVar1);
  }
  else {
    auStack_4c[0] = 0x10;
    iVar1 = FUN_0ca279bc(auStack_40,0xe08,auStack_4c);
    if (-1 < iVar1) {
      FUN_0ca265b8(auStack_40);
      FUN_0ca4ef40(6,0,0x2ccec58c,iStack_48);
      iVar1 = iRam2011b798;
      iVar2 = *(int *)(*(int *)(iRam2011b798 + 0x24) + 0x30);
      if (iVar2 < 1) {
        return iRam2011b798;
      }
      if (iStack_48 <= iVar2) {
        return iRam2011b798;
      }
      iVar3 = *(int *)(*(int *)(iRam2011b798 + 0x24) + 0x2c);
      abStack_59[0] = 0;
      iVar2 = FUN_0c95bf5c(iRam2011b798,4,abStack_59);
      if (iVar2 < 0) {
LAB_0c95e5cc:
        FUN_0ca4ef40(3,0,0x2cceb8ac,iVar2);
        FUN_0ca4ef40(3,0,0x2ccec5e4,iVar2);
        return 0;
      }
      fVar4 = (float)(longlong)iVar3;
      if ((-1 < (int)((uint)(fVar4 < 4004.0) << 0x1f)) &&
         (fVar4 == 4670.0 || fVar4 < 4670.0 != NAN(fVar4))) {
        iVar2 = FUN_0c957eb4(*(int *)(*(int *)(iVar1 + 0x24) + 0x80) + 0x60,
                             (uint)(0.0 < fVar4) * (int)fVar4);
        iVar1 = *(int *)(iVar1 + 0x20);
        uStack_54 = *(undefined4 *)(iVar1 + 0xc);
        uStack_4e = 7;
        uStack_50 = *(undefined2 *)(iVar1 + 8);
        abStack_59[0] = abStack_59[0] & 3 | (byte)(iVar2 << 2);
        abStack_59[1] = 4;
        abStack_59[2] = abStack_59[0];
        iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_54,abStack_59 + 1,2);
        if (iVar2 < 0) goto LAB_0c95e5cc;
      }
      FUN_0ca4ef40(6,0,0x2ccec610,iStack_48,*(undefined4 *)(*(int *)(iRam2011b798 + 0x24) + 0x30),
                   *(undefined4 *)(*(int *)(iRam2011b798 + 0x24) + 0x2c));
      return iRam2011b798;
    }
    FUN_0ca4ef40(3,0,0x2ccec5b4);
    FUN_0ca265b8(auStack_40);
  }
  FUN_0ca4ef40(6,0,0x2ccec58c,0);
  return iRam2011b798;
}



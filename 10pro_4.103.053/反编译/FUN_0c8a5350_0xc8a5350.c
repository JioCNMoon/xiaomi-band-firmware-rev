// FUN_0c8a5350 @ 0xc8a5350  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c20ab2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c8a5350(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  
  FUN_0c280a18(0x20116d20);
  iVar4 = _FUN_0c8a5634;
  iRam20116d18 = iRam20116d18 + 1;
  uStack_54._0_4_ = _FUN_0c8a5634;
  uStack_54._4_4_ = iRam20116d18;
  FUN_0ca4ef40(6,0,0x2ccc38c4,0x2ccc3704);
  uVar3 = _FUN_0c8a5694;
  uVar2 = _FUN_0c8a566c;
  uVar1 = _FUN_0c8a5648;
  if (iRam20116d18 == 1) {
    uStack_54._0_4_ = _FUN_0c8a566c;
    FUN_0ca4ef40(6,0,0x2ccc38f4,0x2ccc3704);
    FUN_0c8dad1c();
    uStack_54._0_4_ = uVar2;
    FUN_0ca4ef40(6,0,0x2ccc3910,0x2ccc3704);
    FUN_0c8f7474(0xc,0x20116d0d,0);
    if (bRam20116d0d == 4) {
      uStack_54._0_4_ = uVar2;
      FUN_0ca4ef40(6,0,0x2ccc3938,0x2ccc3704);
      uStack_40 = CONCAT31(uStack_40._1_3_,10);
      iVar4 = FUN_0c8a52d0(&uStack_40);
      if (iVar4 < 0) {
        uStack_54._0_4_ = uVar2;
        FUN_0ca4ef40(3,0,0x2ccc3964,0x2ccc3704);
      }
    }
    uStack_54._0_4_ = uVar2;
    FUN_0ca4ef40(6,0,0x2ccc3998,0x2ccc3704);
    iStack_44 = CONCAT31(iStack_44._1_3_,1);
    iVar4 = FUN_0c8a52d0(&iStack_44);
    if (iVar4 < 0) {
      uStack_54 = CONCAT44(uStack_54._4_4_,uVar2);
      FUN_0ca4ef40(3,0,0x2ccc39bc,0x2ccc3704);
    }
    else {
      uStack_54 = CONCAT44(uStack_54._4_4_,uVar2);
      FUN_0ca4ef40(6,0,0x2ccc39f4,0x2ccc3704);
    }
    iVar4 = FUN_0c8fa044();
    if (((iVar4 != 1) && (iVar4 = FUN_0c8fa044(), iVar4 != 2)) &&
       (uVar7 = FUN_0c8f3240(), uVar7 == 0)) {
      uVar8 = (uint)bRam20116d0d;
      if (uVar8 == 1) {
        uStack_34 = 0x2ccc3a2c;
      }
      else if (uVar8 - 2 < 2) {
        uStack_34 = 0x2ccc3a3c;
      }
      else {
        uStack_34 = 0;
        if (uVar8 == 4) {
          uStack_34 = 0x2ccc3a4c;
        }
      }
      uStack_40 = uVar7;
      uStack_3c = uVar7;
      uStack_38 = uVar7;
      uStack_30 = uVar7;
      FUN_0c8fb0e8(&uStack_40);
    }
    if (bRam20116eba == 0) {
      iVar4 = 1000;
    }
    else {
      uStack_54 = (ulonglong)CONCAT14(bRam20116eba,uVar2);
      FUN_0ca4ef40(6,0,0x2ccc3a58,0x2ccc3704);
      iVar4 = (uint)bRam20116eba * 1000;
    }
    uStack_54 = CONCAT44(uStack_54._4_4_,uVar2);
    FUN_0ca4ef40(6,0,0x2ccc3a84,0x2ccc3704);
    FUN_0c2789f0(uRam20116d00);
    uStack_54 = 0;
    iVar4 = FUN_0c280bc0(0x20116d20,0xc8a5361,iVar4,0);
    return iVar4;
  }
  if (iRam20116d18 != 2) {
    if (iRam20116d18 == 3) {
      uStack_54._0_4_ = _FUN_0c8a5648;
      FUN_0ca4ef40(6,0,0x2ccc3af4,0x2ccc3704);
      FUN_0c54c278();
      uStack_54._0_4_ = uVar1;
      FUN_0ca4ef40(6,0,0x2ccc3b10,0x2ccc3704);
      FUN_0c914ab8();
      uStack_54._0_4_ = uVar1;
      FUN_0ca4ef40(6,0,0x2ccc3b30,0x2ccc3704);
      FUN_0c20aa94(0x2ccc3b4c);
      if (cRam20116d0e == '\0') {
        uStack_4c = uRam20116d10;
        uStack_54 = CONCAT44(uRam20116d14,uVar1);
        FUN_0ca4ef40(6,0,0x2ccc3be4,0x2ccc3704);
        FUN_0c20aa94(uRam20116d14);
      }
      else {
        uStack_54._0_4_ = uVar1;
        FUN_0ca4ef40(6,0,0x2ccc3b60,0x2ccc3704);
        uStack_40 = uStack_40 & 0xffffff00;
        iVar4 = FUN_0c8a52d0(&uStack_40);
        if (iVar4 < 0) {
          uStack_54 = CONCAT44(uStack_54._4_4_,uVar1);
          FUN_0ca4ef40(3,0,0x2ccc3b84,0x2ccc3704);
        }
        else {
          uStack_54 = CONCAT44(uStack_54._4_4_,uVar1);
          FUN_0ca4ef40(6,0,0x2ccc3bb4,0x2ccc3704);
        }
        FUN_0c914b6c(0x2cbd3c64,0x2cbd3cb0);
      }
      uStack_54 = CONCAT44(uStack_54._4_4_,uVar1);
      FUN_0ca4ef40(6,0,0x2ccc3c14,0x2ccc3704);
      FUN_0c2789f0(uRam20116d00);
      uStack_54 = 0;
      iVar4 = FUN_0c280bc0(0x20116d20,0xc8a5361,10000,0);
      return iVar4;
    }
    uStack_54._0_4_ = iVar4;
    FUN_0ca4ef40(6,0,0x2ccc3c34,0x2ccc3704);
    iVar4 = FUN_0ca46768(&uStack_40);
    if (iVar4 == 0) {
      uStack_58 = 100;
      iVar4 = FUN_0ca467e4(&uStack_40,&uStack_58);
      if (((iVar4 == 0) && (iVar4 = FUN_0ca46808(&uStack_40,0x2000), iVar4 == 0)) &&
         (iVar4 = FUN_0ca467c4(&uStack_40,4), iVar4 == 0)) {
        uStack_4c = 0x2cbc1f48;
        uStack_48 = 0x2cbd9388;
        iStack_44 = iVar4;
        iVar4 = FUN_0ca6b250(0x2cc85440,&UNK_0c202d65,0,&uStack_40,&uStack_4c,0);
        if (-1 < iVar4) {
          iVar5 = FUN_0ca676d0(iVar4,&uStack_54,0);
          if (iVar5 < 0) {
            iVar4 = -1;
          }
          if (iVar5 < 0) {
            uStack_54._0_4_ = iVar4;
          }
          FUN_0ca46840(&uStack_40);
          return (int)uStack_54;
        }
        iVar4 = -iVar4;
      }
      FUN_0ca46840(&uStack_40);
    }
    piVar6 = (int *)FUN_0ca40254();
    *piVar6 = iVar4;
    return -1;
  }
  uStack_54._0_4_ = _FUN_0c8a5694;
  FUN_0ca4ef40(6,0,0x2ccc3aa4,0x2ccc3704);
  FUN_0c20aa94(0x2ccc3ac0);
  uStack_54 = CONCAT44(uStack_54._4_4_,uVar3);
  FUN_0ca4ef40(6,0,0x2ccc3ad4,0x2ccc3704);
  FUN_0c2789f0(uRam20116d00);
  uStack_54 = 0;
  iVar4 = FUN_0c280bc0(0x20116d20,0xc8a5361,1000,0);
  return iVar4;
}



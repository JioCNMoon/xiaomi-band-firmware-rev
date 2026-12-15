// FUN_0c92f438 @ 0xc92f438  (thumb)

int FUN_0c92f438(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  
  if (param_1 != 0) {
    iVar4 = param_1 + 0xc4;
    iVar3 = param_1 + 0x14c5;
    func_0x0c596e18(iVar4,0,0x400);
    func_0x0c596e18(iVar3,0,0x400);
    FUN_0c932e48();
    if ((iRam2011affc == 0) || (sVar1 = (*pcRam2011b020)(0x2011affc,iVar3,0x400), sVar1 == 0)) {
      FUN_0c92eaf8();
    }
    else {
      iVar3 = FUN_0c931404(iVar3);
      if (0 < iVar3) {
        FUN_0c931784(iVar4,iVar3);
        (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),iVar4,iVar3,0);
      }
      FUN_0ca6c144(1,param_1 + 0x18,0xc92f439,param_1);
    }
    iVar3 = FUN_0c9324e4();
    if ((iVar3 != 0) && (cRam2011afb4 != '\x02')) {
      FUN_0ca4ef40(6,0,0x2cce118c,uRam2011b04c);
      if ((int)(uRam2011b04c << 0x1f) < 0) {
        FUN_0c930d64(0x2cce11e4);
        FUN_0ca61a5c(1,auStack_88);
        FUN_0ca53124(auStack_88,&uStack_4c);
        iStack_64 = (int)uStack_38 + 0x76c;
        iStack_68 = iStack_3c + 1;
        uStack_74 = uStack_48;
        uStack_70 = uStack_44;
        uStack_6c = uStack_40;
        uStack_78 = uStack_4c;
        if (iStack_64 < 0x7e4) {
          FUN_0ca4ef40(4,0,0x2cce11f8);
        }
        else {
          FUN_0c9328e0(&uStack_78);
        }
        uRam2011b048 = uRam2011b048 | 1;
        uRam2011b04c = uRam2011b04c & 0xfffffffe;
        FUN_0c930d64(0x2cce1210);
      }
      if ((int)(uRam2011b04c << 0x1e) < 0) {
        FUN_0c930d64(0x2cce1220);
        FUN_0c931970();
        uRam2011b048 = uRam2011b048 | 2;
        uRam2011b04c = uRam2011b04c & 0xfffffffd;
        FUN_0c930d64(0x2cce1238);
      }
      if ((int)(uRam2011b04c << 0x1d) < 0) {
        FUN_0c930d64(0x2cce1250);
        FUN_0ca4ef40(6,0,0x2cce1264);
        FUN_0ca61a5c(1,&uStack_78);
        FUN_0ca53124(&uStack_78,&uStack_4c);
        uVar5 = 1;
        iVar3 = 0;
        FUN_0c9321dc((int)uStack_38 + 0x76c,iStack_3c + 1,uStack_40,uStack_44);
        uVar2 = uStack_78;
        do {
          iVar4 = FUN_0c931d90((int)(char)iVar3,uVar2,uStack_4c);
          iVar3 = iVar3 + 1;
          if (iVar4 == 0) {
            uVar5 = 0;
          }
        } while (iVar3 != 4);
        FUN_0c92d710(uRam2011afa0,uVar5 ^ 1);
        FUN_0ca4ef40(6,0,0x2cce1288,uVar5);
        uRam2011b048 = uRam2011b048 | 4;
        uRam2011b04c = uRam2011b04c & 0xfffffffb;
        FUN_0c930d64(0x2cce12ac);
      }
      iVar3 = FUN_0ca4ef40(6,0,0x2cce12bc,uRam2011b04c);
      return iVar3;
    }
    return iVar3;
  }
  iVar3 = param_1;
  FUN_0ca3dfe4(0x2cce04d8,0x2ba);
  param_4 = param_4 * 0x80000;
  iStack_30 = param_1;
  if (iVar3 == 0) {
    uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)(param_4 + 0xc0));
    FUN_0ca4ef40(6,0,0x2cce0548,0x2cc76404);
    if (iRam2011afac == 0) {
      uVar2 = 0x2cc76404;
      goto LAB_0c92f596;
    }
    FUN_0ca6c348(1,param_4 + 0x30);
    FUN_0ca6c348(1,param_4 + 0x48);
    uStack_38 = 0;
    FUN_0ca6c144(1,param_4 + 0x48,&UNK_0c9301b5,param_4);
  }
  else {
    uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)(param_4 + 0xc0));
    FUN_0ca4ef40(6,0,0x2cce0548,0x2cc40378);
    if (iRam2011afac == 0) {
      uVar2 = 0x2cc40378;
LAB_0c92f596:
      FUN_0ca4ef40(3,0,0x2cce0520,uVar2);
      return -0x73;
    }
    FUN_0ca6c348(1,param_4 + 0x30);
    FUN_0ca6c348(1,param_4 + 0x48);
    uStack_38 = 0;
    FUN_0ca6c144(1,param_4 + 0x30,&UNK_0c9302dd,param_4);
  }
  return 0;
}



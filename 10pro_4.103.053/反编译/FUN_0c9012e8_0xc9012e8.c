// FUN_0c9012e8 @ 0xc9012e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9012e8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];
  
  FUN_0c85f5d8();
  iVar2 = FUN_0c34ad0c();
  iVar3 = param_1;
  iVar5 = iVar2;
  FUN_0ca4ef40(6,0,0x2ccd7354,0x2ccd6b9c,0x2ce054b4,param_1,iVar2);
  if (param_1 == 0) {
    if (iVar2 == 4) {
      auStack_20[0] = 7;
      goto LAB_0c901314;
    }
    FUN_0ca4ef40(4,0,0x2ccd73bc,0x2ccd6b9c,0x2ce054b4,iVar3,iVar5);
LAB_0c90134e:
    iVar3 = -1;
  }
  else {
    if (iVar2 == 0) {
      auStack_20[0] = 6;
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccd7398,0x2ccd6b9c,0x2ce054b4,iVar3,iVar5);
      auStack_20[0] = 6;
    }
LAB_0c901314:
    piVar1 = _FUN_0c9013a4;
    iVar2 = *_FUN_0c9013a4;
    if (iVar2 < 0) {
      auStack_1c[0] = 0;
      iVar2 = FUN_0c287824(0x2ce0688c,0,auStack_1c,5,0);
      *piVar1 = iVar2;
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2ccc3898,0x2ccd6b9c,0x2ce054b4,iVar3,iVar5);
        goto LAB_0c90134e;
      }
      FUN_0ca545cc(10000);
      iVar2 = *piVar1;
    }
    uVar4 = (uint)uRam2ce06890;
    iVar3 = FUN_0c287554(iVar2,auStack_20,uVar4);
    iVar3 = uVar4 - iVar3;
    if (iVar3 != 0) {
      iVar3 = -1;
    }
  }
  return iVar3;
}



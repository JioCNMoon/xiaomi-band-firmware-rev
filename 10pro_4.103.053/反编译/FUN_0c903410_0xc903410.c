// FUN_0c903410 @ 0xc903410  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c903410(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_70 [64];
  uint uStack_30;
  
  uStack_30 = (uint)*(byte *)(param_2 + 0xd);
  iVar2 = func_0x0c5975d8(0x2ccd7bac);
  iVar4 = _FUN_0c9036a8;
  func_0x0c595e30(_FUN_0c9036a8,0x2ccd7bac,iVar2 + 1);
  iVar2 = FUN_0ca46f2c(0x2ccd7bc0,0x2cd21a40);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd7be8,0x2ccd7af8,0x2ce05a94);
  }
  else {
    func_0x0c596e18(auStack_70,0,0x40);
    iVar3 = FUN_0c929cfc(0x2cbdae70,0x2ccd7c00,iVar2,auStack_70,0x40);
    if (iVar3 == 0) {
      uVar1 = FUN_0ca4803c(auStack_70);
      *(undefined2 *)(iVar4 + -8) = uVar1;
      func_0x0c596e18(auStack_70,0,0x40);
    }
    iVar4 = FUN_0c929cfc(0x2cbdae70,0x2ccd7c10,iVar2,auStack_70,0x40);
    if (iVar4 == 0) {
      uVar1 = FUN_0ca4803c(auStack_70);
      *(undefined2 *)(_FUN_0c903698 + 2) = uVar1;
      func_0x0c596e18(auStack_70,0,0x40);
    }
    iVar4 = FUN_0c929cfc(0x2cbdae70,0x2ccd7c20,iVar2,auStack_70,0x40);
    if (iVar4 == 0) {
      uVar1 = FUN_0ca4803c(auStack_70);
      *(undefined2 *)(_FUN_0c903698 + 4) = uVar1;
      func_0x0c596e18(auStack_70,0,0x40);
    }
    iVar4 = FUN_0c929cfc(0x2cbdae70,0x2ccd7c3c,iVar2,auStack_70,0x40);
    if (iVar4 == 0) {
      uVar1 = FUN_0ca4803c(auStack_70);
      *(undefined2 *)(_FUN_0c903698 + 6) = uVar1;
      func_0x0c596e18(auStack_70,0,0x40);
    }
    iVar4 = FUN_0c929cfc(0x2cbdae70,0x2ccd7c54,iVar2,auStack_70,0x40);
    if (iVar4 == 0) {
      FUN_0ca4ee20(_FUN_0c9036a8,auStack_70,0x40);
      func_0x0c596e18(auStack_70,0,0x40);
    }
    iVar4 = FUN_0c929cfc(0x2ccd7c74,0x2ccd7c68,iVar2,auStack_70,0x40);
    if (iVar4 == 0) {
      uVar1 = FUN_0ca4803c(auStack_70);
      *(undefined2 *)(_FUN_0c903698 + 0x48) = uVar1;
      func_0x0c596e18(auStack_70,0,0x40);
    }
    iVar4 = FUN_0c929cfc(0x2ccd7c74,0x2ccd7c7c,iVar2,auStack_70,0x40);
    if (iVar4 == 0) {
      uVar1 = FUN_0ca4803c(auStack_70);
      *(undefined2 *)(_FUN_0c903698 + 0x4a) = uVar1;
      func_0x0c596e18(auStack_70,0,0x40);
    }
    iVar4 = FUN_0c929cfc(0x2ccd7c9c,0x2ccd7c88,iVar2,auStack_70,0x40);
    if (iVar4 == 0) {
      uVar1 = FUN_0ca4803c(auStack_70);
      *_FUN_0c9036a4 = uVar1;
      func_0x0c596e18(auStack_70,0,0x40);
    }
    iVar4 = FUN_0c929cfc(0x2ccd7c9c,0x2ccd7ca8,iVar2,auStack_70,0x40);
    if (iVar4 == 0) {
      uVar1 = FUN_0ca4803c(auStack_70);
      _FUN_0c9036a4[1] = uVar1;
      func_0x0c596e18(auStack_70,0,0x40);
    }
    FUN_0ca47014(iVar2);
  }
  uRam2011975c = FUN_0c9297e0(0x2cbd3f9c);
  FUN_0c929968(uRam2011975c,_FUN_0c903698,0xc903361);
  FUN_0ca4ef40(6,0,0x2ccd7cbc,0x2ccd7af8,0x2ce05ad8);
  return;
}



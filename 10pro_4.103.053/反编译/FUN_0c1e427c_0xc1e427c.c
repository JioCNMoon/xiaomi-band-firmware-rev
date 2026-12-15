// FUN_0c1e427c @ 0xc1e427c  (thumb)

int FUN_0c1e427c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined1 auStack_40 [16];
  int iStack_30;
  
  if (-1 < iRam200cecf0) {
    return 0;
  }
  iRam200cecf0 = FUN_0ca284b8(0x2cbced88,0x403);
  if (iRam200cecf0 < 0) {
    piVar4 = (int *)FUN_0ca40254();
    iVar1 = *piVar4;
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbced94,0x2cbcb8a4,0x2cbcec48,0x2cd78ebc,*puVar5);
    return -iVar1;
  }
  func_0x0c596e18(auStack_68,0,0x28);
  uStack_58 = 0x81;
  FUN_0ca4ecfc(auStack_68,0x2cbcec18,0x10);
  iVar1 = FUN_0ca27b7c(iRam200cecf0,0x728,auStack_68);
  if (iVar1 < 0) {
    piVar4 = (int *)FUN_0ca40254();
    iVar1 = *piVar4;
    puVar5 = (undefined4 *)FUN_0ca40254();
    iVar1 = -iVar1;
    FUN_0ca4ef40(3,0,0x2cbcedc0,0x2cbcb8a4,0x2cbcec48,0x2cd78ebc,*puVar5);
  }
  else {
    func_0x0c596e18(auStack_40,0);
    iVar1 = FUN_0ca21698(2,2,0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbcec20,0x2cbcb8a4,0x2cbcec48,0x2cd78ea4,-iVar1);
      iRam200cecf4 = -1;
    }
    else {
      FUN_0ca4ecfc(auStack_40,0x2cbcec18,0x10);
      iStack_30 = FUN_0ca44318(auStack_40);
      iVar2 = FUN_0ca27b7c(iVar1,0x709,auStack_40);
      if (iVar2 < 0) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cbcedec,0x2cbcb8a4,0x2cbcec48,0x2cd78ea4,*puVar5);
        FUN_0ca2661c(iVar1);
        iRam200cecf4 = -1;
      }
      else {
        FUN_0ca2661c(iVar1);
        iRam200cecf4 = iStack_30;
        if (0 < iStack_30) {
          uVar3 = FUN_0c1d9534();
          iVar1 = FUN_0c279398(uVar3,0x200cecf8,iRam200cecf0);
          if (-1 < iVar1) {
            uVar3 = FUN_0c1d9534();
            FUN_0c2809d0(uVar3,0x200ced58);
            FUN_0ca4ef40(6,0,0x2cbcee68,0x2cbcb8a4,0x2cbcec48,0x2cd78ebc,0x2cbcec18,iRam200cecf4);
            return 0;
          }
          FUN_0ca4ef40(3,0,0x2cbcee40,0x2cbcb8a4,0x2cbcec48,0x2cd78ebc,iVar1);
          goto LAB_0c1e4372;
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cbcee18,0x2cbcb8a4,0x2cbcec48,0x2cd78ebc);
    iVar1 = -5;
  }
LAB_0c1e4372:
  FUN_0ca2661c(iRam200cecf0);
  iRam200cecf0 = 0xffffffff;
  return iVar1;
}



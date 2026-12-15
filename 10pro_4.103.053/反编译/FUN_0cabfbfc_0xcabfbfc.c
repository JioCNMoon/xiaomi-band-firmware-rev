// FUN_0cabfbfc @ 0xcabfbfc  (thumb)

undefined4 FUN_0cabfbfc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  uVar1 = FUN_0caaf2b4(0x2cd0ea3c);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd0ee24);
  }
  iVar5 = *(int *)(param_1 + 0x38);
  iVar3 = *(int *)(iVar5 + 0x2e8);
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    iVar4 = *(int *)(iVar2 + 4);
    if (iVar3 != iVar2) {
      do {
        FUN_0c914ef4();
        iVar2 = *(int *)(iVar5 + 0x2e8);
        bVar6 = iVar4 != iVar2;
        iVar4 = *(int *)(iVar4 + 4);
      } while (bVar6);
    }
    FUN_0c914ef4(iVar2);
    *(undefined4 *)(iVar5 + 0x2e8) = 0;
  }
  FUN_0cabfcfc(param_1);
  return 0;
}



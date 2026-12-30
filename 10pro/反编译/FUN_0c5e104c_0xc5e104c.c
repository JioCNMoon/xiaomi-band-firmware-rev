// FUN_0c5e104c @ 0xc5e104c  (thumb)

void FUN_0c5e104c(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  if (iRam200ddd48 < 0) {
    FUN_0c130d20(4,0x2cbf840c,0x2cbf71b0,0x2cd42ba8);
    return;
  }
  FUN_0c5e0df4();
  bRam200ddd44 = bRam200ddd46;
  uVar3 = (uint)bRam200ddd46;
  iVar1 = iRam200ddd48 * 8;
  bVar2 = *(byte *)(iVar1 + 0x200ddd4c);
  uVar7 = (uint)bVar2;
  iVar4 = iRam200ddd48 + -1;
  iVar5 = iRam200ddd48 * 8;
  bRam200ddd45 = bRam200ddd46;
  iRam200ddd48 = iVar4;
  if (uVar3 == 10) {
    if (param_2 != 0) {
      if (*(int *)(uVar7 * 0x10 + 0x2cd42c18) == 0) {
        bRam200ddd44 = bRam200ddd46;
        bRam200ddd46 = bVar2;
        iRam20124328 = param_2;
        return;
      }
      bRam200ddd46 = bVar2;
      iRam20124328 = param_2;
      func_0x0c4c8a30(param_1);
      uVar6 = *(undefined4 *)((uint)bRam200ddd46 * 0x10 + 0x2cd42c14);
      goto LAB_0c5e1126;
    }
    iRam20124328 = *(int *)(iVar1 + 0x200ddd50);
    bRam200ddd46 = bVar2;
  }
  else {
    if (*(int *)(uVar3 * 0x10 + 0x2cd42c1c) == 0) {
      bRam200ddd46 = bVar2;
      iRam20124328 = param_2;
      if (param_2 == 0) {
        iRam20124328 = *(int *)(iVar1 + 0x200ddd50);
      }
    }
    else {
      bRam200ddd44 = bVar2;
      FUN_0c130d20(6,0x2cbf8374,0x2cbf71b0,0x2cd42bbc,*(undefined4 *)(uVar3 * 0x10 + 0x2cd42c14));
      (**(code **)((uint)bRam200ddd45 * 0x10 + 0x2cd42c1c))(param_1,0);
      bRam200ddd44 = 10;
      bRam200ddd46 = *(byte *)(iVar1 + 0x200ddd4c);
      uVar7 = (uint)bRam200ddd46;
      uVar3 = (uint)bRam200ddd45;
      iRam20124328 = param_2;
      if (param_2 == 0) {
        iRam20124328 = *(int *)(iVar1 + 0x200ddd50);
      }
      if (uVar3 == 10) goto LAB_0c5e1104;
    }
    bRam200ddd44 = 10;
    if (uVar7 != 10) {
      FUN_0c130d20(6,0x2cbf8398,0x2cbf71b0,0x2cd42bbc,*(undefined4 *)(uVar3 * 0x10 + 0x2cd42c14),
                   *(undefined4 *)(uVar7 * 0x10 + 0x2cd42c14));
      uVar7 = (uint)bRam200ddd46;
    }
  }
LAB_0c5e1104:
  if (*(int *)(uVar7 * 0x10 + 0x2cd42c18) == 0) {
    return;
  }
  func_0x0c4c8a30(param_1);
  uVar6 = *(undefined4 *)((uint)bRam200ddd46 * 0x10 + 0x2cd42c14);
  if (param_2 == 0) {
    param_2 = *(int *)(iVar5 + 0x200ddd50);
  }
LAB_0c5e1126:
  FUN_0c130d20(6,0x2cbf83e0,0x2cbf71b0,0x2cd42bbc,uVar6,param_2);
  (**(code **)((uint)bRam200ddd46 * 0x10 + 0x2cd42c18))(param_1,iRam20124328);
  return;
}



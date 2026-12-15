// FUN_0c6c1b88 @ 0xc6c1b88  (thumb)

void FUN_0c6c1b88(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_94;
  int iStack_90;
  undefined *puStack_8c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_48;
  
  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c5966b0(iVar5,&UNK_0c5f7ca1);
    if ((((0 < *(int *)(iVar5 + 0x44)) && (0 < *(int *)(iVar5 + 0x48))) &&
        (*(int *)(iVar5 + 0x50) != 0)) && (*(int *)(iVar5 + 0x54) != 0)) {
      FUN_0c5f7c10(iVar5,*(undefined4 *)(iVar5 + 0x4c));
    }
    func_0x0c5963e8(iVar5,0x2cc44ecc);
    uStack_94 = CONCAT13(uStack_94._3_1_,0x990000);
    uStack_94 = CONCAT22(uStack_94._2_2_,0x9999);
    func_0x0c597000(iVar5,uStack_94,0);
    uVar1 = func_0x0c596de8(iVar5);
    uVar2 = func_0x0c596fa0(iVar5);
    iVar4 = *(int *)(iVar5 + 0x44);
    if (((((0 < iVar4) && (iVar3 = *(int *)(iVar5 + 0x48), 0 < iVar3)) &&
         (((uVar1 & 0x60000000) == 0 || ((uVar1 & 0x60000000) == 0x60000000)))) &&
        (((uVar2 & 0x60000000) == 0 || ((uVar2 & 0x60000000) == 0x60000000)))) &&
       ((0 < (int)uVar1 && (0 < (int)uVar2)))) {
      iVar4 = (int)(iVar4 + uVar1 * 0x100 + -1) / iVar4;
      iVar3 = (int)(iVar3 + uVar2 * 0x100 + -1) / iVar3;
      if ((*(int *)(iVar5 + 0x50) != iVar4) || (*(int *)(iVar5 + 0x54) != iVar3)) {
        if ((*(int *)(iVar5 + 0x50) != 0) && (*(int *)(iVar5 + 0x54) != 0)) {
          FUN_0c5f7c10(iVar5,*(undefined4 *)(iVar5 + 0x4c));
        }
        func_0x0c5965f0(iVar5,iVar4);
        func_0x0c596950(iVar5,iVar3);
        if ((((0 < *(int *)(iVar5 + 0x44)) && (0 < *(int *)(iVar5 + 0x48))) &&
            (*(int *)(iVar5 + 0x50) != 0)) && (*(int *)(iVar5 + 0x54) != 0)) {
          FUN_0c5f7c10(iVar5,*(undefined4 *)(iVar5 + 0x4c));
        }
      }
    }
    func_0x0c595d30(&iStack_90);
    uStack_68 = 0;
    puStack_8c = &UNK_0c5f7ca1;
    uStack_64 = 0xcf000000;
    uStack_60 = 0x45610000;
    uStack_5c = 2000;
    uStack_48 = 0xffff;
    iStack_90 = iVar5;
    func_0x0c597680(&iStack_90);
    return;
  }
  FUN_0c5f7f34();
  (*(code *)0x1c0733f5)(iVar5,0);
  return;
}



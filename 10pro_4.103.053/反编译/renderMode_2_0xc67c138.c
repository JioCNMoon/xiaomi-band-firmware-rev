// renderMode_2 @ 0xc67c138  (thumb)

/* WARNING: Possible PIC construction at 0x0c67c1a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67c1ac) */

void renderMode_2(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 != 0) && (uVar4 = param_3 - 1, uVar4 < 5)) {
    uVar2 = FUN_0ca41974(*(undefined4 *)(((uint)bRam20107c4c * 5 + uVar4) * 4 + 0x200db868));
    bVar5 = -1 < (int)uRam200db890;
    bVar1 = uVar4 == uRam200db890;
    iVar3 = FUN_0c5f7a38(param_2);
    if (iVar3 == 0) {
      iVar3 = FUN_0c5f77ac(param_2);
      if (iVar3 != 0) {
        func_0x0c5973b8(iVar3,0x2cbe8de4,uVar2);
      }
      func_0x0c5964a8(param_2,&UNK_0c67c4f5);
    }
    else {
      FUN_0c88e5a8(iVar3,bVar5 && bVar1);
      iVar3 = FUN_0c5f77ac(param_2);
      if (iVar3 != 0) {
        func_0x0c5973b8(iVar3,0x2cbe8de4,uVar2);
      }
      func_0x0c5964a8(param_2,&UNK_0c67c4f5);
    }
    (*(code *)0x2c6c0d)(param_2,&UNK_0c67c4f5,7,param_3);
    return;
  }
  return;
}



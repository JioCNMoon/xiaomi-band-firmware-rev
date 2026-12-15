// FUN_0c6f1d34 @ 0xc6f1d34  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f1da4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f1da8) */
/* WARNING: Removing unreachable block (ram,0x0c6f1dc8) */

void FUN_0c6f1d34(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c);
  if (*(int *)(iRam20109ae8 + 0x18) != 0) {
    func_0x0c596cf0(*(int *)(iRam20109ae8 + 0x18),1);
  }
  iVar1 = FUN_0c6b54e4();
  if (iVar1 == 0) {
    FUN_0c6b54e4();
LAB_0c6f1dd0:
    FUN_0ca4ef40(6,0,0x2cc76c2c,0x2cc0608c);
    iVar1 = *(int *)(iRam20109ae8 + 0x18);
  }
  else {
    iVar2 = FUN_0c907a78();
    if (iVar2 == 0) {
      FUN_0ca4ef40(4,0,0x2cc76c04,0x2cc0608c);
      FUN_0c6b54e4();
      goto LAB_0c6f1dd0;
    }
    iVar1 = FUN_0c88eb94(iVar1,0xf,iVar2);
    if (iVar1 != 1) {
      FUN_0c907b98(iVar2);
      FUN_0c6b54e4();
      goto LAB_0c6f1dd0;
    }
    iVar3 = FUN_0c6b54e4();
    iVar1 = iRam20109ae8;
    if (iVar3 != 0) {
      uVar4 = func_0x0c5965a8();
      iVar3 = iRam20109ae8;
      *(undefined4 *)(iVar1 + 0x3c) = uVar4;
      func_0x0c5963e8(*(undefined4 *)(iVar3 + 0x3c),iVar2);
      uVar4 = 0x10;
      iVar1 = *(int *)(iRam20109ae8 + 0x3c);
      goto SUB_0c5964b8;
    }
    FUN_0ca4ef40(6,0,0x2cc76c2c,0x2cc0608c);
    func_0x0c595e08(iVar2);
    FUN_0c907b98(iVar2);
    iVar1 = *(int *)(iRam20109ae8 + 0x18);
  }
  if (iVar1 == 0) {
    return;
  }
  uVar4 = 1;
SUB_0c5964b8:
  (*(code *)0x1c029345)(iVar1,uVar4);
  return;
}



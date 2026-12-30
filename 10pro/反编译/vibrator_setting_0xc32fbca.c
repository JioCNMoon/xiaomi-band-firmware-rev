// vibrator_setting @ 0xc32fbca  (thumb)

int vibrator_setting(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = param_1 + 3;
  if (((param_1 != 0) && (param_2 != 0)) && (0xf3f < (uint)(param_2 << 3))) {
    uStack_14 = param_4;
    iVar1 = FUN_0c32fe6c(&iStack_18,0xc);
    FUN_0c32fde0(&iStack_18,6);
    uVar2 = FUN_0c32fe6c(&iStack_18,10);
    FUN_0c32fde0(&iStack_18,4);
    FUN_0c32fde0(&iStack_18,2);
    FUN_0c330074(&iStack_18,0xe);
    FUN_0c32fde0(&iStack_18,8);
    FUN_0c32fe6c(&iStack_18,0x10);
    FUN_0c32ff80(&iStack_18,8);
    FUN_0c330074(&iStack_18,0x10);
    FUN_0c330168(&iStack_18,0x16);
    FUN_0c32fe6c(&iStack_18,10);
    FUN_0c330074(&iStack_18,0x10);
    FUN_0c330074(&iStack_18,0x10);
    FUN_0c330168(&iStack_18,0x20);
    FUN_0c330074(&iStack_18,0x10);
    FUN_0c32fef8(&iStack_18,0x20);
    FUN_0c330074(&iStack_18,0x10);
    FUN_0c32fef8(&iStack_18,0x20);
    iVar3 = FUN_0c32fe6c(&iStack_18,0x10);
    if ((iVar1 == 0x3fb) && (uVar2 < 0x400)) {
      return ((uVar2 + 0x800) * 0x93a8 + iVar3) * 0x10 + 0x12d53d6e;
    }
    FUN_0c32fd4c(3,0x2cb62478,uVar2);
  }
  return 0;
}



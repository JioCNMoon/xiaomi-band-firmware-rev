// FUN_0c64ef9c @ 0xc64ef9c  (thumb)

undefined4 FUN_0c64ef9c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_38 [36];
  
  if ((param_1 == 0) || (10 < param_2 - 1U)) {
    FUN_0ca4ef40(3,0,0x2cc54968,0x2cdca424,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = param_1 + param_2 * 8;
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined2 *)(param_1 + param_2 * 8) = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc54ab4,0x2cdca424,*(undefined4 *)(param_2 * 4 + 0x2cdca3e0));
    if (param_2 == 6) {
      return 0;
    }
    FUN_0ca46938(auStack_38,0x20,0x2cc549c8,param_2);
    uVar1 = FUN_0c654360(auStack_38);
  }
  return uVar1;
}



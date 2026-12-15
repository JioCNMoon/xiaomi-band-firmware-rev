// FUN_0c8f8c5c @ 0xc8f8c5c  (thumb)

undefined4 FUN_0c8f8c5c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd4dd0,0x2ccd4a54,0x2ce041f0);
  }
  else {
    iVar3 = 0;
    iVar2 = 0x20118c10;
    do {
      if ((*(int *)(iVar2 + 4) != 0) &&
         (iVar1 = func_0x0c597140(*(undefined4 *)(iVar2 + 8),param_1), iVar1 == 0)) {
        return *(undefined4 *)(iVar3 * 0x28 + 0x20118c14);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x28;
    } while (iVar3 != 10);
  }
  return 0;
}



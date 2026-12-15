// FUN_0c170188 @ 0xc170188  (thumb)

undefined1 FUN_0c170188(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  if (*(char *)(param_2 + 0x10) == '\x01') {
    iVar1 = FUN_0c16fd9c(*(undefined4 *)(param_2 + 0xc));
    if (iVar1 == 0) {
      FUN_0c175ce8(2,0x2cbdf830,0xc2,0x2cd86138,0x2cbdf95c);
    }
    else {
      *(int *)(param_2 + 0x2c) = iVar1;
      if (*(char *)(param_2 + 6) != '\0') {
        return 1;
      }
      iVar2 = FUN_0c171844();
      if (iVar2 == 0) {
        return 1;
      }
      uStack_30 = *(undefined1 *)(param_2 + 0x10);
      uStack_34 = *(undefined4 *)(param_2 + 0xc);
      uStack_38 = *(undefined4 *)(iVar1 + 0xc);
      iVar2 = FUN_0c14b590(param_1,&uStack_38,iVar1,0);
      if (iVar2 != 0) {
        *(int *)(param_2 + 0x44) = iVar2;
        return 1;
      }
      FUN_0c146b58(iVar1);
    }
  }
  return 0;
}



// FUN_0c545cb8 @ 0xc545cb8  (thumb)

undefined4 FUN_0c545cb8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if ((*(char *)(param_1 + 0x45) != '\0') && (param_2 != 0)) {
    iVar2 = *(int *)(param_1 + 0x48);
    FUN_0ca4584c(iVar2);
    if (*(char *)(iVar2 + 0x18d8) == '\0') {
      func_0x0c595e30(iVar2 + 0x18e0,param_2,0x90,0,param_4);
      *(undefined1 *)(iVar2 + 0x18d8) = 1;
      iVar1 = FUN_0c541910(iVar2 + 0x80);
      if (iVar1 != 0) {
        FUN_0c541dc4();
      }
      FUN_0ca45378(iVar2 + 0x38);
      FUN_0ca458a8(iVar2);
      return 0;
    }
    FUN_0ca458a8(iVar2);
    return 0xfffffff0;
  }
  return 0xffffffea;
}



// FUN_0c7802a4 @ 0xc7802a4  (thumb)

int FUN_0c7802a4(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined1 uStack_11;
  
  uStack_11 = (undefined1)param_2;
  iVar1 = FUN_0c72ad7c(param_1,0xe,1,&uStack_11);
  if (iVar1 == 0) {
    uStack_11 = (undefined1)(param_2 >> 1);
    iVar1 = FUN_0c72ad7c(*piRam2013c48c + 8,0,1,&uStack_11);
    if (iVar1 != 0) {
      iVar1 = FUN_0c77ece0(param_1,*(undefined4 *)(iVar1 + 8),
                           (uint)CONCAT12(*(undefined1 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4)),
                           param_2 << 0x10 | (uint)*(byte *)(iVar1 + 1) << 8 | 1);
      return iVar1;
    }
  }
  return iVar1;
}



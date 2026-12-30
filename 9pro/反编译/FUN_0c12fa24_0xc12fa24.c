// FUN_0c12fa24 @ 0xc12fa24  (thumb)

undefined4 FUN_0c12fa24(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200a19c8)(1,0x1b8,param_3,pcRam200a19c8,param_4);
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    check_wrist_uid_remove(iVar1 + 0x18,param_1);
    *(int *)(param_1 + 0x124) = iVar1;
    if (*(char *)(param_1 + 0xbac) == '\x1e') {
      if (-1 < *(int *)(*(int *)(param_2 + 0x230) + 0x4c) << 0x1f) {
        FUN_0c12f298(param_1,0x2c655bda);
        return 3;
      }
      *(undefined1 *)(param_2 + 0x2dd) = 5;
    }
    uVar2 = 0;
  }
  return uVar2;
}



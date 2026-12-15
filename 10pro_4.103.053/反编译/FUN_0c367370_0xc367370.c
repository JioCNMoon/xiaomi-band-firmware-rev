// FUN_0c367370 @ 0xc367370  (thumb)

void FUN_0c367370(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      uStack_4 = param_4;
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        apuStack_24[0] = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cc00ef4,apuStack_24);
      }
      return;
    }
  }
  else {
    FUN_0c367948(*param_2,param_2 + 0x10,*(undefined4 *)(param_2 + 4));
  }
  return;
}



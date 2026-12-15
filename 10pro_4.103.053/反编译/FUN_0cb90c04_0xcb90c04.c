// FUN_0cb90c04 @ 0xcb90c04  (thumb)

undefined4 FUN_0cb90c04(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_1[3];
  FUN_0cb5f1e4(0x2cd74400,*param_1,*param_2,*(undefined2 *)(param_2 + 2));
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    if (pcRam2014f948 != (code *)0x0) {
      (*pcRam2014f948)(uVar1,*param_2,*(undefined2 *)(param_2 + 2),*(undefined4 *)(param_2 + 4));
      return 1;
    }
  }
  else if (pcRam2014f928 != (code *)0x0) {
    (*pcRam2014f928)(uVar1,0,*param_2,*(undefined4 *)(param_2 + 4),*(undefined2 *)(param_2 + 2));
  }
  return 1;
}



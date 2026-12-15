// FUN_0cb8a270 @ 0xcb8a270  (thumb)

undefined4 FUN_0cb8a270(undefined1 *param_1)

{
  int iVar1;
  
  if (pcRam2014f88c != (code *)0x0) {
    iVar1 = FUN_0cb892ac();
    FUN_0cb5f1e4(0x2cd737f0,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,
                 param_1[6]);
    if (iVar1 != 0) {
      (*pcRam2014f88c)(iVar1,param_1 + 8,param_1 + 0x18);
    }
  }
  return 0;
}



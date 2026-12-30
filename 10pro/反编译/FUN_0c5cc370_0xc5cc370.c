// FUN_0c5cc370 @ 0xc5cc370  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5cc370(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    uRam20121ee8 = *param_2;
    uRam20121eec = param_2[1];
  }
  if (iRam20121efc != 0) {
    *_FUN_0c5cc3ac = 0;
    func_0x0c4c8c08();
    iRam20121efc = 0;
  }
  iRam20121efc = func_0x0c4c7ed0(&UNK_0c68c0e5,500,param_1);
  return;
}



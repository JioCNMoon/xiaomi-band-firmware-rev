// FUN_0cbb638a @ 0xcbb638a  (thumb)

undefined4 FUN_0cbb638a(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffff93;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (param_3 != 7) {
      if (param_3 != 1) {
        return 0xffffff91;
      }
      uVar1 = param_1[1];
      *param_2 = *param_1;
      param_2[1] = uVar1;
    }
    return 0;
  }
  return 0xffffff88;
}



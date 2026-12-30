// FUN_0c4de2e6 @ 0xc4de2e6  (thumb)

undefined4 * FUN_0c4de2e6(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puStack_c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    puStack_c = (undefined4 *)0x0;
  }
  else {
    puStack_c = *(undefined4 **)(param_1 + 8);
    if (param_3 == 0) {
      while ((puStack_c != (undefined4 *)0x0 &&
             (iVar1 = FUN_0c4dc60c(param_2,puStack_c[8]), iVar1 != 0))) {
        puStack_c = (undefined4 *)*puStack_c;
      }
    }
    else {
      while (((puStack_c != (undefined4 *)0x0 && (puStack_c[8] != 0)) &&
             (iVar1 = func_0x0c434c78(param_2,puStack_c[8]), iVar1 != 0))) {
        puStack_c = (undefined4 *)*puStack_c;
      }
    }
    if ((puStack_c == (undefined4 *)0x0) || (puStack_c[8] == 0)) {
      puStack_c = (undefined4 *)0x0;
    }
  }
  return puStack_c;
}



// FUN_0ca9a780 @ 0xca9a780  (thumb)

int FUN_0ca9a780(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iStack_1c;
  undefined1 uStack_18;
  undefined1 *puStack_14;
  
  iStack_1c = 0;
  uStack_18 = 0;
  puStack_14 = (undefined1 *)0x0;
  iVar1 = FUN_0ca708c8(param_1,param_2,&iStack_1c);
  if (iVar1 != 0) {
    return iVar1 + -0x2500;
  }
  if (iStack_1c == 0) {
    *param_3 = 0;
    return 0;
  }
  if (iStack_1c == 1) {
    *param_3 = *puStack_14;
    iVar1 = 0;
  }
  else {
    iVar1 = -0x2564;
  }
  return iVar1;
}



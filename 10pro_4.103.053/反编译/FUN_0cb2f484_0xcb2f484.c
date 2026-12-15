// FUN_0cb2f484 @ 0xcb2f484  (thumb)

undefined4 FUN_0cb2f484(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  uStack_c = 0;
  iStack_18 = param_3[1] << 0x10;
  uStack_14 = *param_3;
  iVar1 = FUN_0c61bf94(*param_2,&iStack_18,0x10);
  if (iVar1 < 0) {
    if (iVar1 == -2) {
      uVar2 = 1;
    }
    else {
      FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18578);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



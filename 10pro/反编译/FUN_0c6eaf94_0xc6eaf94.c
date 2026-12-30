// FUN_0c6eaf94 @ 0xc6eaf94  (thumb)

int FUN_0c6eaf94(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iStack_c = 0;
  func_0x0c4c8980(&iStack_30,0,0x24);
  iStack_30 = (*(code *)*param_3)(uRam2cd87e30);
  uStack_2c = uRam2cd87e30;
  uStack_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_1c = param_2;
  if ((iStack_30 != 0) && (iVar1 = FUN_0c6eb284(param_1,&iStack_30), iVar1 != 0)) {
    FUN_0c6ea346(&iStack_30);
    if (param_3[2] == 0) {
      iStack_c = (*(code *)*param_3)(iStack_28 + 1);
      if (iStack_c != 0) {
        uVar2 = uStack_2c;
        if (iStack_28 + 1U <= uStack_2c) {
          uVar2 = iStack_28 + 1U;
        }
        func_0x0c4c8db0(iStack_c,iStack_30,uVar2);
        *(undefined1 *)(iStack_28 + iStack_c) = 0;
        (*(code *)param_3[1])(iStack_30);
        return iStack_c;
      }
    }
    else {
      iVar1 = (*(code *)param_3[2])(iStack_30,iStack_28 + 1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iStack_c = 0;
    }
  }
  if (iStack_30 != 0) {
    (*(code *)param_3[1])(iStack_30);
  }
  if (iStack_c != 0) {
    (*(code *)param_3[1])(iStack_c);
  }
  return 0;
}



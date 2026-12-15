// FUN_0cb19c10 @ 0xcb19c10  (thumb)

int FUN_0cb19c10(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0cbbb510(&iStack_34,0,0x24);
  iStack_34 = (*(code *)*param_3)(0x100);
  uStack_30 = 0x100;
  uStack_1c = *param_3;
  uStack_18 = param_3[1];
  uStack_14 = param_3[2];
  uStack_20 = param_2;
  if ((iStack_34 != 0) && (iVar1 = FUN_0cb19afc(param_1,&iStack_34), iVar1 != 0)) {
    FUN_0cb195b6(&iStack_34);
    if ((code *)param_3[2] == (code *)0x0) {
      iVar1 = (*(code *)*param_3)(iStack_2c + 1);
      if (iVar1 != 0) {
        uVar2 = iStack_2c + 1U;
        if (uStack_30 <= iStack_2c + 1U) {
          uVar2 = uStack_30;
        }
        func_0x0cbbb388(iVar1,iStack_34,uVar2);
        *(undefined1 *)(iVar1 + iStack_2c) = 0;
        (*(code *)param_3[1])(iStack_34);
        return iVar1;
      }
    }
    else {
      iVar1 = (*(code *)param_3[2])(iStack_34,iStack_2c + 1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if (iStack_34 != 0) {
    (*(code *)param_3[1])(iStack_34);
    iStack_34 = 0;
  }
  return iStack_34;
}



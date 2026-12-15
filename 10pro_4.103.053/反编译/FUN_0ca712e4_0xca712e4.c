// FUN_0ca712e4 @ 0xca712e4  (thumb)

int FUN_0ca712e4(uint *param_1,uint param_2,undefined4 param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if (param_5 == 0) {
    if ((int)(uVar1 - param_2) < 1) {
      return -0x6c;
    }
    *param_1 = uVar1 - 1;
    *(undefined1 *)(uVar1 - 1) = 0;
    uVar1 = *param_1;
    if ((int)(uVar1 - param_2) < 1) {
      return -0x6c;
    }
    *param_1 = uVar1 - 1;
    param_5 = 2;
    *(undefined1 *)(uVar1 - 1) = 5;
    uVar1 = *param_1;
  }
  if ((param_2 <= uVar1) && (param_4 <= uVar1 - param_2)) {
    *param_1 = uVar1 - param_4;
    func_0x0cbbb388(uVar1 - param_4,param_3,param_4);
    iVar2 = FUN_0ca70f38(param_1,param_2,param_4);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = *param_1;
    if (0 < (int)(uVar1 - param_2)) {
      iVar2 = iVar2 + param_4 + 1;
      *param_1 = uVar1 - 1;
      *(undefined1 *)(uVar1 - 1) = 6;
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar3 = FUN_0ca70f38(param_1,param_2,param_5 + iVar2);
      if (iVar3 < 0) {
        return iVar3;
      }
      uVar1 = *param_1;
      if (0 < (int)(uVar1 - param_2)) {
        *param_1 = uVar1 - 1;
        *(undefined1 *)(uVar1 - 1) = 0x30;
        return iVar3 + param_5 + iVar2 + 1;
      }
    }
  }
  return -0x6c;
}



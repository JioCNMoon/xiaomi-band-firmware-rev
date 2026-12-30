// FUN_0c3e4874 @ 0xc3e4874  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3e4874(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar1 = FUN_0c0fff02(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar1 == 0) {
    *(undefined **)(param_1 + 0x1c) = &UNK_0c2582bd;
  }
  else {
    iVar1 = FUN_0c0fff38(param_2,0xffffffff,0);
    *(undefined **)(param_1 + 0x1c) = &UNK_0c2582bd;
    if ((iVar1 != 0) && (iVar2 = func_0x0c434c78(iVar1,0x2c707858), iVar2 != 0)) {
      iVar2 = func_0x0c434c78(iVar1,0x2c7593f3);
      if (iVar2 == 0) {
        puVar3 = &UNK_0c2582e9;
      }
      else {
        iVar2 = func_0x0c434c78(iVar1,0x2c7593fb);
        if (iVar2 == 0) {
          puVar3 = &UNK_0c25831f;
        }
        else {
          iVar2 = func_0x0c434c78(iVar1,0x2c759404);
          if (iVar2 == 0) {
            puVar3 = &UNK_0c258359;
          }
          else {
            iVar2 = func_0x0c434c78(iVar1,0x2c759410);
            if (iVar2 == 0) {
              puVar3 = &UNK_0c258391;
            }
            else {
              iVar2 = func_0x0c434c78(iVar1,0x2c7409b6);
              if (iVar2 == 0) {
                puVar3 = &UNK_0c2583cb;
              }
              else {
                iVar1 = func_0x0c434c78(iVar1,_FUN_0c3e4934);
                if (iVar1 != 0) {
                  return;
                }
                puVar3 = &UNK_0c257055;
              }
            }
          }
        }
      }
      *(undefined **)(param_1 + 0x1c) = puVar3;
    }
  }
  return;
}



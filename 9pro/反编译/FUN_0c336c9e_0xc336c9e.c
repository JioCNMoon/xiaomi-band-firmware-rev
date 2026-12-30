// FUN_0c336c9e @ 0xc336c9e  (thumb)

void FUN_0c336c9e(int param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [16];
  
  auStack_2c[0] = param_2;
  if ((((param_1 != 0) && (iVar1 = FUN_0c3350c8(param_3), iVar1 != 0)) &&
      (iVar3 = *(int *)(iVar1 + 4), iVar3 != 0)) && (*(int *)(iVar1 + 0x20) << 0x1b < 0)) {
    FUN_0c334870(auStack_28,iVar3 + 0xc2,iVar3 + 0xc2,param_3 + 0x18,auStack_2c);
    iVar2 = FUN_0c06674e(auStack_28,param_3 + 8,0x10);
    if (iVar2 == 0) {
      func_0x0c4349f0(iVar3 + 0x4e,param_3 + 0x18,0x10);
      if (*(char *)(((*(int *)(iVar1 + 0x20) << 0x19) >> 0x1f) * -7 + iVar3 + 0x12) == '\0') {
        func_0x0c4349c0(iVar3,0,0x10);
      }
      if (*(int *)(iVar1 + 0x20) << 0x19 < 0) {
        FUN_0c331abe(iVar1,4);
      }
    }
    else {
      FUN_0c332530(iVar1,4);
    }
  }
  FUN_0c070790(param_3);
  return;
}



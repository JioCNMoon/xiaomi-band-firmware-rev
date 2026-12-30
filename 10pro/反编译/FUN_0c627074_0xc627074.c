// FUN_0c627074 @ 0xc627074  (thumb)

undefined4 FUN_0c627074(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  iVar1 = FUN_0c6094b0(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    lVar3 = FUN_0c609928(param_1,1,0);
    iVar1 = (int)((ulonglong)lVar3 >> 0x20);
    if (lVar3 < 0) {
      lVar3 = CONCAT44(-iVar1 - (uint)((int)lVar3 != 0),-(int)lVar3);
    }
    FUN_0c609dbc(param_1,iVar1,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
    return 1;
  }
  uVar2 = FUN_0c60c344(param_1,1);
  FUN_0c609da0(uVar2,param_1);
  return 1;
}



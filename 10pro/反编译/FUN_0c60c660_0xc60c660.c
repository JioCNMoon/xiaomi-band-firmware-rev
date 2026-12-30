// FUN_0c60c660 @ 0xc60c660  (thumb)

int FUN_0c60c660(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c6090bc(param_1,0xfffffffe);
    iVar1 = -1;
  }
  else {
    uVar2 = FUN_0c609078(param_1,param_2);
    FUN_0c60a338(param_1,uVar2,0,0);
    iVar1 = FUN_0c609928(param_1,0xffffffff,0);
    FUN_0c6090bc(param_1,0xfffffffe);
    if (iVar1 == 0) {
      iVar1 = FUN_0c609b38(param_1,uVar2);
      iVar1 = iVar1 + 1;
      iVar3 = iVar1 >> 0x1f;
    }
    else {
      iVar3 = iVar1 >> 0x1f;
      FUN_0c60a338(param_1,uVar2,iVar1,iVar3);
      FUN_0c60a980(param_1,uVar2,0,0);
    }
    FUN_0c60a980(param_1,uVar2,iVar1,iVar3);
  }
  return iVar1;
}



// FUN_0c353284 @ 0xc353284  (thumb)

int FUN_0c353284(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c27b8c0();
  iVar2 = FUN_0ca58054(0x4c);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x48) = param_1;
    *(undefined4 *)(iVar2 + 0x40) = param_2;
    *(undefined4 *)(iVar2 + 0x44) = param_3;
    *(int *)iVar2 = iVar2;
    iVar3 = FUN_0c27e734(uVar1,iVar2,0xc352ac5,0xc352a89,param_4);
    if (iVar3 == 0) {
      return iVar2;
    }
    FUN_0ca57f88(iVar2);
  }
  return 0;
}



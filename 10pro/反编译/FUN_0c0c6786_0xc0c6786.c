// FUN_0c0c6786 @ 0xc0c6786  (thumb)

undefined1
FUN_0c0c6786(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c076270(param_1,0x2cd1ab8c);
  if (iVar2 == 0) {
    FUN_0c0a9fa0(2,0x2cb8b7fc,0x9a,0x2cd1ab68,0x2cb8b844);
  }
  uVar1 = FUN_0c07c5e0(*(undefined4 *)(param_1 + 0x34));
  uVar3 = ABhKh(*(undefined4 *)(param_1 + 0x34));
  func_0x0c0c8040(uVar3,param_2,0);
  func_0x0c0c7ab8(uVar3,param_3,0);
  FUN_0c0c6384(uVar3,param_5);
  if (*(int *)(param_1 + 0x38) < *(int *)(param_2 + 0x10)) {
    *(int *)(param_1 + 0x38) = *(int *)(param_2 + 0x10);
  }
  func_0x0c0c7dd0(param_1,0x2d,0);
  return uVar1;
}



// FUN_0c9cc024 @ 0xc9cc024  (thumb)

undefined4 FUN_0c9cc024(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = param_1 + 8;
    FUN_0c9cbf00(*(undefined4 *)(param_1 + 0x1c));
    iVar1 = FUN_0c9cffa6(iVar3,param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = FUN_0c9cffa2(iVar3);
    }
    else {
      uVar2 = FUN_0c9cffa2(iVar3);
      FUN_0ca4ef40(1,0,0x2ce13f4e,0x2ce1cf3c,0x36,param_2,param_3,uVar2,
                   *(undefined4 *)(param_1 + 0x10));
    }
    FUN_0c9cbed4(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar2;
}



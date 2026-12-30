// FUN_0c4d0844 @ 0xc4d0844  (thumb)

undefined4 FUN_0c4d0844(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c4ce1f8();
  iVar2 = FUN_0c4ce168(10,uVar1);
  if (iVar2 == param_1) {
    return 2;
  }
  uVar1 = FUN_0c4ce1f8();
  iVar2 = FUN_0c4ce168(10,uVar1);
  if (param_1 + 1 == iVar2) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



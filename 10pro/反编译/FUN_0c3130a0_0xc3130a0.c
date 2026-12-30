// FUN_0c3130a0 @ 0xc3130a0  (thumb)

undefined4 FUN_0c3130a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 0xffffffea;
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar1 = FUN_0c176490();
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffffffea;
}



// INVALID_ARGUMENT @ 0xc3130a6  (thumb)

undefined4 INVALID_ARGUMENT(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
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



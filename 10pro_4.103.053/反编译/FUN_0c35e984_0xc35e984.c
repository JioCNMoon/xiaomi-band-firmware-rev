// FUN_0c35e984 @ 0xc35e984  (thumb)

undefined2 FUN_0c35e984(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_12;
  
  if (param_2 == 0) {
    return 0xffff;
  }
  if (param_3 != 1) {
    if (((uRam2014f950 & 0x300) == 0x300) && (param_2 != 0)) {
      FUN_0cbb5f88(uRam2014f4fc);
      iVar1 = FUN_0cb88f10(param_2);
      if (iVar1 == 0) {
        uVar2 = 0xffff;
      }
      else {
        uVar2 = *(undefined2 *)(iVar1 + 0xc);
      }
      FUN_0cbb5fa0(uRam2014f4fc);
      return uVar2;
    }
    return 0xffff;
  }
  uStack_12 = 0;
  FUN_0cb85854(&stack0xfffffff0,2,&uStack_12);
  return uStack_12;
}



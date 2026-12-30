// FUN_0c06677e @ 0xc06677e  (thumb)

undefined4 FUN_0c06677e(short *param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_2 == *param_1) {
    iVar1 = FUN_0c06674e(param_2,param_1,param_3,param_1,param_4);
    if (iVar1 == 0) {
      uVar2 = 0xffffffef;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



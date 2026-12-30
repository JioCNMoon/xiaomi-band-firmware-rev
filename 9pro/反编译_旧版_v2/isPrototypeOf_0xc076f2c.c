// isPrototypeOf @ 0xc076f2c  (thumb)

int isPrototypeOf(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1[1];
  uVar2 = uVar3;
  if (param_3 <= uVar3) {
    uVar2 = param_3;
  }
  iVar1 = FUN_0c06ee02(*param_1,param_2,uVar2);
  if ((iVar1 == 0) && (uVar3 != param_3)) {
    if (uVar3 < param_3) {
      iVar1 = -1;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}



// FUN_0c313360 @ 0xc313360  (thumb)

undefined4 FUN_0c313360(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) {
    iVar4 = 0;
    do {
      iVar1 = func_0x0c4c9518(*(undefined4 *)(param_1 + 0xc + iVar4 * 8),param_2);
      if (iVar1 == 0) {
        iVar3 = *(int *)(param_1 + iVar4 * 8 + 0x10);
        if (iVar3 == 0) {
          return param_3;
        }
        uVar2 = sgateway(iVar3,0,0);
        return uVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar3);
  }
  return param_3;
}



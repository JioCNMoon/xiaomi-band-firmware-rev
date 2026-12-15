// FUN_0c561c20 @ 0xc561c20  (thumb)

int FUN_0c561c20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = FUN_0ca53f70(param_1,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca53f70(param_2,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca2a488();
      if (iVar1 == 0) {
        return 0;
      }
      piVar3 = (int *)FUN_0ca40254();
      if (*piVar3 == 0x15) {
        iVar1 = FUN_0ca292d0(param_1);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        return -iVar1;
      }
      return -1;
    }
    iVar1 = FUN_0ca28f60(param_1,param_2);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      iVar1 = FUN_0ca4ef40(3,0,0x2cc2fea0,0x2cc2ef2c,param_1,param_2,*puVar2);
      return iVar1;
    }
  }
  return iVar1;
}



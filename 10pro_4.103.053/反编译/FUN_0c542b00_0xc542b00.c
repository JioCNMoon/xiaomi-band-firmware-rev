// FUN_0c542b00 @ 0xc542b00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c542b00(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar1 = FUN_0ca284b8(param_1,0x406,0x1a4);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2ade8,_FUN_0c542b64,0x129,param_1);
      piVar3 = (int *)FUN_0ca40254();
      return -*piVar3;
    }
    iVar2 = FUN_0ca2a76c(iVar1,param_2,param_3);
    FUN_0ca2661c(iVar1);
  }
  return iVar2;
}



// FUN_0c543930 @ 0xc543930  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c543930(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      if (*(char *)(param_1 + 0x1fc) == '\0') {
        iVar1 = FUN_0ca28e80();
      }
      else {
        iVar1 = alipay_get_dev_companyName(*(undefined4 *)(param_1 + 0x1f8));
      }
      if (-1 < iVar1) {
        return iVar1;
      }
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar2);
      FUN_0ca4ef40(3,0,0x2cc2b37c,_FUN_0c5439a8,0x212,param_1,uVar3);
      piVar4 = (int *)FUN_0ca40254();
      return -*piVar4;
    }
    FUN_0ca4ef40(3,0,0x2cc2b360,_FUN_0c5439a8,0x206);
  }
  return -0x16;
}



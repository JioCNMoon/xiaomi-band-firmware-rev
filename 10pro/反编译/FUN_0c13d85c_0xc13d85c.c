// FUN_0c13d85c @ 0xc13d85c  (thumb)

int FUN_0c13d85c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0c10ace8(param_1,auStack_1c,&uStack_20);
  if (iVar1 == 0) {
    iVar1 = FUN_0c13d7f8(uStack_20,param_2,param_3);
    FUN_0c0f979c(auStack_1c[0]);
  }
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}



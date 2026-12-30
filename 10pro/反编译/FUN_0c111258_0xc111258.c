// FUN_0c111258 @ 0xc111258  (thumb)

int FUN_0c111258(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c0f9700(param_1,&uStack_24);
  if (-1 < iVar1) {
    uStack_20 = param_2;
    uStack_1c = param_3;
    iVar1 = FUN_0c11119c(uStack_24,&uStack_20);
    FUN_0c0f979c(uStack_24);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = -iVar1;
  return -1;
}



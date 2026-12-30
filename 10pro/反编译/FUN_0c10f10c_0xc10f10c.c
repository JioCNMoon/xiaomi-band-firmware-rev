// FUN_0c10f10c @ 0xc10f10c  (thumb)

int FUN_0c10f10c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  iVar3 = FAn();
  FUN_0c0f979c(*(undefined4 *)(unaff_r7 + 4));
  if (iVar3 < 0) {
    iVar1 = -iVar3;
    piVar2 = (int *)FUN_0c1245bc();
    iVar3 = -1;
    *piVar2 = iVar1;
  }
  return iVar3;
}



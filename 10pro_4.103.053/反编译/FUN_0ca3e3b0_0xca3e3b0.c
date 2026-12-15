// FUN_0ca3e3b0 @ 0xca3e3b0  (thumb)

int * FUN_0ca3e3b0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)FUN_0ca57fd4(0x68);
  if (piVar1 == (int *)0x0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0xc;
  }
  else {
    iVar2 = FUN_0ca284b8(param_1,0xc01);
    if (-1 < iVar2) {
      *piVar1 = iVar2;
      return piVar1;
    }
    FUN_0ca57f88(piVar1);
  }
  return (int *)0x0;
}



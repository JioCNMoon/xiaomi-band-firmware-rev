// FUN_0c9cb5ea @ 0xc9cb5ea  (thumb)

int * FUN_0c9cb5ea(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_0ca57fd4(4);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_0ca58054(4);
  if (piVar1 != (int *)0x0) {
    if (piVar4 != (int *)0x0) {
      *piVar1 = *piVar4;
    }
    iVar2 = FUN_0ca58054(0x10);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca57f88(piVar1);
    }
    else {
      iVar2 = FUN_0ca461b4(iVar2,0,param_2);
      if (iVar2 == 0) {
        return piVar1;
      }
      FUN_0ca57f88(*piVar1);
      FUN_0ca57f88(piVar1);
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d13f,iVar2,*puVar3);
    }
  }
  return (int *)0x0;
}



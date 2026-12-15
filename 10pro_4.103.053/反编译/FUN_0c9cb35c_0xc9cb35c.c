// FUN_0c9cb35c @ 0xc9cb35c  (thumb)

int * FUN_0c9cb35c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)FUN_0ca58054(4);
  if (piVar1 != (int *)0x0) {
    if (param_1 != (int *)0x0) {
      *piVar1 = *param_1;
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



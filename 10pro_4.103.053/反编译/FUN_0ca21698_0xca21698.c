// FUN_0ca21698 @ 0xca21698  (thumb)

int FUN_0ca21698(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  
  bVar6 = (param_2 & 0x80000) == 0;
  uVar4 = 0x403;
  if (bVar6) {
    uVar4 = 3;
  }
  uVar5 = 0x443;
  if (bVar6) {
    uVar5 = 0x43;
  }
  if ((param_2 & 0x800) == 0) {
    uVar5 = uVar4;
  }
  iVar1 = FUN_0ca58054(0xc);
  if (iVar1 == 0) {
    iVar2 = 0xc;
  }
  else {
    iVar2 = FUN_0ca5d06c(param_1,param_2,param_3,iVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_0ca0f260(0x200ee5a4,uVar5,0,0,iVar1,0);
      if (-1 < iVar2) {
        return iVar2;
      }
      FUN_0ca5d134(iVar1);
    }
    FUN_0ca57f88(iVar1);
    iVar2 = -iVar2;
  }
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return -1;
}



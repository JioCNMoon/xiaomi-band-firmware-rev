// get_avaliable_heap @ 0xc8aa2fd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_avaliable_heap(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar2 = func_0x0c596478();
  uVar1 = _DAT_0c8aa330;
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      iVar3 = func_0x0c597210(param_1,iVar2);
      if ((iVar3 != 0) && (iVar4 = func_0x0c596168(iVar3,uVar1), iVar4 != 0)) {
        return iVar3;
      }
      bVar5 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar5);
  }
  return 0;
}



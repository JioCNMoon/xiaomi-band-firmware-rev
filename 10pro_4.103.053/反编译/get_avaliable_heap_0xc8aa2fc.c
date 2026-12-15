// get_avaliable_heap @ 0xc8aa2fc  (thumb)

int get_avaliable_heap(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = func_0x0c596478();
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      iVar2 = func_0x0c597210(param_1,iVar1);
      if ((iVar2 != 0) && (iVar3 = func_0x0c596168(iVar2,0x2cdfbbc8), iVar3 != 0)) {
        return iVar2;
      }
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  return 0;
}



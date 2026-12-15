// chldsId @ 0xc695721  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chldsId(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *_DAT_0c695764;
  if (iVar6 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c695770,_DAT_0c69576c,_DAT_0c695768);
    return;
  }
  iVar5 = *(int *)(iVar6 + 0x48);
  if (param_1 == 0) {
    if (0 < iVar5) {
      *(int *)(iVar6 + 0x48) = iVar5 + -1;
      uVar2 = _DAT_0c6950f4;
      piVar1 = _DAT_0c6950f0;
      if (iVar5 + -1 == 0) {
        if (*_DAT_0c6950f0 != 0) {
          func_0x0c8ee588();
          uVar4 = _DAT_0c6950fc;
          uVar3 = _DAT_0c6950f8;
          *piVar1 = 0;
          func_0x0ca4ef40(6,0,uVar4,uVar3,uVar2);
        }
        return;
      }
    }
  }
  else {
    *(int *)(iVar6 + 0x48) = iVar5 + 1;
    piVar1 = _DAT_0c6950ac;
    if (iVar5 == 0) {
      if (*_DAT_0c6950ac == 0) {
        iVar6 = func_0x0c8ee498(_DAT_0c6950b4,_DAT_0c6950b0);
        uVar4 = _DAT_0c6950c0;
        uVar3 = _DAT_0c6950bc;
        uVar2 = _DAT_0c6950b8;
        *piVar1 = iVar6;
        func_0x0ca4ef40(6,0,uVar4,uVar3,uVar2);
        return;
      }
      return;
    }
  }
  return;
}



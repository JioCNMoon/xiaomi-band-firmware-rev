// FUN_0c8245dc @ 0xc8245dc  (thumb)

int FUN_0c8245dc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc66bd0,0x2cdffde4);
    param_2 = 0;
  }
  else {
    if (*(int *)(param_2 + 0xb4) != 0) {
      uVar3 = FUN_0c8fd8bc();
      if ((int *)(param_2 + 0xb4) == (int *)0x0) {
        return 0;
      }
      iVar4 = *(int *)(param_2 + 0xb4);
      if (iVar4 != 0) {
        iVar6 = *(int *)(param_2 + 0xb8);
        if ((uVar3 < 0x23) && (0 < iVar4)) {
          iVar5 = 0;
          iVar2 = iVar6;
          do {
            iVar1 = iVar5 * 8;
            iVar5 = iVar5 + 1;
            if (*(byte *)(iVar6 + iVar1) == uVar3) {
              return *(int *)(iVar2 + 4);
            }
            iVar2 = iVar2 + 8;
          } while (iVar4 != iVar5);
        }
        return *(int *)(iVar6 + 4);
      }
      return 0;
    }
    param_2 = param_2 + 0x48;
  }
  return param_2;
}



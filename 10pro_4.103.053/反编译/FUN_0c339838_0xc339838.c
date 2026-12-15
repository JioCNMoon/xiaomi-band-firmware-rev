// FUN_0c339838 @ 0xc339838  (thumb)

int FUN_0c339838(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c3387bc();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0x204) != 0) {
    (**(code **)(*(int *)(param_1 + 0x200) + 0x10))();
  }
  if (*(int *)(param_1 + 0x1e8) == 0) {
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
      iVar1 = *(int *)(param_1 + 0x204);
      goto joined_r0x0c3398c2;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1e0) + (*(int *)(param_1 + 0x1e4) - 1U & param_3) * 4);
    if (iVar1 != 0) {
      do {
        if (param_4 == *(int *)(iVar1 + 0xc) && param_3 == *(uint *)(iVar1 + 8)) break;
        iVar1 = *(int *)(iVar1 + 0x2c);
      } while (iVar1 != 0);
      if (param_5 != (int *)0x0) {
        *param_5 = iVar1;
      }
      if (*(int *)(param_1 + 0x204) != 0) {
        (**(code **)(*(int *)(param_1 + 0x200) + 0x18))();
      }
      if (iVar1 == 0) {
        return -6;
      }
      return 0;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
      iVar1 = *(int *)(param_1 + 0x204);
      goto joined_r0x0c3398c2;
    }
  }
  iVar1 = *(int *)(param_1 + 0x204);
joined_r0x0c3398c2:
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x200) + 0x18))();
  }
  return -6;
}



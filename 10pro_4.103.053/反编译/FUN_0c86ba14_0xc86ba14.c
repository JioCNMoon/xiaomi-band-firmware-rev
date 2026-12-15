// FUN_0c86ba14 @ 0xc86ba14  (thumb)

void FUN_0c86ba14(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c86ba04(param_2);
    if (iVar1 != 0) {
LAB_0c86ba26:
      *param_1 = iVar1;
      return;
    }
    iVar1 = 0x200eaec8;
    do {
      if (param_2 == *(int *)(iVar1 + 0x14)) goto LAB_0c86ba26;
      iVar1 = *(int *)(iVar1 + 0x4c);
    } while (iVar1 != 0);
  }
  *param_1 = 0;
  return;
}



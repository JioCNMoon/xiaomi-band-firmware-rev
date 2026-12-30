// FUN_0c75f2fc @ 0xc75f2fc  (thumb)

void FUN_0c75f2fc(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    for (iVar1 = *(int *)(*piRam2013c3bc + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + -4)) {
      if (*(short *)(iVar1 + 2) == *param_3) {
        FUN_0c75f188();
        break;
      }
    }
  }
  status_init(param_3);
  return;
}



// FUN_0c0f70ae @ 0xc0f70ae  (thumb)

void FUN_0c0f70ae(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c083420(), iVar1 == 0)) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    *param_3 = iVar1;
    iVar1 = FUN_0c071170(iVar1 * 0x1c);
    *param_2 = iVar1;
    if (iVar1 == 0) {
      *param_3 = 0;
    }
    else {
      iVar2 = 0;
      for (iVar1 = *(int *)(param_1 + 4); iVar1 != param_1; iVar1 = *(int *)(iVar1 + 4)) {
        func_0x0c4349f0(*param_2 + iVar2,iVar1 + 8,0x1c);
        iVar2 = iVar2 + 0x1c;
      }
    }
  }
  return;
}



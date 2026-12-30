// FUN_0c14d190 @ 0xc14d190  (thumb)

void FUN_0c14d190(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x8c);
  if (*(char *)(*(int *)(param_1 + 0x18) + 0x88) == '\0') {
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = FUN_0c14b142(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  FUN_0c14d10e(param_1,param_2,param_3,param_4,bVar1);
  return;
}



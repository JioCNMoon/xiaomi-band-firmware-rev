// FUN_0c28a78c @ 0xc28a78c  (thumb)

void FUN_0c28a78c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 != 0) {
    if (iRam200ce8d4 != 0) {
      outline_width();
      iRam200ce8d4 = 0;
    }
    (*(code *)param_1[6])(param_1);
    FUN_0c1c2784(iVar2);
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  return;
}



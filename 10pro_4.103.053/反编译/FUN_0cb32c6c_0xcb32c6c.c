// FUN_0cb32c6c @ 0xcb32c6c  (thumb)

void FUN_0cb32c6c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((*(int *)(param_1 + 0x60) == 0) || (*(uint *)(param_1 + 100) == 0)) {
    *param_2 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(param_1 + 8);
    pcVar2 = (code *)(*(undefined4 **)(param_1 + 8))[4];
    if ((uint)param_2[1] < *(uint *)(param_1 + 100)) {
      (*pcVar2)(uVar1,*param_2,*(int *)(param_1 + 0x60),param_2[1]);
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + param_2[1];
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) - param_2[1];
    }
    else {
      (*pcVar2)(uVar1,*param_2);
      param_2[1] = *(undefined4 *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
    }
  }
  return;
}



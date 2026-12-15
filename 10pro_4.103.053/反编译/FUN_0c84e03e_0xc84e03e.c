// FUN_0c84e03e @ 0xc84e03e  (thumb)

void FUN_0c84e03e(int param_1)

{
  FUN_0ca4ef40(6,0,0x2ccbc308,0x2ccbb310,0x2cdefc1c,param_1,*(undefined4 *)(param_1 + 0x418));
  if (*(int *)(param_1 + 0x418) != 0) {
    FUN_0c842268();
    *(undefined4 *)(param_1 + 0x418) = 0;
  }
  if (*(int *)(param_1 + 0x428) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x428) + 0x18) = 0;
  }
  (*(code *)0x1c066089)(param_1);
  return;
}



// app_tomatotimer_register_9 @ 0xc576e94  (thumb)

undefined4 app_tomatotimer_register_9(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(byte *)(*param_2 + 2) < 2) {
    uVar2 = FUN_0c576b40();
    return uVar2;
  }
  uVar1 = (**(code **)(*param_1 + 0xc))();
  if (*(byte *)(*param_2 + 2) != uVar1) {
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*param_2 + 2),uVar1);
    if (0x18 < param_2[3]) {
      *(char *)(*param_2 + 2) = (char)uVar1;
    }
    return 0;
  }
  return 1;
}



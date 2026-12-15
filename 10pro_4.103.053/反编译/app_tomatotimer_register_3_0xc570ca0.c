// app_tomatotimer_register_3 @ 0xc570ca0  (thumb)

undefined4 app_tomatotimer_register_3(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(*param_2 + 2) < 2) && (*(byte *)(*param_2 + 2) == 0)) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*param_1 + 0xc))();
  if (uVar1 != *(byte *)(*param_2 + 2)) {
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*param_2 + 2),uVar1);
    iVar2 = param_2[3];
    iVar3 = iVar2;
    if (0x18 < iVar2) {
      iVar3 = *param_2;
    }
    if (0x18 < iVar2) {
      *(char *)(iVar3 + 2) = (char)uVar1;
    }
    return 0;
  }
  return 1;
}



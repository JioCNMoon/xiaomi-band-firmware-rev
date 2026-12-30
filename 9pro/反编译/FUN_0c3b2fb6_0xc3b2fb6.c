// FUN_0c3b2fb6 @ 0xc3b2fb6  (thumb)

uint * FUN_0c3b2fb6(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)param_1[(*param_1 - 1U & param_4) + 1];
  while ((puVar2 != (uint *)0x0 &&
         (((*puVar2 != param_4 || (puVar2[2] != param_3)) ||
          (iVar1 = func_0x0c434c78(puVar2[1],param_2), iVar1 != 0))))) {
    puVar2 = (uint *)puVar2[4];
  }
  return puVar2;
}



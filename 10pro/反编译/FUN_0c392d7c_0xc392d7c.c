// FUN_0c392d7c @ 0xc392d7c  (thumb)

void FUN_0c392d7c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(*param_1 + -0x28);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  iVar1 = (int)param_1 + iVar2;
  *(undefined4 *)(iVar1 + 0x598) = uStack_28;
  *(undefined1 *)(iVar1 + 0x5cc) = 1;
  if (*(char *)(iVar1 + 0x5c8) != '\x03') {
    (**(code **)(*(int *)((int)param_1 + iVar2) + 0x2c))(iVar1,param_2);
  }
  return;
}



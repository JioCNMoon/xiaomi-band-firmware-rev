// FUN_0cb87f1c @ 0xcb87f1c  (thumb)

undefined4 FUN_0cb87f1c(undefined4 *param_1)

{
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  FUN_0cb5f1e4(0x2cd73634,*(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)param_1,param_1[2]);
  if (iRam2014f7f8 != 0) {
    FUN_0cb87cfc(param_1,4,param_1[2]);
    return 0;
  }
  FUN_0cb8fd78(param_1,1);
  uStack_18 = *param_1;
  uStack_14 = *(undefined2 *)(param_1 + 1);
  uStack_12 = 0x200;
  FUN_0cb8569c(&uStack_18,2,1);
  FUN_0cb861ec();
  return 0;
}



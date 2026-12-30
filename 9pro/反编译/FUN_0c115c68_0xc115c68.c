// FUN_0c115c68 @ 0xc115c68  (thumb)

void FUN_0c115c68(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c10e820(10);
  if (puVar1 != (undefined2 *)0x0) {
    FUN_0c10e5b0();
    puVar1[1] = 0;
    *puVar1 = 0x4300;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 9) = param_2;
    FUN_0c44e55c(0,puVar1,param_3,0x4300,param_4);
    app_flashlight_show_warning();
  }
  return;
}



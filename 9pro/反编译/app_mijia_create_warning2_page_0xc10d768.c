// app_mijia_create_warning2_page @ 0xc10d768  (thumb)

undefined4 app_mijia_create_warning2_page(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = fetch_scene_list();
  iVar2 = FUN_0c10d6e8(param_1,uVar1);
  if (iVar2 - 1U < 2) {
    iVar2 = func_0x0c0f8b4c(uVar1);
    if (iVar2 == 0) {
      on_signal(param_1,1);
      uVar1 = 1;
    }
    else {
      on_signal(param_1,0);
      FUN_0c0ffc58(uVar1,param_1,1);
      uVar1 = 2;
    }
  }
  else {
    uVar1 = FUN_0c100968(param_1,0x2c64cf1b,*(undefined4 *)(iVar2 * 4 + 0x2c64fe68));
  }
  return uVar1;
}



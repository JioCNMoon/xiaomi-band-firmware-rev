// FUN_0c0ffdda @ 0xc0ffdda  (thumb)

int FUN_0c0ffdda(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = draw_status_bar();
  if (iVar1 != 0) {
    update_bar_color(param_1,param_3);
    iVar1 = create_compass_view(param_1,0xfffffffe);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      FUN_0c0ffd9e(param_1,0xfffffffe,0xffffffff);
      uVar2 = 0xfffffffe;
    }
    FUN_0c0ffd16(param_1,uVar2);
  }
  return iVar1;
}



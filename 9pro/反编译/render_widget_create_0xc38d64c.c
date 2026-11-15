// render_widget_create @ 0xc38d64c  (thumb)

void render_widget_create(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 0) {
    uVar1 = func_0x0c3f0438();
  }
  else {
    uVar1 = func_0x0c3f0604((float)(longlong)param_2);
  }
  func_0x0c4182bc(uVar2,&UNK_0c46caa7,0,1,uVar1);
  return;
}



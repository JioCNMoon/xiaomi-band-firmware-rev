// render_sprite_create @ 0xc38d5c0  (thumb)

void render_sprite_create(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 0) {
    func_0x0c3f05d4(uVar2);
  }
  else {
    uVar1 = func_0x0c3f0604((float)(longlong)param_2);
    func_0x0c41858c(uVar2,&UNK_0c46caa1,0,1,uVar1);
  }
  return;
}



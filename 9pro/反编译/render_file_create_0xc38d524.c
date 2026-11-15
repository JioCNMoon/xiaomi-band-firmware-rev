// render_file_create @ 0xc38d524  (thumb)

void render_file_create(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 0) {
    func_0x0c3f0574((float)(longlong)param_2,uVar2);
  }
  else {
    if (param_3 == 1) {
      uVar1 = func_0x0c3f0604((float)(longlong)param_2);
    }
    else {
      uVar1 = 0x7faaaaaa;
    }
    func_0x0c418328(uVar2,&UNK_0c46ca9b,0,1,uVar1);
  }
  return;
}



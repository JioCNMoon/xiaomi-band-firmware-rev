// lvx_thumbnail @ 0xc3b309c  (thumb)

void lvx_thumbnail(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
  if (param_2 == 0) {
    func_0x0c1bef78(uVar1,1);
  }
  else {
    func_0x0c1bef54(uVar1,1);
  }
  return;
}



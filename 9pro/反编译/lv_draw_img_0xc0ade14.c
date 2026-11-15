// lv_draw_img @ 0xc0ade14  (thumb)

undefined4 lv_draw_img(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_20 [16];
  
  uVar2 = *(uint *)(param_1 + 0xd0) & 0xf;
  if (uVar2 == 0) {
    uVar1 = 0;
  }
  else {
    func_0x0c4349c0(auStack_20,0,0xf);
    uVar1 = AlgoHxSpO2(param_1 + 0x84,auStack_20,0x10 - uVar2);
  }
  return uVar1;
}



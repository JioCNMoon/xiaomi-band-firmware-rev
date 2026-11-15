// lv_img_decoder_open @ 0xc0ae4fc  (thumb)

undefined4 lv_img_decoder_open(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_38 [36];
  
  if (8 < *(uint *)(param_1 + 4)) {
    uVar1 = *(uint *)(param_1 + 4) - 8;
    if (8 < uVar1) {
      return 0xffffb080;
    }
    iVar2 = *(int *)(param_1 + 8) + 0x20;
    func_0x0c4349f0(auStack_38,iVar2);
    func_0x0c4349c0(iVar2,0,uVar1 * 4);
    FUN_0c0ae428(*(undefined4 *)(param_1 + 8),9,auStack_38,uVar1,0x26);
  }
  return 0;
}



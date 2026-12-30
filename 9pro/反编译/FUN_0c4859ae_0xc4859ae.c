// FUN_0c4859ae @ 0xc4859ae  (thumb)

void FUN_0c4859ae(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 & 3;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  iVar1 = FUN_0c4846d8(param_1,uVar2 + (param_2 >> 2));
  if ((iVar1 == 0) && (param_2 != 0)) {
    lv_draw_sw_letter(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),param_2,param_3,
                      param_4);
  }
  return;
}



// lv_draw_sw_letter @ 0xc0b0fae  (thumb)

int lv_draw_sw_letter(int param_1,uint param_2,uint param_3,code *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_3 & 3;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  uVar1 = uVar1 + (param_3 >> 2);
  iVar2 = uVar1 * 4 - param_3;
  if (param_2 < uVar1) {
    iVar2 = -4;
  }
  else {
    func_0x0c4349c0(param_1,0,iVar2,param_4,param_4);
    func_0x0c4349c0(param_1 + uVar1 * 4,0,(param_2 - uVar1) * 4);
    iVar2 = (*param_4)(param_5,param_1 + iVar2,param_3);
    if ((iVar2 == 0) && (uVar1 != 0)) {
      FUN_0c0b0f7e(param_1,uVar1);
    }
  }
  return iVar2;
}



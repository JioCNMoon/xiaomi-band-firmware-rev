// hal_codec_set_chan_vol @ 0xc369e5d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_set_chan_vol(int param_1,int param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int extraout_r3;
  
  piVar1 = _DAT_0c369ef4;
  if (*_DAT_0c369ef4 != param_1) {
    if (param_1 == _DAT_0c369ef4[4]) {
      iVar2 = 1;
      goto joined_r0x0c369ede;
    }
    if (param_1 == _DAT_0c369ef4[8]) {
      iVar2 = 2;
      goto joined_r0x0c369ede;
    }
    if (param_1 == _DAT_0c369ef4[0xc]) {
      iVar2 = 3;
      goto joined_r0x0c369ede;
    }
    if (param_1 == _DAT_0c369ef4[0x10]) {
      iVar2 = 4;
      goto joined_r0x0c369ede;
    }
    if (param_1 == _DAT_0c369ef4[0x14]) {
      iVar2 = 5;
      goto joined_r0x0c369ede;
    }
    if (param_1 == _DAT_0c369ef4[0x18]) {
      iVar2 = 6;
      goto joined_r0x0c369ede;
    }
    if (param_1 == _DAT_0c369ef4[0x1c]) {
      iVar2 = 7;
      goto joined_r0x0c369ede;
    }
    func_0x0ca3dfe4(_DAT_0c369ef8,0x28d,0);
    param_2 = extraout_r3;
  }
  iVar2 = 0;
joined_r0x0c369ede:
  if (param_2 == 0) {
    *(undefined2 *)(piVar1 + iVar2 * 4 + 3) = param_3;
  }
  func_0x0ca4ef40(6,0,_DAT_0c369efc);
  return;
}



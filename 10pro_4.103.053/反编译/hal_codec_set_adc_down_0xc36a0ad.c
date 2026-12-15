// hal_codec_set_adc_down @ 0xc36a0ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_set_adc_down(int param_1,undefined4 param_2)

{
  int iVar1;
  int *extraout_r3;
  int *piVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  piVar2 = _DAT_0c36a13c;
  if (*_DAT_0c36a13c != param_1) {
    if (param_1 == _DAT_0c36a13c[4]) {
      iVar1 = 1;
      goto LAB_0c36a0fa;
    }
    if (param_1 == _DAT_0c36a13c[8]) {
      iVar1 = 2;
      goto LAB_0c36a0fa;
    }
    if (param_1 == _DAT_0c36a13c[0xc]) {
      iVar1 = 3;
      goto LAB_0c36a0fa;
    }
    if (param_1 == _DAT_0c36a13c[0x10]) {
      iVar1 = 4;
      goto LAB_0c36a0fa;
    }
    if (param_1 == _DAT_0c36a13c[0x14]) {
      iVar1 = 5;
      goto LAB_0c36a0fa;
    }
    if (param_1 == _DAT_0c36a13c[0x18]) {
      iVar1 = 6;
      goto LAB_0c36a0fa;
    }
    if (param_1 == _DAT_0c36a13c[0x1c]) {
      iVar1 = 7;
      goto LAB_0c36a0fa;
    }
    param_2 = func_0x0ca3dfe4(_DAT_0c36a140,0x21e,0);
    piVar2 = extraout_r3;
  }
  iVar1 = 0;
LAB_0c36a0fa:
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  *(undefined1 *)((int)piVar2 + iVar1 * 0x10 + 10) = 0;
  uStack_c = 0;
  func_0x0c347c04(param_2,&uStack_1c);
  func_0x0ca4ef40(6,0,_DAT_0c36a144,&uStack_1c);
  return;
}



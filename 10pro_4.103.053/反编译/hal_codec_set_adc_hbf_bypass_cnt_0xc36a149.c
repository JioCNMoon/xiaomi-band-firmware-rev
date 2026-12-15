// hal_codec_set_adc_hbf_bypass_cnt @ 0xc36a149  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_set_adc_hbf_bypass_cnt(int param_1,int *param_2)

{
  int *extraout_r1;
  int *extraout_r3;
  int *piVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  piVar1 = _DAT_0c36a1fc;
  if (*_DAT_0c36a1fc != param_1) {
    if (param_1 == _DAT_0c36a1fc[4]) {
      iVar2 = 1;
      goto LAB_0c36a196;
    }
    if (param_1 == _DAT_0c36a1fc[8]) {
      iVar2 = 2;
      goto LAB_0c36a196;
    }
    if (param_1 == _DAT_0c36a1fc[0xc]) {
      iVar2 = 3;
      goto LAB_0c36a196;
    }
    if (param_1 == _DAT_0c36a1fc[0x10]) {
      iVar2 = 4;
      goto LAB_0c36a196;
    }
    if (param_1 == _DAT_0c36a1fc[0x14]) {
      iVar2 = 5;
      goto LAB_0c36a196;
    }
    if (param_1 == _DAT_0c36a1fc[0x18]) {
      iVar2 = 6;
      goto LAB_0c36a196;
    }
    if (param_1 == _DAT_0c36a1fc[0x1c]) {
      iVar2 = 7;
      goto LAB_0c36a196;
    }
    func_0x0ca3dfe4(_DAT_0c36a200,0x214,0);
    param_2 = extraout_r1;
    piVar1 = extraout_r3;
  }
  iVar2 = 0;
LAB_0c36a196:
  piVar1[iVar2 * 4 + 1] = *param_2;
  *(short *)(piVar1 + iVar2 * 4 + 2) = (short)param_2[1];
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  *(undefined1 *)((int)piVar1 + iVar2 * 0x10 + 10) = 3;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c347c04(param_2,&uStack_24);
  func_0x0ca4ef40(6,0,_DAT_0c36a204,&uStack_24);
  return;
}



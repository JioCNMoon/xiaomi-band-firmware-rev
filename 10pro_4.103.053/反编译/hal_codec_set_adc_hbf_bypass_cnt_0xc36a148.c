// hal_codec_set_adc_hbf_bypass_cnt @ 0xc36a148  (thumb)

void hal_codec_set_adc_hbf_bypass_cnt(int param_1,undefined4 *param_2)

{
  undefined4 *extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  iVar1 = 0x20102ee8;
  if (iRam20102ee8 != param_1) {
    if (param_1 == iRam20102ef8) {
      iVar3 = 1;
      goto LAB_0c36a196;
    }
    if (param_1 == iRam20102f08) {
      iVar3 = 2;
      goto LAB_0c36a196;
    }
    if (param_1 == iRam20102f18) {
      iVar3 = 3;
      goto LAB_0c36a196;
    }
    if (param_1 == iRam20102f28) {
      iVar3 = 4;
      goto LAB_0c36a196;
    }
    if (param_1 == iRam20102f38) {
      iVar3 = 5;
      goto LAB_0c36a196;
    }
    if (param_1 == iRam20102f48) {
      iVar3 = 6;
      goto LAB_0c36a196;
    }
    if (param_1 == iRam20102f58) {
      iVar3 = 7;
      goto LAB_0c36a196;
    }
    FUN_0ca3dfe4(0x2cc028c4,0x214,0);
    param_2 = extraout_r1;
  }
  iVar3 = 0;
LAB_0c36a196:
  iVar2 = iVar3 * 0x10 + 4;
  *(undefined4 *)(iVar1 + iVar2) = *param_2;
  *(undefined2 *)(iVar2 + iVar1 + 4) = *(undefined2 *)(param_2 + 1);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  *(undefined1 *)(iVar1 + iVar3 * 0x10 + 10) = 3;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c347c04(param_2,&uStack_24);
  FUN_0ca4ef40(6,0,0x2cc02ac8,&uStack_24);
  return;
}



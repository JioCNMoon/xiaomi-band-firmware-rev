// hal_codec_set_adc_down @ 0xc36a0ac  (thumb)

void hal_codec_set_adc_down(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  iVar2 = 0x20102ee8;
  if (iRam20102ee8 != param_1) {
    if (param_1 == iRam20102ef8) {
      iVar1 = 1;
      goto LAB_0c36a0fa;
    }
    if (param_1 == iRam20102f08) {
      iVar1 = 2;
      goto LAB_0c36a0fa;
    }
    if (param_1 == iRam20102f18) {
      iVar1 = 3;
      goto LAB_0c36a0fa;
    }
    if (param_1 == iRam20102f28) {
      iVar1 = 4;
      goto LAB_0c36a0fa;
    }
    if (param_1 == iRam20102f38) {
      iVar1 = 5;
      goto LAB_0c36a0fa;
    }
    if (param_1 == iRam20102f48) {
      iVar1 = 6;
      goto LAB_0c36a0fa;
    }
    if (param_1 == iRam20102f58) {
      iVar1 = 7;
      goto LAB_0c36a0fa;
    }
    param_2 = FUN_0ca3dfe4(0x2cc028c4,0x21e,0);
  }
  iVar1 = 0;
LAB_0c36a0fa:
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  *(undefined1 *)(iVar2 + iVar1 * 0x10 + 10) = 0;
  uStack_c = 0;
  FUN_0c347c04(param_2,&uStack_1c);
  FUN_0ca4ef40(6,0,0x2cc02a98,&uStack_1c);
  return;
}



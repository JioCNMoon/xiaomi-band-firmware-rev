// hal_codec_get_dac_volume_4 @ 0xc1f7d9c  (thumb)

int hal_codec_get_dac_volume_4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fStack_40;
  uint uStack_3c;
  float fStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((uRam200cfab8 != 0) && (uRam200cfabc != 0)) {
    uStack_3c = 0;
    fStack_38 = 0.0;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    iStack_24 = 0;
    iVar1 = FUN_0ca27b7c(uRam200cfa8c,0x2802,&uStack_3c);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd5af0);
      iVar1 = *piRam200cfab4;
    }
    else {
      uVar3 = (iStack_24 * (uint)uRam200cfaa0) / uRam200cfabc;
      if (uVar3 < uRam200cfab8) {
        iVar1 = piRam200cfab4[uVar3];
      }
      else {
        FUN_0ca4ef40(3,0,0x2cbd5b30,uVar3,uRam200cfab8,iStack_24);
        iVar1 = *piRam200cfab4;
      }
    }
    if (iVar1 != 0) {
      uStack_3c = 0;
      iVar2 = FUN_0ca27b7c(uRam200cfa8c,0x2815,&uStack_3c);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd617c,iVar2);
        FUN_0ca4ef40(3,0,0x2cbd5c1c,iVar2);
        return iVar2;
      }
      fStack_38 = (float)uStack_3c;
      uStack_3c = *(uint *)(param_2 + 8);
      fStack_40 = 0.0;
      iStack_34 = iVar1;
      iVar1 = (*(code *)puRam200cfa88[5])(&uStack_3c,&fStack_40);
      if (-1 < iVar1) {
        if ((int)((uint)(fStack_40 < 0.0) << 0x1f) < 0) {
          fStack_40 = 0.0;
        }
        *(float *)(param_2 + 8) = fStack_40;
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbd61a4,*puRam200cfa88,iVar1);
      return iVar1;
    }
  }
  FUN_0ca4ef40(3,0,0x2cbd5b84);
  return -0x16;
}



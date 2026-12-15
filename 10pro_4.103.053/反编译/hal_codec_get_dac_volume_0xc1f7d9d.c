// hal_codec_get_dac_volume @ 0xc1f7d9d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hal_codec_get_dac_volume(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  piVar1 = _DAT_0c1f7ecc;
  if ((_DAT_0c1f7ecc[0xc] != 0) && (_DAT_0c1f7ecc[0xd] != 0)) {
    uStack_3c = 0;
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    iStack_24 = 0;
    iVar2 = func_0x0ca27b7c(_DAT_0c1f7ecc[1],0x2802,&uStack_3c);
    if (iVar2 < 0) {
      func_0x0ca4ef40(3,0,_DAT_0c1f7edc);
      iVar2 = *(int *)piVar1[0xb];
    }
    else {
      uVar4 = (iStack_24 * (uint)*(ushort *)(piVar1 + 6)) / (uint)piVar1[0xd];
      if (uVar4 < (uint)piVar1[0xc]) {
        iVar2 = *(int *)(piVar1[0xb] + uVar4 * 4);
      }
      else {
        func_0x0ca4ef40(3,0,_DAT_0c1f7ee4,uVar4,piVar1[0xc],iStack_24);
        iVar2 = *(int *)piVar1[0xb];
      }
    }
    if (iVar2 != 0) {
      uStack_3c = 0;
      iVar3 = func_0x0ca27b7c(piVar1[1],0x2815,&uStack_3c);
      if (iVar3 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1f7ed4,iVar3);
        func_0x0ca4ef40(3,0,_DAT_0c1f7ed8,iVar3);
        return iVar3;
      }
      uStack_38 = VectorUnsignedToFloat(uStack_3c,(byte)(in_fpscr >> 0x16) & 3);
      uStack_3c = *(undefined4 *)(param_2 + 8);
      fStack_40 = 0.0;
      iStack_34 = iVar2;
      iVar2 = (**(code **)(*piVar1 + 0x14))(&uStack_3c,&fStack_40);
      if (iVar2 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1f7ee0,*(undefined4 *)*piVar1,iVar2);
        return iVar2;
      }
      if (fStack_40 < 0.0) {
        fStack_40 = fRam0c1f7ed0;
      }
      *(float *)(param_2 + 8) = fStack_40;
      return 0;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c1f7ee8);
  return -0x16;
}



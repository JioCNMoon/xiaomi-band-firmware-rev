// FUN_0c152c44 @ 0xc152c44  (thumb)

uint FUN_0c152c44(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
    if (iVar1 != 0) {
      iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
      bVar3 = iVar1 == 0;
      iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
      if (iVar1 != 0) {
        bVar3 = !bVar3;
      }
      return (uint)bVar3;
    }
    if (*(int *)(unaff_r7 + 0xc) != 2) {
      return (uint)(unaff_r9 == param_2 && unaff_r8 == unaff_r10);
    }
  }
  uVar2 = FUN_0c4865a8();
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}



// FUN_0c1526b8 @ 0xc1526b8  (thumb)

undefined4 FUN_0c1526b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int iVar3;
  char in_NG;
  char in_OV;
  longlong lVar4;
  
code_r0x0c1526b8:
  if (in_NG == in_OV) {
LAB_0c1526ba:
    uVar1 = 0;
LAB_0c1526bc:
    *unaff_r4 = param_3;
    return uVar1;
  }
LAB_0c1526c6:
  lVar4 = FUN_0c1525ea();
  iVar3 = (int)((ulonglong)lVar4 >> 0x20);
  uVar1 = (undefined4)lVar4;
  if (iVar3 == 6) goto LAB_0c1526d4;
  if (0x11 < iVar3 + 0xbU) {
    iVar3 = iVar3 + 0x7ff8000c;
    iVar2 = hal_codec_set_dac_hbf_bypass_cnt(uVar1,iVar3,uVar1,iVar3);
    param_3 = 0;
    if (iVar2 == 0) {
      iVar2 = FUN_0c4865bc(uVar1,iVar3,0,0xc1e00000);
      if (iVar2 == 0) {
        iVar2 = FUN_0c4865f8(uVar1,iVar3,0xffc00000,0x41dfffff);
        if (iVar2 == 0) {
          param_3 = FUN_0c486638(uVar1,iVar3);
        }
        else {
          param_3 = 0x7fffffff;
        }
      }
      else {
        param_3 = 0x80000000;
      }
    }
    goto LAB_0c1526ba;
  }
  if (0x3ffffffff < lVar4) goto LAB_0c1526c2;
  in_NG = lVar4 < 0;
  in_OV = '\0';
  param_3 = uVar1;
  goto code_r0x0c1526b8;
LAB_0c1526c2:
  if (iVar3 == 6) {
LAB_0c1526d4:
    param_3 = 0;
    uVar1 = 0xffffffff;
    goto LAB_0c1526bc;
  }
  goto LAB_0c1526c6;
}



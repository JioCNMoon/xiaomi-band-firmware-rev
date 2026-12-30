// FUN_0c152878 @ 0xc152878  (thumb)

undefined4
FUN_0c152878(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  
  uVar5 = CONCAT44(param_4,param_3);
  do {
    iVar4 = (int)(uVar5 >> 0x20);
    uVar3 = (undefined4)uVar5;
    if (0x11 < iVar4 + 0xbU) {
      iVar4 = iVar4 + 0x7ff8000c;
      iVar1 = hal_codec_set_dac_hbf_bypass_cnt(uVar3,iVar4,uVar3,iVar4);
      if ((iVar1 == 0) && (iVar1 = FUN_0c4865bc(uVar3,iVar4,0,0), iVar1 == 0)) {
        iVar4 = FUN_0c4865f8(uVar3,iVar4,0,0x406fe000);
        if (iVar4 == 0) {
          uVar2 = FUN_0c48ce28(uVar3);
        }
        else {
          uVar2 = 0xff;
        }
      }
      else {
        uVar2 = 0;
      }
LAB_0c152892:
      uVar3 = 0;
      goto LAB_0c152894;
    }
    if (uVar5 < 0x400000000) {
      uVar2 = UnsignedSaturate(uVar3,8);
      UnsignedDoesSaturate(uVar3,8);
      goto LAB_0c152892;
    }
    uVar5 = FUN_0c1525ea(param_1);
  } while ((int)(uVar5 >> 0x20) != 6);
  uVar2 = 0;
  uVar3 = 0xffffffff;
LAB_0c152894:
  *param_2 = uVar2;
  return uVar3;
}



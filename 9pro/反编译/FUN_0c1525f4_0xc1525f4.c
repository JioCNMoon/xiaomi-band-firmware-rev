// FUN_0c1525f4 @ 0xc1525f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1525f4(undefined4 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = CONCAT44(param_4,param_3);
  do {
    iVar4 = (int)((ulonglong)lVar5 >> 0x20);
    iVar3 = (int)lVar5;
    if (0x11 < iVar4 + 0xbU) {
      iVar4 = iVar4 + 0x7ff8000c;
      iVar2 = hal_codec_set_dac_hbf_bypass_cnt(iVar3,iVar4,iVar3,iVar4,param_4);
      if (iVar2 == 0) {
        iVar2 = FUN_0c4865bc(iVar3,iVar4,0,_get_setting_switch_from_kv);
        if (iVar2 == 0) {
          iVar2 = FUN_0c4865f8(iVar3,iVar4,0,0x43e00000);
          if (iVar2 != 0) {
            lVar5 = 0x7fffffffffffffff;
            uVar1 = 0;
            goto LAB_0c152612;
          }
          lVar5 = FUN_0c486aa4(iVar3,iVar4);
        }
        else {
          lVar5 = -0x8000000000000000;
        }
      }
      else {
        lVar5 = 0;
      }
LAB_0c152610:
      uVar1 = 0;
      goto LAB_0c152612;
    }
    if (lVar5 < 0x400000000) {
      if (-1 < lVar5) {
        lVar5 = (longlong)iVar3;
        goto LAB_0c152610;
      }
    }
    else if (iVar4 == 6) break;
    lVar5 = FUN_0c1525ea(param_1);
  } while ((int)((ulonglong)lVar5 >> 0x20) != 6);
  lVar5 = 0;
  uVar1 = 0xffffffff;
LAB_0c152612:
  *param_2 = lVar5;
  return uVar1;
}



// FUN_0c154344 @ 0xc154344  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c15440c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c154344(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 in_d0;
  undefined4 uVar7;
  longlong lVar6;
  longlong lVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = *(uint *)(param_2 + -8);
  uVar5 = *(uint *)(param_2 + -4);
  iVar1 = FUN_0c153d88(param_1,&uStack_28,*(undefined4 *)(param_2 + -0x10),
                       *(undefined4 *)(param_2 + -0xc));
  if (iVar1 != 0) {
    FUN_0c14c0d0(param_1);
LAB_0c15436e:
    *(undefined4 *)(param_2 + -0x10) = 0;
    *(undefined4 *)(param_2 + -0xc) = 3;
    *(undefined4 *)(param_2 + -8) = 0;
    *(undefined4 *)(param_2 + -4) = 3;
    return 0xffffffff;
  }
  iVar1 = FUN_0c153d88(param_1,&uStack_30,uVar4);
  if (iVar1 != 0) goto LAB_0c15436e;
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(param_3) {
  case 0x9a:
    lVar6 = FUN_0c4860d8(uStack_28,uStack_24,uStack_30,uStack_2c);
    break;
  case 0x9b:
    lVar6 = FUN_0c48632c(uStack_28,uStack_24,uStack_30,uStack_2c);
    break;
  case 0x9c:
    lVar6 = FUN_0c4891a8(uStack_28,uVar7,uStack_30);
    break;
  default:
    FUN_0c064b80();
    goto code_r0x0c154416;
  case 0x9e:
    lVar6 = hal_codec_set_adc_hbf_bypass_cnt(uStack_28,uStack_24,uStack_30,uStack_2c);
    break;
  case 0x9f:
    lVar6 = FUN_0c151ff8(uStack_28,uVar7,uStack_30);
  }
  uVar4 = (uint)((ulonglong)lVar6 >> 0x20);
  param_3 = (uint)lVar6;
  uVar2 = FUN_0c486638();
  lVar8 = FUN_0c486004();
  uVar3 = 0;
  uVar5 = uVar3;
  if (lVar6 != lVar8) {
code_r0x0c154416:
    if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(param_3 <= uVar5)) {
      uVar3 = uVar4 + 0x8007fff4;
      uVar2 = param_3;
    }
    else {
      uVar3 = 0xfffffff4;
      uVar2 = uVar5;
    }
  }
  *(uint *)(param_2 + -0x10) = uVar2;
  *(uint *)(param_2 + -0xc) = uVar3;
  return 0;
}



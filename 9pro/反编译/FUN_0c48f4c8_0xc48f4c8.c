// FUN_0c48f4c8 @ 0xc48f4c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c48a61e) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c48f538 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

longlong FUN_0c48f4c8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong in_d0;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_fffffff0;
  
  uVar5 = (uint)(in_d0 >> 0x20);
  if (0x3fe921fb < (uVar5 & 0x7fffffff)) {
    if ((uVar5 & 0x7fffffff) < 0x7ff00000) {
      uVar3 = hal_dma_get_chan(&stack0xffffffe8);
      uVar3 = uVar3 & 3;
      if (uVar3 != 1) {
        if (uVar3 == 2) {
          uVar7 = FUN_0c48a578(in_stack_ffffffe8,uVar5,in_stack_fffffff0,1);
        }
        else {
          if (uVar3 == 0) {
            lVar6 = FUN_0c48a578(in_stack_ffffffe8,uVar5,in_stack_fffffff0,1);
            return lVar6;
          }
          uVar7 = FUN_0c48a128(in_stack_ffffffe8,uVar5,in_stack_fffffff0);
        }
        return CONCAT44((int)((ulonglong)uVar7 >> 0x20) + -0x80000000,(int)uVar7);
      }
      lVar6 = FUN_0c48a128(in_stack_ffffffe8,uVar5,in_stack_fffffff0);
    }
    else {
      lVar6 = hal_codec_set_adc_hbf_bypass_cnt();
    }
    return lVar6;
  }
  uVar7 = 0;
  if (((uVar5 & 0x7fffffff) < 0x3e400000) && (iVar1 = FUN_0c486638(), iVar1 == 0)) {
    return ((ulonglong)uVar5 << 0x20) + (in_d0 & 0xffffffff);
  }
  uVar8 = FUN_0c4860d8();
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar2 = (undefined4)uVar8;
  uVar8 = FUN_0c4860d8();
  uVar7 = FUN_0c4860d8(uVar2,uVar4,0x5acfd57c,0x3de5d93a,uVar7);
  uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x8a2b9ceb,0x3e5ae5e6);
  uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar4);
  uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x57b1fe7d,0x3ec71de3);
  uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar4);
  uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x19c161d5,0x3f2a01a0);
  uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar4);
  uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x1110f8a6,0x3f811111);
  uVar7 = FUN_0c4860d8(uVar2,uVar4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x55555549,0x3fc55555);
  FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,(int)((ulonglong)uVar8 >> 0x20)
              );
  lVar6 = FUN_0c485d6c();
  return lVar6;
}



// FUN_0c48f570 @ 0xc48f570  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c48a9a0) */
/* WARNING: Removing unreachable block (ram,0x0c48abec) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c48f5b4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong FUN_0c48f570(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  ulonglong in_d0;
  ulonglong uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_fffffff0;
  
  uVar7 = (uint)(in_d0 >> 0x20);
  uVar3 = (uint)in_d0;
  if (0x3fe921fb < (uVar7 & 0x7fffffff)) {
    if ((uVar7 & 0x7fffffff) < 0x7ff00000) {
      uVar3 = hal_dma_get_chan(&stack0xffffffe8);
      uVar13 = FUN_0c48a958(in_stack_ffffffe8,uVar7,in_stack_fffffff0,(uVar3 & 1) * -2 + 1);
      return uVar13;
    }
    uVar13 = hal_codec_set_adc_hbf_bypass_cnt();
    return uVar13;
  }
  uVar14 = 0;
  uVar9 = uVar7 & 0x7fffffff;
  if (uVar9 < 0x3e300000) {
    iVar1 = FUN_0c486638();
    if (iVar1 == 0) {
      if ((uVar3 | 2) != 0 || (in_d0 & 0x7fffffff00000000) != 0) {
        return in_d0;
      }
      uVar12 = FUN_0c48a3a4(uVar3);
      uVar13 = FUN_0c48632c(0,0x3ff00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      return uVar13;
    }
  }
  else if (0x3fe59427 < uVar9) {
    uVar8 = uVar7;
    if ((longlong)in_d0 < 0) {
      uVar8 = uVar7 + 0x80000000;
      uVar14 = 0x80000000;
    }
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt(0x54442d18,0x3fe921fb,uVar3,uVar8);
    uVar15 = hal_codec_set_adc_hbf_bypass_cnt(0x33145c07,0x3c81a626,0,uVar14);
    in_d0 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar12,
                         (int)((ulonglong)uVar12 >> 0x20));
  }
  uVar11 = (undefined4)(in_d0 >> 0x20);
  uVar10 = (undefined4)in_d0;
  uVar12 = FUN_0c4860d8(uVar10,uVar11,uVar10,uVar11);
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar14 = (undefined4)uVar12;
  uVar12 = FUN_0c4860d8(uVar14,uVar4,uVar14,uVar4);
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  uVar12 = FUN_0c4860d8(uVar10,uVar11,uVar14,uVar4);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar15 = FUN_0c4860d8(uVar2,uVar5,0x74bf7ad4,0x3efb2a70);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x32f0a7e9,0x3f12b80f);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x1a8d1068,0x3f3026f7);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xfee08315,0x3f57dbc8);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xe96e8493,0x3f8226e3);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x1bb341fe,0x3faba1ba);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar14,uVar4);
  uVar16 = FUN_0c4860d8(uVar2,uVar5,0xdb605373,0xbef375cb);
  uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xa03792a6,0x3f147e88);
  uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar2,uVar5);
  uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xf2f26501,0x3f4344d8);
  uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar2,uVar5);
  uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xc9560328,0x3f6d6d22);
  uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar2,uVar5);
  uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x8406d637,0x3f9664f4);
  uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar2,uVar5);
  uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x1110fe7a,0x3fc11111);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                        (int)((ulonglong)uVar16 >> 0x20));
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar12,uVar6);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar14,uVar4);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0);
  uVar12 = FUN_0c4860d8((int)uVar12,uVar6,0x55555563,0x3fd55555);
  uVar12 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = FUN_0c485d6c(uVar10,uVar11,(int)uVar12,uVar2);
  uVar4 = (undefined4)(uVar13 >> 0x20);
  uVar14 = (undefined4)uVar13;
  if (uVar9 < 0x3fe59428) {
    return uVar13;
  }
  uVar15 = FUN_0c486004(1);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = FUN_0c4860d8(uVar14,uVar4,uVar14,uVar4);
  uVar17 = FUN_0c485d6c(uVar14,uVar4,(int)uVar15,uVar5);
  uVar16 = FUN_0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                        (int)((ulonglong)uVar17 >> 0x20));
  uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar12,uVar2);
  uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                     (uVar10,uVar11,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar12 = FUN_0c485d6c((int)uVar12,uVar14,(int)uVar12,uVar14);
  uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar15,uVar5,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar15 = FUN_0c486004(1 - ((int)uVar7 >> 0x1e & 2U));
  uVar13 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  return uVar13;
}



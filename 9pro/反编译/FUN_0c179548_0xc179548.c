// FUN_0c179548 @ 0xc179548  (thumb)

undefined8 FUN_0c179548(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  uint in_stack_00000008;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 uStack_60;
  
  puVar6 = &uStack_60;
  uVar7 = 0;
  uVar4 = in_stack_00000008 & 0xf;
  iVar1 = FUN_0c179248();
  if (iVar1 < 0) {
    iVar3 = 0;
    iVar1 = 6;
    goto LAB_0c17956c;
  }
  if (iVar1 != 0) {
    if ((int)(in_stack_00000008 << 0x17) < 0) {
      uStack_60 = hal_codec_set_adc_hbf_bypass_cnt
                            ((undefined4)uStack_60,uStack_60._4_4_,0,0x409db000,puVar6,uVar4,uVar7);
    }
    uVar4 = (in_stack_00000008 << 0x18) >> 0x1c;
    iVar2 = *(int *)(&uStack_60 + uVar4);
    uVar4 = *(uint *)((int)&uStack_60 + uVar4 * 8 + 4);
    iVar3 = FUN_0c486638();
    lVar5 = FUN_0c486004();
    iVar1 = 0;
    if (lVar5 == CONCAT44(uVar4,iVar2)) goto LAB_0c17956c;
    if ((uVar4 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(iVar2 == 0))
    {
      iVar1 = uVar4 + 0x8007fff4;
      iVar3 = iVar2;
      goto LAB_0c17956c;
    }
  }
  iVar1 = -0xc;
  iVar3 = 0;
LAB_0c17956c:
  return CONCAT44(iVar1,iVar3);
}



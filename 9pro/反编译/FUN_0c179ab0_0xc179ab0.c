// FUN_0c179ab0 @ 0xc179ab0  (thumb)

undefined8 FUN_0c179ab0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar8 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0x3ff00000;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  if (in_stack_00000000 != 0) {
    if (6 < in_stack_00000000) {
      in_stack_00000000 = 7;
    }
    puVar7 = (undefined4 *)(in_stack_00000004 + -8);
    for (iVar4 = 0; uStack_68 = uVar8, iVar4 < in_stack_00000000; iVar4 = iVar4 + 1) {
      iVar3 = FUN_0c153df4(param_1,&uStack_70,puVar7[2],puVar7[3]);
      uVar1 = uStack_70;
      if (iVar3 != 0) {
        iVar3 = 0;
        iVar4 = 6;
        goto LAB_0c179af0;
      }
      uVar6 = uStack_6c & 0x7fffffff;
      iVar3 = hal_codec_set_dac_hbf_bypass_cnt(uStack_70,uVar6,0xffffffff,0x7fefffff);
      if (iVar3 != 0) goto LAB_0c179aea;
      iVar3 = FUN_0c4865f8(uVar1,uVar6,0xffffffff,0x7fefffff);
      if (iVar3 != 0) goto LAB_0c179aea;
      uVar8 = FUN_0c48d4e8(uVar1);
      (&uStack_68)[iVar4] = uVar8;
      uVar2 = uStack_68._4_4_;
      uVar1 = (undefined4)uStack_68;
      uVar8 = uStack_68;
      if (iVar4 == 0) {
        iVar3 = FUN_0c4865e4((undefined4)uStack_68,uStack_68._4_4_,0,0);
        uVar8 = uStack_68;
        if (iVar3 != 0) {
          iVar3 = FUN_0c4865bc(uVar1,uVar2,0,0x40590000);
          uVar8 = uStack_68;
          if (iVar3 != 0) {
            uVar8 = FUN_0c485d6c(uVar1,uVar2,0,0x409db000);
          }
        }
      }
      puVar7 = puVar7 + 2;
    }
    lVar9 = FUN_0c1796d0(&uStack_68,0);
    uVar6 = (uint)((ulonglong)lVar9 >> 0x20);
    iVar3 = FUN_0c486638();
    lVar10 = FUN_0c486004();
    iVar4 = 0;
    if (lVar9 == lVar10) goto LAB_0c179af0;
    uVar5 = uVar6 & 0x7fffffff;
    if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((int)lVar9 == 0)) {
      iVar4 = uVar6 + 0x8007fff4;
      iVar3 = (int)lVar9;
      goto LAB_0c179af0;
    }
  }
LAB_0c179aea:
  iVar4 = -0xc;
  iVar3 = 0;
LAB_0c179af0:
  return CONCAT44(iVar4,iVar3);
}



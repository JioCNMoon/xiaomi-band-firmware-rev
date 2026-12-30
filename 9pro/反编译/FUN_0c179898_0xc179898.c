// FUN_0c179898 @ 0xc179898  (thumb)

undefined4
FUN_0c179898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined4 uStack_88;
  uint uStack_84;
  undefined8 auStack_80 [9];
  
  uVar4 = (uint)((param_7 & 0xf00) == 0);
  puVar10 = auStack_80;
  uVar11 = param_7 & 0xf;
  iVar1 = FUN_0c179248();
  uVar6 = (param_7 << 0x14) >> 0x1c;
  if (iVar1 < 0) {
LAB_0c1798da:
    uVar2 = 0;
  }
  else {
    if ((iVar1 == 0) || (param_5 < 1)) {
LAB_0c1798ec:
      uVar9 = 0x7ff8000000000000;
    }
    else {
      iVar1 = ((param_7 << 0x18) >> 0x1c) - uVar6;
      if (param_5 <= iVar1) {
        iVar1 = param_5;
      }
      puVar7 = auStack_80 + uVar6;
      puVar5 = (undefined4 *)(param_6 + -8);
      for (iVar8 = 0; iVar8 < iVar1; iVar8 = iVar8 + 1) {
        iVar3 = FUN_0c153df4(param_1,&uStack_88,puVar5[2],puVar5[3],puVar10,uVar11,uVar4);
        uVar2 = uStack_88;
        if (iVar3 != 0) goto LAB_0c1798da;
        uVar6 = uStack_84 & 0x7fffffff;
        iVar3 = hal_codec_set_dac_hbf_bypass_cnt(uStack_88,uVar6,0xffffffff,0x7fefffff);
        if ((iVar3 != 0) || (iVar3 = FUN_0c4865f8(uVar2,uVar6,0xffffffff,0x7fefffff), iVar3 != 0))
        goto LAB_0c1798ec;
        uVar9 = FUN_0c48d4e8(uVar2);
        *puVar7 = uVar9;
        puVar7 = puVar7 + 1;
        puVar5 = puVar5 + 2;
      }
      uVar9 = FUN_0c1796d0(auStack_80,param_7 & 0xf);
    }
    uVar2 = FUN_0c178c20(param_1,(int)((ulonglong)uVar9 >> 0x20),param_3,param_4,uVar9);
  }
  return uVar2;
}



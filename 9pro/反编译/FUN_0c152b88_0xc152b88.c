// FUN_0c152b88 @ 0xc152b88  (thumb)

uint FUN_0c152b88(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                 uint param_6,char param_7)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar6 = param_4;
  if (0x11 < param_4 + 0xb) {
    uVar6 = 7;
  }
  uVar4 = param_6;
  if (0x11 < param_6 + 0xb) {
    uVar4 = 7;
  }
  switch(uVar6) {
  case 0:
    uVar8 = FUN_0c486004(param_3);
    uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
    iVar2 = (int)uVar8;
    uVar7 = uVar3;
    if (uVar4 == 0) {
code_r0x0c152c3c:
      uVar8 = FUN_0c486004(param_5,uVar3,uVar4,param_4);
      param_6 = (uint)((ulonglong)uVar8 >> 0x20);
      param_5 = (int)uVar8;
      goto code_r0x0c152c5a;
    }
    if (uVar4 != 7) goto LAB_0c152c08;
code_r0x0c152c56:
    param_6 = param_6 + 0x7ff8000c;
code_r0x0c152c5a:
    if (param_7 != '\0') {
      iVar1 = hal_codec_set_dac_hbf_bypass_cnt(iVar2,uVar7,param_5,param_6);
      if (iVar1 != 0) {
        iVar2 = hal_codec_set_dac_hbf_bypass_cnt(iVar2,uVar7,iVar2,uVar7);
        bVar5 = iVar2 == 0;
        iVar2 = hal_codec_set_dac_hbf_bypass_cnt(param_5,param_6,param_5,param_6);
        if (iVar2 != 0) {
          bVar5 = !bVar5;
        }
        return (uint)bVar5;
      }
      if (param_7 != '\x02') {
        return (uint)(uVar7 == param_6 && iVar2 == param_5);
      }
    }
    iVar2 = FUN_0c4865a8(iVar2,uVar7,param_5,param_6);
    if (iVar2 == 0) {
      return 0;
    }
    return 1;
  case 1:
    if (uVar4 == 1) {
      return (uint)(param_3 == param_5);
    }
    break;
  case 2:
  case 3:
    bVar5 = uVar4 == uVar6;
    goto code_r0x0c152bea;
  case 7:
    uVar3 = 0x7ff8000c;
    iVar2 = param_3;
    uVar7 = param_4 + 0x7ff8000c;
    if (uVar4 == 7) goto code_r0x0c152c56;
    uVar6 = uVar3;
    if (uVar4 == 0) goto code_r0x0c152c3c;
    break;
  case 0xfffffff8:
    bVar5 = uVar4 == 0xfffffff8;
    goto code_r0x0c152c1e;
  case 0xfffffff9:
    if (uVar4 == 0xfffffff9) {
      uVar8 = FUN_0c4420fc(param_3,param_5);
      uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar6 = (uint)((int)uVar8 == 0);
      goto LAB_0c152c08;
    }
    break;
  case 0xffffffff:
    bVar5 = uVar4 == 0xffffffff;
code_r0x0c152c1e:
    if (bVar5) {
      bVar5 = param_3 == param_5;
code_r0x0c152bea:
      uVar3 = uVar6;
      uVar6 = (uint)bVar5;
      goto LAB_0c152c08;
    }
  }
  uVar3 = uVar6;
  uVar6 = 0;
LAB_0c152c08:
  FUN_0c14c0d0(param_1,uVar3,param_3,param_4);
  FUN_0c14c0d0(param_1,extraout_r1,param_5,param_6);
  return uVar6;
}



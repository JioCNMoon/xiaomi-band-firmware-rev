// FUN_0c68541e @ 0xc68541e  (thumb)

uint FUN_0c68541e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar7;
  
  if (in_ZR || in_NG != in_OV) {
    iVar1 = (param_4 >> 0x1f) * -8;
    uVar5 = *(undefined4 *)(iVar1 + 0x2cd53438);
    uVar6 = *(undefined4 *)(iVar1 + 0x2cd5343c);
    uVar7 = fusion_center_subscribe_all(uVar5,uVar6);
    FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6);
    if ((extraout_r1 & 0x7fffffff) == 0) {
      return 0;
    }
    iVar1 = ((extraout_r1 << 1) >> 0x15) - 0x3ff;
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (int)(extraout_r1 & 0xfffff | 0x100000) >> (0x14U - iVar1 & 0xff);
    }
  }
  else {
    if (0x1e < param_2) {
      uVar2 = FUN_0c67e40c(param_3,param_4);
      return uVar2;
    }
    iVar1 = (param_4 >> 0x1f) * -8;
    uVar5 = *(undefined4 *)(iVar1 + 0x2cd53438);
    uVar6 = *(undefined4 *)(iVar1 + 0x2cd5343c);
    uVar7 = fusion_center_subscribe_all(uVar5,uVar6);
    uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6);
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar4 = (uVar2 << 1) >> 0x15;
    uVar3 = 0x433 - uVar4;
    uVar2 = (uVar2 & 0xfffff | 0x100000) << (uVar4 - 0x413 & 0xff);
    if (uVar3 < 0x20) {
      uVar2 = uVar2 | (uint)uVar7 >> (uVar3 & 0xff);
    }
  }
  if (param_4 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



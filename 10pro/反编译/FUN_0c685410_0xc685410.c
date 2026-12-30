// FUN_0c685410 @ 0xc685410  (thumb)

uint FUN_0c685410(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  iVar2 = ((uint)(param_2 << 1) >> 0x15) - 0x3ff;
  if (iVar2 < 0x14) {
    iVar2 = (param_2 >> 0x1f) * -8;
    uVar5 = *(undefined4 *)(iVar2 + 0x2cd53438);
    uVar6 = *(undefined4 *)(iVar2 + 0x2cd5343c);
    uVar7 = fusion_center_subscribe_all(uVar5,uVar6);
    FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6);
    if ((extraout_r1 & 0x7fffffff) == 0) {
      return 0;
    }
    iVar2 = ((extraout_r1 << 1) >> 0x15) - 0x3ff;
    if (iVar2 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (int)(extraout_r1 & 0xfffff | 0x100000) >> (0x14U - iVar2 & 0xff);
    }
  }
  else {
    if (0x1e < iVar2) {
      uVar1 = FUN_0c67e40c(param_1,param_2);
      return uVar1;
    }
    iVar2 = (param_2 >> 0x1f) * -8;
    uVar5 = *(undefined4 *)(iVar2 + 0x2cd53438);
    uVar6 = *(undefined4 *)(iVar2 + 0x2cd5343c);
    uVar7 = fusion_center_subscribe_all(uVar5,uVar6);
    uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6);
    uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar4 = (uVar1 << 1) >> 0x15;
    uVar3 = 0x433 - uVar4;
    uVar1 = (uVar1 & 0xfffff | 0x100000) << (uVar4 - 0x413 & 0xff);
    if (uVar3 < 0x20) {
      uVar1 = uVar1 | (uint)uVar7 >> (uVar3 & 0xff);
    }
  }
  if (param_2 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}



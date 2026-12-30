// FUN_0c48db68 @ 0xc48db68  (thumb)

undefined8 FUN_0c48db68(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  ulonglong in_d0;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((longlong)in_d0 < 0x10000000000000) {
    if ((in_d0 & 0x7fffffff00000000) == 0 && (int)in_d0 == 0) {
      uVar5 = FUN_0c48632c(0,0xc3500000,0,0,in_r3);
      return uVar5;
    }
    if ((longlong)in_d0 < 0) {
      uVar5 = hal_codec_set_adc_hbf_bypass_cnt();
      uVar5 = FUN_0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
      return uVar5;
    }
    in_d0 = FUN_0c4860d8();
    iVar3 = -0x36;
  }
  else {
    iVar3 = 0;
  }
  iVar1 = (int)(in_d0 >> 0x20);
  uVar2 = (undefined4)in_d0;
  if (0x7fefffffffffffff < (longlong)in_d0) {
    uVar5 = FUN_0c485d6c(uVar2,iVar1,uVar2,iVar1);
    return uVar5;
  }
  iVar3 = (iVar1 >> 0x14) + -0x3ff + iVar3;
  uVar6 = FUN_0c486004(iVar3 - (iVar3 >> 0x1f));
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar5 = FUN_0c48d618(uVar2);
  uVar7 = FUN_0c4860d8((int)uVar6,uVar4,0x11f12b36,0x3d59fef3);
  uVar5 = FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x1526e50e,0x3fdbcb7b);
  uVar5 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
  uVar6 = FUN_0c4860d8((int)uVar6,uVar4,0x509f6000,0x3fd34413);
  uVar5 = FUN_0c485d6c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
  return uVar5;
}



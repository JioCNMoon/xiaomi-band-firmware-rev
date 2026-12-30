// FUN_0c4dcb54 @ 0xc4dcb54  (thumb)

bool FUN_0c4dcb54(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  uStack_28 = (undefined4)in_d0;
  uStack_24 = (uint)((ulonglong)in_d0 >> 0x20);
  uStack_30 = (undefined4)in_d1;
  uStack_2c = (uint)((ulonglong)in_d1 >> 0x20);
  iVar1 = FUN_0c4865f8(uStack_28,uStack_24 & 0x7fffffff,uStack_30,uStack_2c & 0x7fffffff);
  uVar3 = uStack_30;
  uVar2 = uStack_2c;
  if (iVar1 != 0) {
    uVar3 = uStack_28;
    uVar2 = uStack_24;
  }
  uVar4 = hal_codec_set_adc_hbf_bypass_cnt(uStack_28,uStack_24,uStack_30,uStack_2c);
  uVar5 = FUN_0c4860d8(uVar3,uVar2 & 0x7fffffff,0,0x3cb00000);
  iVar1 = FUN_0c4865d0((int)uVar4,(uint)((ulonglong)uVar4 >> 0x20) & 0x7fffffff,(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
  return iVar1 != 0;
}



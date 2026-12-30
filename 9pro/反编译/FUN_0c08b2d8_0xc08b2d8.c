// FUN_0c08b2d8 @ 0xc08b2d8  (thumb)

int FUN_0c08b2d8(undefined8 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  if (iVar1 < 0x10) {
    uVar2 = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)((int)param_1 + 4);
    iVar1 = FUN_0c486638(uVar2,uVar3);
    uVar4 = FUN_0c486004();
    uVar4 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,uVar3,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20))
    ;
    uVar4 = FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
    *param_1 = uVar4;
    iVar1 = iVar1 + 0x30;
  }
  else {
    iVar1 = 0x30;
  }
  return iVar1;
}



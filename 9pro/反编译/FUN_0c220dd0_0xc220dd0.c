// FUN_0c220dd0 @ 0xc220dd0  (thumb)

undefined4 FUN_0c220dd0(uint param_1,undefined4 param_2)

{
  int iVar1;
  byte bStack_19;
  
  if (bRam200cb4c4 != param_1) {
    bStack_19 = (byte)param_1;
    iVar1 = weatherCurrentWindSpeed(0x2c69c571,0x2c69c565,&bStack_19,1);
    if (iVar1 != 1) {
      return 0;
    }
    bRam200cb4c4 = (byte)param_1;
    bg_img_opa(0x10000,0,param_2);
  }
  return 1;
}



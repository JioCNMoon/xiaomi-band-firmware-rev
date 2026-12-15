// FUN_0c771db4 @ 0xc771db4  (thumb)

void FUN_0c771db4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_0c287824(0x2cde9890,0,&uStack_24,1,0);
  if (-1 < iVar1) {
    uStack_1c = CONCAT22(uStack_1c._2_2_,(short)param_2);
    uStack_20 = param_1;
    FUN_0ca4ef40(6,0,0x2cc8d5fc,0x2cca1904,0x2cddc748,param_1,param_2);
    FUN_0c287554(iVar1,&uStack_20,uRam2cde9894);
    FUN_0c2874e0(iVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8d5d0,0x2cca1904,0x2cddc748);
  return;
}



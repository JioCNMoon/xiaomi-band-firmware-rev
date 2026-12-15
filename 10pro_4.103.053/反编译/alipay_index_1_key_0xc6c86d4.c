// alipay_index_1_key @ 0xc6c86d4  (thumb)

undefined4 alipay_index_1_key(uint param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte bStack_19;
  
  if (iRam20108eb4 == 0) {
    return 0;
  }
  pbVar2 = (byte *)(iRam20108eb4 + 0x70);
  iVar3 = *pbVar2 - param_1;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc6c4cc,0x2cc6cf4c,0x2cdd1bb4,(uint)*pbVar2,param_1,iVar3);
  if (*pbVar2 != param_1) {
    bStack_19 = (byte)param_1;
    iVar1 = FUN_0c914388(0x2cc6c514,0x2cc6c508,&bStack_19,1);
    FUN_0ca4ef40(6,0,0x2cc6c534,0x2cc6cf4c,0x2cdd1bb4,param_1,iVar1 == 1,iVar3);
    if (iVar1 != 1) {
      return 0;
    }
    *pbVar2 = (byte)param_1;
    FUN_0c8f7474(0x10000,0,1);
  }
  return 1;
}



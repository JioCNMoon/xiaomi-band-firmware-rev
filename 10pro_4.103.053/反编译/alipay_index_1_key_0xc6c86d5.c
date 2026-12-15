// alipay_index_1_key @ 0xc6c86d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_index_1_key(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte bStack_19;
  
  uVar1 = _DAT_0c6c6a2c;
  if (*_LAB_0c6c86f8 == 0) {
    return 0;
  }
  pbVar3 = (byte *)(*_LAB_0c6c86f8 + 0x70);
  uVar4 = (uint)(*pbVar3 != param_1);
  func_0x0ca4ef40(6,0,_DAT_0c6c6a1c,_DAT_0c6c6a18,_DAT_0c6c6a2c,(uint)*pbVar3,param_1,uVar4);
  if (*pbVar3 != param_1) {
    bStack_19 = (byte)param_1;
    iVar2 = func_0x0c914388(_DAT_0c6c6a24,_DAT_0c6c6a20,&bStack_19,1);
    func_0x0ca4ef40(6,0,_DAT_0c6c6a28,_DAT_0c6c6a18,uVar1,param_1,iVar2 == 1,uVar4);
    if (iVar2 != 1) {
      return 0;
    }
    *pbVar3 = (byte)param_1;
    func_0x0c8f7474(0x10000,0,1);
  }
  return 1;
}



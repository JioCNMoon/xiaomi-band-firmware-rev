// FUN_0c6c6994 @ 0xc6c6994  (thumb)

undefined4 FUN_0c6c6994(byte *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  byte bStack_19;
  
  iVar2 = *param_1 - param_2;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc6c4cc,0x2cc6cf4c,0x2cdd1bb4,(uint)*param_1,param_2,iVar2);
  if (*param_1 != param_2) {
    bStack_19 = (byte)param_2;
    iVar1 = FUN_0c914388(0x2cc6c514,0x2cc6c508,&bStack_19,1);
    FUN_0ca4ef40(6,0,0x2cc6c534,0x2cc6cf4c,0x2cdd1bb4,param_2,iVar1 == 1,iVar2);
    if (iVar1 != 1) {
      return 0;
    }
    *param_1 = (byte)param_2;
    FUN_0c8f7474(0x10000,0,1);
  }
  return 1;
}



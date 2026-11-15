// sep_enableWired @ 0xc05eba0  (thumb)

int sep_enableWired(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bStack_19;
  undefined1 uStack_18;
  byte bStack_17;
  undefined4 uStack_14;
  ushort uStack_10;
  undefined1 uStack_e;
  undefined1 auStack_c [12];
  
  iVar1 = FUN_0c05eae4(param_1,&bStack_19);
  if (iVar1 < 0) {
    uVar2 = 0x2c5e143d;
  }
  else {
    param_3 = param_3 | param_2 & bStack_19;
    uStack_14 = *(undefined4 *)(iRam200b3a28 + 0x28);
    uStack_10 = (ushort)*(byte *)(iRam200b3a28 + 0x24);
    uStack_e = 7;
    bStack_19 = (byte)param_3;
    func_0x0c4785a4(param_3,auStack_c,2);
    func_0x0c06b0e8(6,0x2c5e1476,param_1,param_3,auStack_c);
    uStack_18 = (undefined1)param_1;
    bStack_17 = (byte)param_3;
    iVar1 = func_0x0c03ae20(*(undefined4 *)(iRam200b3a28 + 0x20),&uStack_14,&uStack_18,2);
    if (-1 < iVar1) {
      return iVar1;
    }
    uVar2 = 0x2c5e14a9;
  }
  func_0x0c06b0e8(1,uVar2,iVar1);
  return iVar1;
}



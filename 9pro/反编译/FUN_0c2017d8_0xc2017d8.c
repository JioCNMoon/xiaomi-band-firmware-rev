// FUN_0c2017d8 @ 0xc2017d8  (thumb)

undefined4 FUN_0c2017d8(undefined4 param_1,int param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_3 == (short *)0x0) {
    uVar2 = 3;
    param_2 = 0x2c67de8d;
    uVar4 = 0x2c63b1de;
  }
  else {
    sVar1 = *param_3;
    iVar3 = bts_remove_bond((int)sVar1);
    if (iVar3 <= param_2) {
      iVar3 = bts_remove_bond((int)sVar1);
      if (iVar3 != param_2) {
        return 0;
      }
      FUN_0c06b0e8(6,0x2c6928a9,0x2c695608,0x2c6948e0,iVar3);
      return 1;
    }
    uVar2 = 6;
    uVar4 = 0x2c692888;
  }
  FUN_0c06b0e8(uVar2,uVar4,0x2c695608,0x2c6948e0,param_2);
  return 0;
}



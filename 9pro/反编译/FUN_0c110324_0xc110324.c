// FUN_0c110324 @ 0xc110324  (thumb)

int FUN_0c110324(int param_1,int param_2,undefined4 param_3,int param_4,short *param_5,
                undefined2 param_6,byte param_7)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  if ((((param_1 != 0) && (param_4 != 0)) && (param_5 != (short *)0x0)) && (param_7 < 2)) {
    uVar3 = param_2 + 1U & 0xff;
    pbVar1 = (byte *)FUN_0c071170(uVar3);
    if (pbVar1 != (byte *)0x0) {
      func_0x0c4349c0(pbVar1,0,uVar3);
      *pbVar1 = param_7;
      func_0x0c4349f0(pbVar1 + 1,param_1,uVar3 - 1);
      iVar2 = FUN_0c110260(pbVar1,uVar3,param_3,param_4,param_5,param_6);
      if (iVar2 == 0) {
        *param_5 = *param_5 + -1;
        func_0x0c4349f0(param_4,param_4 + 1);
      }
      FUN_0c07bbb2(pbVar1);
      return iVar2;
    }
  }
  return 3;
}



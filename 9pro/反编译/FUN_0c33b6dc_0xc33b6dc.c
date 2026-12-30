// FUN_0c33b6dc @ 0xc33b6dc  (thumb)

int FUN_0c33b6dc(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      iVar1 = FUN_0c3246f4(0,0,4);
      return iVar1;
    }
    iVar1 = FUN_0c071170(param_3 * 0x108);
    if (iVar1 != 0) {
      func_0x0c4349c0(iVar1,0,param_3 * 0x108);
      iVar2 = FUN_0c3246f4(iVar1,param_3 & 0xff,4);
      iVar3 = iVar1;
      for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
        func_0x0c4349f0(param_2,iVar3,6);
        func_0x0c4349f0(param_2 + 8,iVar3 + 7,0x40);
        param_2 = param_2 + 0xf0;
        iVar3 = iVar3 + 0x108;
      }
      FUN_0c070790(iVar1);
      return iVar2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9370);
    }
  }
  return 0;
}



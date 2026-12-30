// FUN_0c4ab600 @ 0xc4ab600  (thumb)

void FUN_0c4ab600(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) goto LAB_0c4ab628;
  if (0x1f < param_1 - 0x20U) {
    if (0x1f < param_1 - 0x40U) {
      func_0x0c434630(0x12,0x2c7aba14,0x2c7abbf0,param_4,param_1,param_2,param_3);
      uVar2 = 0x8a;
      uVar3 = 0x2c6af372;
      iVar1 = param_4;
      while( true ) {
        FUN_0c064b8a(0x2c7abb50,uVar2,uVar3);
        param_4 = iVar1;
LAB_0c4ab628:
        iVar1 = 0;
LAB_0c4ab62a:
        if (*(int *)(iVar1 * 4 + 0x2c7abc34) != 0) break;
        func_0x0c434630(0x13,0x2c7aba29,0x2c7abbf0,iVar1,param_4,param_2,param_3);
        uVar2 = 0x85;
        uVar3 = 0x2c7aba4a;
      }
      return;
    }
    iVar1 = 2;
    goto LAB_0c4ab62a;
  }
  iVar1 = 1;
  goto LAB_0c4ab62a;
}



// FUN_0c4ab5fc @ 0xc4ab5fc  (thumb)

void FUN_0c4ab5fc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 < 0x20) goto LAB_0c4ab628;
  if (0x1f < param_1 - 0x20) {
    if (0x1f < param_1 - 0x40) {
      func_0x0c434630(0x12,0x2c7aba14,0x2c7abbf0,param_1,param_1,param_2,param_3);
      uVar2 = 0x8a;
      uVar3 = 0x2c6af372;
      uVar1 = param_1;
      while( true ) {
        FUN_0c064b8a(0x2c7abb50,uVar2,uVar3);
        param_1 = uVar1;
LAB_0c4ab628:
        uVar1 = 0;
LAB_0c4ab62a:
        if (*(int *)(uVar1 * 4 + 0x2c7abc34) != 0) break;
        func_0x0c434630(0x13,0x2c7aba29,0x2c7abbf0,uVar1,param_1,param_2,param_3);
        uVar2 = 0x85;
        uVar3 = 0x2c7aba4a;
      }
      return;
    }
    uVar1 = 2;
    goto LAB_0c4ab62a;
  }
  uVar1 = 1;
  goto LAB_0c4ab62a;
}



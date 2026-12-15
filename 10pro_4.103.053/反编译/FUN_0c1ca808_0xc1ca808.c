// FUN_0c1ca808 @ 0xc1ca808  (thumb)

undefined4 FUN_0c1ca808(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  
  if (1 < param_2) {
    iVar1 = FUN_0c347cb4(*param_3,auStack_28);
    if (iVar1 < 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar2 = func_0x0c5975d8(param_3[1]);
      if (uVar2 < 0x20) {
        FUN_0ca4ef40(6,0,0x2cbc36f4);
        uVar3 = 0xffffffff;
      }
      else {
        FUN_0c1ca778(param_3[1],auStack_20);
        iVar1 = FUN_0c34aa74(param_1,auStack_28,auStack_20);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cbc3728,*param_3);
          uVar3 = 0;
        }
        else {
          uVar3 = 0xfffffff7;
        }
      }
    }
    return uVar3;
  }
  return 0xfffffffa;
}



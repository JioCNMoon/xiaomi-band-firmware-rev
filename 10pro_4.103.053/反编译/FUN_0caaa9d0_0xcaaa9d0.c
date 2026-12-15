// FUN_0caaa9d0 @ 0xcaaa9d0  (thumb)

undefined4
FUN_0caaa9d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  uStack_38 = 0;
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd05abc);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd05ac8,0x2ce46010,param_1);
    }
  }
  else {
    iVar2 = FUN_0caab4a8(param_2,param_3,param_4,&uStack_38);
    if (iVar2 != 0) {
      uVar3 = FUN_0caaf2b4(0x2cd05abc);
      if (4 < uVar3) {
        iVar4 = FUN_0c1e8138();
        FUN_0c1e805c(0x2cd05af0,iVar4 - *(int *)(iVar1 + 0xb0));
      }
      uStack_32 = 0;
      uStack_2a = 0;
      uStack_24 = 0;
      uStack_1a = 0;
      uStack_22 = 0;
      uStack_1e = 0;
      uStack_30 = (undefined2)uStack_38;
      uStack_2e = (undefined2)((uint)uStack_38 >> 0x10);
      uStack_28 = (undefined2)param_5;
      uStack_26 = (undefined2)((uint)param_5 >> 0x10);
      uStack_2c = (undefined2)iVar2;
      uStack_34 = 0x101;
      FUN_0cab207c(iVar1,&uStack_34);
      FUN_0c914ef4(uStack_38);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}



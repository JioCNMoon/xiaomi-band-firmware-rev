// FUN_0cab4ccc @ 0xcab4ccc  (thumb)

undefined4
FUN_0cab4ccc(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2ccef414);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd093f0,0x2ce46b88,param_1);
    }
  }
  else {
    iVar2 = FUN_0caaeef8();
    if (iVar2 != 0) {
      uStack_34 = 0x208;
      uStack_32 = 0;
      uStack_2a = 0;
      uStack_20 = 0;
      uStack_1e = 0;
      uStack_1a = 0;
      uStack_30 = (undefined2)param_2;
      uStack_2e = (undefined2)((uint)param_2 >> 0x10);
      uStack_28 = (undefined2)param_4;
      uStack_26 = (undefined2)((uint)param_4 >> 0x10);
      uStack_24 = (undefined2)param_5;
      uStack_22 = (undefined2)((uint)param_5 >> 0x10);
      uStack_2c = param_3;
      uVar3 = FUN_0cab207c(iVar1,&uStack_34);
      return uVar3;
    }
    iVar1 = FUN_0caaf2b4(0x2ccef414);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd0940c);
    }
  }
  return 0xffffffff;
}



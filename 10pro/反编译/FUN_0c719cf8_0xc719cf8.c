// FUN_0c719cf8 @ 0xc719cf8  (thumb)

undefined4
FUN_0c719cf8(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cb31d9c);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc24064,0x2cd9e738,param_1);
    }
  }
  else {
    iVar2 = FUN_0c71434c();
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
      uVar3 = FUN_0c71719c(iVar1,&uStack_34);
      return uVar3;
    }
    iVar1 = FUN_0c714708(0x2cb31d9c);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc24080);
    }
  }
  return 0xffffffff;
}



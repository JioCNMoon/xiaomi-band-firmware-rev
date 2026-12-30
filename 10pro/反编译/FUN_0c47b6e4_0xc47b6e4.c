// FUN_0c47b6e4 @ 0xc47b6e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47b6e4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  FUN_0c130d20(6,0x2cba3ecc,0x2cba48a8,0x2cd23128);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cba3ef8,0x2cba3ee8,0x2cd23128);
    return;
  }
  FUN_0c4056b0();
  if ((param_1[2] != 0) && (param_1[1] != 0)) {
    func_0x0c4c8960(param_1[2],1);
    uRam20111470 = 1;
    uVar1 = func_0x0c4c8d58(param_1[1],0);
    func_0x0c4c7b90(0x2cba3f58,auStack_24);
    func_0x0c4c8628(uVar1,uStack_20,uStack_1e);
    func_0x0c4c7fa0(uVar1,0x2cba3f58);
    func_0x0c4c9188(uVar1,2,0,0x8c);
    if (iRam20111474 != 0) {
      FUN_0c130d20(6,0x2cb8e960,0x2cba48a8,0x2cd23198);
      func_0x0c4c8c08(iRam20111474);
      iRam20111474 = 0;
    }
    iRam20111474 = func_0x0c4c7ed0(_advertising,3000,0);
    uVar2 = func_0x0c4c8f30(param_1[1]);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c9188(uVar2,2,0,0x118);
    if (*(int *)*param_1 == 1) {
      uVar3 = 0x2cba3f88;
    }
    else {
      uVar3 = 0x2cba3f94;
    }
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8628(uVar2,0x130,0x200007d1);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,9,0,0x3a);
    func_0x0c4c8ef0(uVar1,uVar2,0xb,0,0xfffffff0);
    func_0x0c4c83f0(param_1[1],&UNK_0c53b4dd,0);
    return;
  }
  FUN_0c130d20(3,0x2cba3f30,0x2cba3ee8,0x2cd23128);
  return;
}



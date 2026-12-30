// FUN_0c410644 @ 0xc410644  (thumb)

void FUN_0c410644(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    uVar3 = func_0x0c4c8d58(param_2,0);
    iVar2 = func_0x0c4c8f30(param_2);
    if (*(int *)(param_1 + 4) == 0xc15) {
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x2224);
      func_0x0c4c8cb8(param_2,uStack_2c,0);
      func_0x0c4c83f8(param_2,0xff,0);
      func_0x0c4c8770(param_2,0,0);
      uStack_28 = CONCAT13(uStack_28._3_1_,0x190000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x1919);
      func_0x0c4c8cb8(param_2,uStack_28,0);
      func_0x0c4c7fa0(uVar3,0x2cb8ce24);
    }
    else if (*(int *)(param_1 + 4) == 0xd15) {
      uVar1 = (uint)uStack_24 >> 0x10;
      uStack_24 = CONCAT22((ushort)uVar1 & 0xff00,0xb0ff);
      func_0x0c4c8cb8(param_2,uStack_24,0);
      func_0x0c4c7fa0(uVar3,0x2cb8d3fc);
    }
    func_0x0c4c9188(uVar3,1,10);
    FUN_0c3ff898(iVar2,0x2010cf34,0xff,0);
    func_0x0c4c9188(iVar2,4,0x16,0xfffffff8);
  }
  else {
    iVar2 = func_0x0c4c86e0(param_2,1);
  }
  if (iVar2 != 0) {
    if (iRam200ceee0 != 0) {
      func_0x0c4c8d60(iVar2,0x2cb75ab0);
      return;
    }
    func_0x0c4c9490(iVar2,0x2cb2de68);
  }
  return;
}



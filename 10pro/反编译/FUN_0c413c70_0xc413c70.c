// FUN_0c413c70 @ 0xc413c70  (thumb)

void FUN_0c413c70(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    uVar2 = func_0x0c4c8d58(param_2,0);
    iVar1 = func_0x0c4c8f30(param_2);
    if (*(int *)(param_1 + 4) == 0xc12) {
      uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x2224);
      func_0x0c4c8cb8(param_2,uStack_30,0);
      func_0x0c4c83f8(param_2,0xff,0);
      func_0x0c4c8770(param_2,0,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x190000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x1919);
      func_0x0c4c8cb8(param_2,uStack_2c,0);
      func_0x0c4c7fa0(uVar2,0x2cb8cdc4);
    }
    else if (*(int *)(param_1 + 4) == 0xd12) {
      uStack_28 = CONCAT13(uStack_28._3_1_,0xff0000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0xc200);
      func_0x0c4c8cb8(param_2,uStack_28,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0xff0000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0xa700);
      func_0x0c4c8a50(param_2,uStack_24,0);
      func_0x0c4c9430(param_2,1,0);
      func_0x0c4c83f8(param_2,0xff,0);
      func_0x0c4c8770(param_2,0,0);
      func_0x0c4c7fa0(uVar2,0x2cb8e0cc);
    }
    func_0x0c4c9188(uVar2,1,10);
    FUN_0c3ff898(iVar1,0x2010cf34,0xff,0);
    func_0x0c4c9188(iVar1,4,0x16,0xfffffff8);
  }
  else {
    iVar1 = func_0x0c4c86e0(param_2,1);
  }
  if (iVar1 != 0) {
    if (iRam200cee10 != 0) {
      func_0x0c4c8d60(iVar1,0x2cb75ab0);
      return;
    }
    func_0x0c4c9490(iVar1,0x2cb2de68);
  }
  return;
}



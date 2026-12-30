// FUN_0c5754d4 @ 0xc5754d4  (thumb)

void FUN_0c5754d4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int aiStack_1c [2];
  
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c86e0(param_2,1);
    goto LAB_0c575520;
  }
  if (*(int *)(param_1 + 4) == 0x1911) {
    func_0x0c4c8720(param_2,0x2cbdc724,0);
    uVar2 = func_0x0c4c8d58(param_2,0);
    uVar4 = 0x2cbdc754;
LAB_0c57559a:
    func_0x0c4c7fa0(uVar2,uVar4);
    func_0x0c4c9188(uVar2,0,0xc,10);
  }
  else if (*(int *)(param_1 + 4) == 0x1811) {
    uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x2224);
    func_0x0c4c8cb8(param_2,uStack_24,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x190000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x1919);
    func_0x0c4c8cb8(param_2,uStack_20,0);
    uVar2 = func_0x0c4c8d58(param_2,0);
    uVar4 = 0x2cbdc780;
    goto LAB_0c57559a;
  }
  iVar1 = func_0x0c4c8f30(param_2);
  uVar2 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(iVar1,uVar2,0);
  func_0x0c4c9188(iVar1,4,0x12,0xfffffff6);
LAB_0c575520:
  if (iVar1 != 0) {
    aiStack_1c[0] = 0;
    iVar3 = FUN_0c5fbcf8(aiStack_1c);
    if ((0 < iVar3) && (*(int *)(aiStack_1c[0] + 0x14) != 0)) {
      func_0x0c4c8d60(iVar1,0x2cbbd668,uRam2011d3e4);
      return;
    }
    func_0x0c4c9490(iVar1,0x2cb2de68);
  }
  return;
}



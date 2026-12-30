// FUN_0c5c1634 @ 0xc5c1634  (thumb)

void FUN_0c5c1634(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  func_0x0c4c9490(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_2 + 0x10));
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  uVar1 = Keyboard(0x2010cf28);
  uVar4 = func_0x0c4c9448(uVar4,0,0x5b);
  uVar2 = func_0x0c4c85b0(uVar6);
  iVar3 = func_0x0c4c8c18(uVar6,uVar2,uVar1,uVar4);
  if (iVar3 < 0xf1) {
    iVar5 = 0x30;
  }
  else {
    iVar5 = 0x60;
  }
  iVar7 = *(int *)(param_1 + 0x60);
  FUN_0c130d20(6,0x2cbf0b70,0x2cb92d88,0x2cd40710,iVar5);
  if (iVar7 != iVar5) {
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x34),0xf0 < iVar3);
    func_0x0c4c8628(*(undefined4 *)(param_1 + 0x34),0xf8,iVar5);
    *(int *)(param_1 + 0x60) = iVar5;
  }
  FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x34));
  return;
}



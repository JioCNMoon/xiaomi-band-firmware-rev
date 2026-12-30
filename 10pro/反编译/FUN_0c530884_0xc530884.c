// FUN_0c530884 @ 0xc530884  (thumb)

void FUN_0c530884(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  
  uVar1 = uRam2011970c;
  uVar6 = 0;
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  func_0x0c4c8a30(uRam2011970c);
  uRam20119708 = 0;
  uRam20119700 = 0;
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,uRam20119710);
  func_0x0c4c81b8(uVar2,0x73);
  func_0x0c4c9188(uVar2,9,0,0xffffffeb);
  uVar2 = func_0x0c4c8f30(uVar1);
  iVar3 = FUN_0c9d5b4c();
  for (iVar5 = *(int *)(iVar3 + 4); iVar3 != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
    while (iVar4 = func_0x0c4c9518(iVar5 + 8,uVar7), iVar4 == 0) {
      uVar6 = FUN_0c9d5ea8(iVar5);
      iVar5 = *(int *)(iVar5 + 4);
      if (iVar3 == iVar5) goto LAB_0c5308fa;
    }
  }
LAB_0c5308fa:
  func_0x0c4c9490(uVar2,uVar6);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar6 = Keyboard(0x2010cf1c);
  func_0x0c4c8e78(uVar2,uVar6,0);
  func_0x0c4c8420(uVar2,0x172);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c9188(uVar2,2,0,0x29);
  uVar6 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar6,0x90,0x60);
  func_0x0c4c9188(uVar6,4,0x55,0xffffffe0);
  func_0x0c4c8cb8(uVar6,0xffffff,0);
  func_0x0c4c83f8(uVar6,0x33,0);
  FUN_0c9884ec(uVar6,0x2cb8bac8);
  func_0x0c4c8960(uVar6,2);
  func_0x0c4c83f0(uVar6,&UNK_0c5f03d1,7,0);
  uVar6 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar6,0x90,0x60);
  func_0x0c4c9188(uVar6,6,0xffffffab,0xffffffe0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xd0000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x84ff);
  func_0x0c4c8cb8(uVar6,uStack_2c,0);
  func_0x0c4c83f8(uVar6,0xff,0);
  FUN_0c9884ec(uVar6,0x2cb8baf0);
  func_0x0c4c8960(uVar6,2);
  func_0x0c4c83f0(uVar6,&UNK_0c5f0551,7,*(undefined4 *)(param_1 + 0x1c));
  return;
}



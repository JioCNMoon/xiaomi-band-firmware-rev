// FUN_0c6e513c @ 0xc6e513c  (thumb)

void FUN_0c6e513c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam201098e0 == 0) {
    return;
  }
  if (*(int *)(iRam201098e0 + 4) == 0) {
    return;
  }
  iVar3 = iRam201098e0;
  if (*(int *)(iRam201098e0 + 0x18) != 0) {
    func_0x0c596ec8();
    iVar3 = iRam201098e0;
    *(undefined4 *)(iRam201098e0 + 0x18) = 0;
  }
  iVar2 = *(int *)(iVar3 + 0x10);
  if ((iVar2 == 0) || (*(int *)(iVar3 + 0x14) == 0)) {
    iVar2 = func_0x0c595bb0(*(undefined4 *)(iVar3 + 4));
    if (iVar2 != 0) {
      func_0x0c5973a8(iVar2,0);
      uVar4 = func_0x0c596c88(5);
      uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
      func_0x0c5964d0(iVar2,uStack_1c,0);
      func_0x0c597238(iVar2,0x7fff,0);
      func_0x0c597208(iVar2,0);
      func_0x0c597290(iVar2,9,0);
      func_0x0c596248(iVar2,0);
    }
    iVar1 = iRam201098e0;
    *(int *)(iVar3 + 0x10) = iVar2;
    iVar3 = func_0x0c595bb0(*(undefined4 *)(iVar1 + 4));
    if (iVar3 != 0) {
      func_0x0c5973a8(iVar3,0);
      uVar4 = func_0x0c596c88(5);
      uStack_20 = CONCAT22(CONCAT11(uStack_20._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
      func_0x0c5964d0(iVar3,uStack_20,0);
      func_0x0c597238(iVar3,0x7fff,0);
      func_0x0c597208(iVar3,0);
      func_0x0c597290(iVar3,9,0);
      func_0x0c596248(iVar3,0);
    }
    iVar5 = iRam201098e0;
    *(int *)(iVar1 + 0x14) = iVar3;
    iVar2 = *(int *)(iVar5 + 0x10);
    if (iVar2 == 0) goto LAB_0c6e5176;
  }
  iVar3 = func_0x0c596490(iVar2,1);
  iVar5 = iRam201098e0;
  if (iVar3 != 0) {
    func_0x0c5964b8(*(undefined4 *)(iRam201098e0 + 0x10),1);
    iVar5 = iRam201098e0;
  }
LAB_0c6e5176:
  if (*(int *)(iVar5 + 0x14) != 0) {
    iVar3 = func_0x0c596490(*(int *)(iVar5 + 0x14),1);
    if (iVar3 != 0) {
      func_0x0c5964b8(*(undefined4 *)(iRam201098e0 + 0x14),1);
    }
    iVar5 = iRam201098e0;
    if ((*(int *)(iRam201098e0 + 0x10) != 0) && (*(int *)(iRam201098e0 + 0x14) != 0)) {
      FUN_0c6e4e54();
      iVar5 = iRam201098e0;
    }
  }
  uVar4 = func_0x0c596ed8(0xc6e4f1d,0x9c4,0);
  iVar3 = iRam201098e0;
  *(undefined4 *)(iVar5 + 0x18) = uVar4;
  if (*(int *)(iVar3 + 0x18) == 0) {
    return;
  }
  (*(code *)0x1c065045)(*(int *)(iVar3 + 0x18),0xffffffff);
  return;
}



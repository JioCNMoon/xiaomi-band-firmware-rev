// FUN_0c141708 @ 0xc141708  (FUN_0c3a2658)

undefined4 FUN_0c141708(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_2;
  func_0x0c141b40();
  iVar5 = *(int *)(param_1 + 4);
  if ((iVar5 == 0) || (aiStack_1c[0] == 0)) {
    uVar6 = 0xffffffea;
  }
  else if (*(int *)(iVar5 + 0x3c) == 0) {
    uVar6 = func_0x0c141504(iVar5);
    *(undefined4 *)(iVar5 + 0x40) = uVar6;
    iVar1 = func_0x0c13923c(uVar6,iVar5 + 8,iVar5 + 0xc);
    if (iVar1 == 0) {
      uVar6 = 0xfffffff0;
    }
    else {
      *(int *)(iVar5 + 0x44) = aiStack_1c[0];
      *(int *)(iVar5 + 0x48) = iVar1;
      *(int *)(iVar5 + 0x3c) = iVar5;
      *(undefined **)(iVar1 + 0xc) = &UNK_0c2016bd;
      *(int *)(iVar1 + 0x10) = iVar5 + 0x3c;
      *(undefined2 *)(iVar1 + 0x14) = 0x1000;
      uVar3 = 0x1010;
      bVar7 = (*(uint *)(aiStack_1c[0] + 4) & 4) == 0;
      if (bVar7) {
        uVar3 = 0x1000;
      }
      uVar2 = 0x1002;
      if (!bVar7) {
        uVar2 = 0x1012;
      }
      *(undefined2 *)(iVar1 + 0x14) = uVar3;
      if (*(int *)(aiStack_1c[0] + 4) << 0x1f < 0) {
        *(undefined2 *)(iVar1 + 0x14) = uVar2;
      }
      *(int *)(aiStack_1c[0] + 0x14) = iVar5 + 0x3c;
      uVar4 = *(uint *)(iVar5 + 0x38);
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      iVar5 = func_0x0c140fcc(iVar5);
      if (-1 < iVar5) {
        uVar4 = uVar4 | 4;
      }
      func_0x0c110b44(aiStack_1c,1,uVar4);
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xfffffff4;
  }
  func_0x0c141b50();
  return uVar6;
}



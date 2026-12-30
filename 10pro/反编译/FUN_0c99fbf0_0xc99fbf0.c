// FUN_0c99fbf0 @ 0xc99fbf0  (thumb)

void FUN_0c99fbf0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar2 = func_0x0ca00260(param_1,0);
  iVar3 = func_0x0ca00e08(param_1,0,1);
  iVar11 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_38 = 0;
  iStack_2c = 0;
  iVar4 = func_0x0ca00e08(uVar2,0,0x5a);
  uVar5 = func_0x0ca00e08(uVar2,0,0x5c);
  uVar6 = func_0x0ca00e08(uVar2,0,0x5b);
  uVar7 = func_0x0ca00988(uVar2);
  func_0x0ca01158(&iStack_38,uVar7,iVar4,uVar6,uVar5,0x1fffffff,0);
  iVar4 = *(int *)(iVar4 + 0x10);
  if ((iVar3 != 0x200007d1) && (iStack_38 <= iVar3)) {
    iVar11 = iVar3 - iStack_38 >> 1;
  }
  cVar1 = func_0x0ca00e08(uVar2,0,0x27);
  if (cVar1 == '\x01') {
    uVar5 = 3;
  }
  else {
    uVar5 = 1;
  }
  func_0x0ca000e8(uVar2,uVar5);
  iVar11 = iVar11 + iStack_38;
  if (1 < *(int *)(param_1 + 0x34)) {
    iVar3 = 1;
    do {
      iVar8 = func_0x0ca00260(param_1,iVar3);
      if (iVar8 == 0) {
        return;
      }
      iVar9 = func_0x0ca00e08(iVar8,0,0x5a);
      uVar2 = func_0x0ca00e08(iVar8,0,0x5c);
      uVar5 = func_0x0ca00e08(iVar8,0,0x5b);
      uVar6 = func_0x0ca00988(iVar8);
      func_0x0ca01158(&iStack_30,uVar6,iVar9,uVar5,uVar2,0x1fffffff,0);
      iVar9 = iStack_2c - *(int *)(iVar9 + 0x10);
      iVar12 = iStack_34 - iVar4;
      cVar1 = func_0x0ca00e08(iVar8,0,0x27);
      if (cVar1 == '\x01') {
        uVar2 = 3;
        iVar10 = -iVar11;
      }
      else {
        uVar2 = 1;
        iVar10 = iVar11;
      }
      func_0x0ca000e8(iVar8,uVar2,iVar10,iVar12 - iVar9);
      iVar3 = iVar3 + 1;
      iVar11 = iVar11 + iStack_30;
    } while (iVar3 < *(int *)(param_1 + 0x34));
  }
  return;
}



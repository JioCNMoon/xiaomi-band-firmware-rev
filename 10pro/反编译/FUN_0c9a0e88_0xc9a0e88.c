// FUN_0c9a0e88 @ 0xc9a0e88  (thumb)

void FUN_0c9a0e88(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f)) {
    func_0x0ca00ac0(2,0x2ccab34c,0x3a9,0x2cdba514,0x2ccab438);
    return;
  }
  iVar7 = *(int *)(param_1 + 0x60);
  iVar1 = func_0x0ca00838();
  if (iVar1 == 0) {
    if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) && (*(int *)(param_1 + 0x78) == 2)) {
LAB_0c9a0f08:
      iVar1 = func_0x0ca00838(param_1);
      iVar7 = 0;
      do {
        if ((iVar1 == iVar7) || (iVar6 = func_0x0ca00260(param_1,iVar7), iVar6 == 0)) {
          iVar6 = 0;
          break;
        }
        iVar4 = func_0x0ca00c10(iVar6,0x2cdba720);
        iVar7 = iVar7 + 1;
      } while (iVar4 == 0);
      iVar7 = *(int *)(param_1 + 0x78);
      iVar1 = func_0x0ca00838(param_1);
      if (iVar1 != 0) {
        iVar4 = 0;
        iVar5 = 0;
        do {
          iVar2 = func_0x0ca00260(param_1,iVar4);
          if (iVar2 == 0) break;
          iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
          if (iVar3 != 0) {
            if (iVar7 + -1 == iVar5) goto LAB_0c9a0f82;
            iVar5 = iVar5 + 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar1 != iVar4);
      }
      iVar2 = 0;
LAB_0c9a0f82:
      FUN_0c99ff78(iVar2,iVar6);
      iVar7 = *(int *)(param_1 + 0x60);
      iVar1 = func_0x0ca00838(param_1);
      if (iVar1 != 0) {
        iVar4 = 0;
        iVar6 = 0;
        do {
          iVar2 = func_0x0ca00260(param_1,iVar4);
          iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
          iVar5 = iVar6;
          if ((iVar3 != 0) && (iVar5 = iVar2, iVar7 == iVar2)) goto LAB_0c9a0ee0;
          iVar4 = iVar4 + 1;
          iVar6 = iVar5;
        } while (iVar1 != iVar4);
      }
    }
LAB_0c9a0fc0:
    FUN_0c130d20(3,0x2ccab458,0x2cb91d64,0x2cdba4f8);
  }
  else {
    iVar4 = 0;
    iVar6 = 0;
    do {
      iVar2 = func_0x0ca00260(param_1,iVar4);
      iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
      iVar4 = iVar4 + 1;
      iVar5 = iVar6;
      if ((iVar3 != 0) && (iVar5 = iVar2, iVar7 == iVar2)) goto LAB_0c9a0ed8;
      iVar6 = iVar5;
    } while (iVar1 != iVar4);
    iVar6 = 0;
LAB_0c9a0ed8:
    if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) && (*(int *)(param_1 + 0x78) == 2)) {
      if (iVar6 == 0) goto LAB_0c9a0f08;
    }
    else {
LAB_0c9a0ee0:
      if (iVar6 == 0) goto LAB_0c9a0fc0;
    }
    if (param_2 == 0) {
      *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
      func_0x0ca00510(iVar6,0);
      *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xe7 | 0x10;
      func_0x0ca010e8(param_1,9,0);
      func_0x0ca010e8(param_1,0xb,0);
      FUN_0c9a0e08(param_1);
      *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xef;
      return;
    }
    func_0x0ca00510(iVar6,param_2);
  }
  return;
}



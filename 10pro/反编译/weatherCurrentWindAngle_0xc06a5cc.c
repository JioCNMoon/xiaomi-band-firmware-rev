// weatherCurrentWindAngle @ 0xc06a5cc  (FUN_0c3a2658)

undefined4 weatherCurrentWindAngle(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  sVar1 = (short)param_2;
  *(int *)(param_1 + 0x91c) = sVar1 * 5;
  iVar6 = (int)(short)*(undefined4 *)(param_1 + 0x914) * (int)(short)(sVar1 * 5);
  if ((*(int *)(param_1 + 0x90c) == param_2) && (*(int *)(param_1 + 0x910) == param_3)) {
    uVar2 = 0;
LAB_0c06a698:
    if (*(int *)(param_1 + 0x918) == iVar6) {
      return uVar2;
    }
    iVar3 = *(int *)(param_1 + 0x914);
    iVar5 = param_2;
    if (param_2 != 8) goto LAB_0c06a620;
LAB_0c06a6aa:
    uVar4 = 0x3c07f464;
    if (iVar3 != 4) {
      uVar4 = 0x3c07f454;
    }
    *(undefined4 *)(param_1 + 0x950) = uVar4;
    if (iVar5 == 8) goto LAB_0c06a68a;
    *(int *)(param_1 + 0x920) = sVar1 * 0x14;
    *(undefined4 *)(param_1 + 0xaac) = 0x3c08043c;
    *(undefined4 *)(param_1 + 0x94c) = 0x3c07ebfc;
    *(undefined4 *)(param_1 + 0x924) = 10;
  }
  else {
    uVar2 = FUN_0c0686c4(param_1 + 0x980,sVar1 * 1000,param_3,0,param_4);
    iVar5 = *(int *)(param_1 + 0x90c);
    *(int *)(param_1 + 0x910) = param_3;
    if (iVar5 == param_2) goto LAB_0c06a698;
    iVar3 = *(int *)(param_1 + 0x914);
    if (param_2 == 8) goto LAB_0c06a6aa;
LAB_0c06a620:
    uVar4 = 0x3c07f470;
    if (iVar3 != 4) {
      uVar4 = 0x3c07f458;
    }
    *(undefined4 *)(param_1 + 0x950) = uVar4;
    if (param_2 == iVar5) goto LAB_0c06a68a;
    *(int *)(param_1 + 0x920) = sVar1 * 0x14;
    if (param_2 == 0xc) {
      *(undefined4 *)(param_1 + 0xaac) = 0x3c08043c;
      *(undefined4 *)(param_1 + 0x94c) = 0x3c07ec08;
      *(undefined4 *)(param_1 + 0x924) = 10;
    }
    else {
      *(undefined4 *)(param_1 + 0xaac) = 0x3c07f3e8;
      *(undefined4 *)(param_1 + 0x924) = 0x10;
      if (param_2 == 0x10) {
        *(undefined4 *)(param_1 + 0x94c) = 0x3c07ec10;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x948) = 1;
  *(undefined1 *)(param_1 + 0x908) = 10;
  *(undefined4 *)(param_1 + 0x904) = 100;
  *(undefined4 *)(param_1 + 0x1044) = 0;
  func_0x0c0c7e28(param_1 + 0x544,0,0x3c0);
  func_0x0c0c7e28(param_1 + 0x504,0,0x40);
LAB_0c06a68a:
  *(int *)(param_1 + 0x90c) = param_2;
  *(int *)(param_1 + 0x918) = iVar6;
  return uVar2;
}



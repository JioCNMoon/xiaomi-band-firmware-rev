//  @ 0xc391fe8  (thumb)

void FUN_0c391fe8(int *param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sStack_38;
  short sStack_36;
  short sStack_30;
  short sStack_2e;
  
  *param_2 = 0;
  if (iRam200bf388 != 0) {
    sVar1 = *(short *)(iRam200bf388 + 8);
    sVar2 = *(short *)(iRam200bf388 + 10);
    func_0x0c1ba580(&sStack_30,param_1[5] + 0x14);
    iVar3 = (**(code **)(*param_1 + 0x34))(param_1);
    iVar7 = *(int *)(iVar3 + 0x14);
    func_0x0c1ba580(&sStack_38,iVar7 + 0x14);
    uVar4 = func_0x0c46913a(param_1[1],(int)sVar1 - (int)sStack_30);
    param_2[5] = uVar4;
    uVar4 = func_0x0c46913a(param_1[1],(int)sVar2 - (int)sStack_2e);
    iVar6 = (int)sVar1 - (int)sStack_38;
    param_2[6] = uVar4;
    uVar4 = func_0x0c46913a(param_1[1],iVar6);
    iVar5 = (int)sVar2 - (int)sStack_36;
    param_2[1] = uVar4;
    uVar4 = func_0x0c46913a(param_1[1],iVar5);
    param_2[2] = uVar4;
    iVar3 = func_0x0c1bbcc8(iVar7);
    uVar4 = func_0x0c46913a(param_1[1],iVar3 + iVar6);
    param_2[3] = uVar4;
    iVar3 = func_0x0c1bbd02(iVar7);
    uVar4 = func_0x0c46913a(param_1[1],iVar3 + iVar5);
    param_2[4] = uVar4;
  }
  return;
}



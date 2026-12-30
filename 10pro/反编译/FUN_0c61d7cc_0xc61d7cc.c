// FUN_0c61d7cc @ 0xc61d7cc  (thumb)

int FUN_0c61d7cc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = param_2 % 0x35 + 0x26;
  iVar5 = *(int *)(iVar4 + iVar3 * 8);
  iVar6 = iVar4 + iVar3 * 8;
  iVar1 = func_0x0c4c9518(param_2,iVar5 + 0x10,0x35,(int)((ulonglong)param_2 * 0x3521cfb3 >> 0x20),
                          param_4);
  iVar7 = iVar5;
  if (iVar1 != 0) {
    iVar7 = *(int *)(iVar6 + 4);
    iVar1 = func_0x0c4c9518(param_2,iVar7 + 0x10);
    if (iVar1 != 0) {
      *(int *)(iVar6 + 4) = iVar5;
      uVar2 = func_0x0c4c85b0(param_2);
      iVar7 = FUN_0c61d670(param_1,param_2,uVar2);
      *(int *)(iVar4 + iVar3 * 8) = iVar7;
    }
  }
  return iVar7;
}



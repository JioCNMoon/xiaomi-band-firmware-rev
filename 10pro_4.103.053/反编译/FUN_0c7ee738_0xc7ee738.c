// FUN_0c7ee738 @ 0xc7ee738  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ee88a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ee88e) */

void FUN_0c7ee738(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int aiStack_30 [3];
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c597210(param_1,0);
  iVar2 = func_0x0c597210(param_1,1);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    aiStack_30[0] = func_0x0c596100(iVar1,0,0x5a);
    iVar3 = func_0x0c596100(iVar2,0,0x5a);
    aiStack_30[0] = iVar3;
    iVar4 = func_0x0c596100(iVar1,0,0x5a);
    aiStack_30[0] = iVar4;
    iVar5 = func_0x0c596100(iVar1,0,0x5c);
    aiStack_30[0] = iVar5;
    uVar6 = func_0x0c596100(iVar1,0,0x5b);
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    uVar7 = func_0x0c5971a8(iVar1);
    func_0x0c596f78(aiStack_30,uVar7,iVar4,uVar6,iVar5,0x1fffffff,0);
    iVar4 = aiStack_30[0];
    iVar5 = func_0x0c596100(iVar2,0,0x5a);
    aiStack_30[0] = iVar5;
    iVar8 = func_0x0c596100(iVar2,0,0x5c);
    aiStack_30[0] = iVar8;
    uVar6 = func_0x0c596100(iVar2,0,0x5b);
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    uVar7 = func_0x0c5971a8(iVar2);
    func_0x0c596f78(aiStack_30,uVar7,iVar5,uVar6,iVar8,0x1fffffff,0);
    iVar2 = aiStack_30[0];
    aiStack_30[0] = func_0x0c596100(param_1,0,1,*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x10));
    if (((aiStack_30[0] < 1) || (aiStack_30[0] == 0x200007d1)) || (aiStack_30[0] <= iVar2 + iVar4))
    {
      iVar2 = 0;
    }
    else {
      iVar2 = ((aiStack_30[0] - iVar4) - iVar2) / 2;
    }
    (*(code *)0x1c02afdd)(iVar1,1,iVar2,0);
    return;
  }
  return;
}



//  @ 0xc1f6b2c  (thumb)

void FUN_0c1f6b2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  iVar1 = func_0x0c1ba64c(param_1,0);
  iVar8 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0x27d1) {
    iVar1 = 0x27d1;
  }
  else {
    iVar2 = func_0x0c1ba2b8(param_1,0);
    iVar3 = func_0x0c1ba2c6(param_1,0);
    iVar3 = (iVar1 - iVar2) - iVar3;
    iVar2 = func_0x0c1c96b0(param_1,0);
    uVar4 = func_0x0c1ba7f6(iVar8,0);
    uVar5 = func_0x0c1ba802(iVar8,0);
    uVar6 = func_0x0c1ba810(iVar8,0);
    iVar1 = (int)(short)iVar3;
    auStack_2c[0] = 0;
    FUN_0c1d9f40(auStack_2c,*(undefined4 *)(iVar8 + 0x24),uVar4,uVar5,uVar6,iVar1,0);
    iVar2 = (iVar3 - (short)auStack_2c[0]) - iVar2;
    iVar8 = 0x27d1;
    if (0 < iVar2) {
      uVar4 = func_0x0c1ba7f6(iVar7,0);
      uVar5 = func_0x0c1ba802(iVar7,0);
      uVar6 = func_0x0c1ba810(iVar7,0);
      uStack_30 = 0;
      FUN_0c1d9f40(&uStack_30,*(undefined4 *)(iVar7 + 0x24),uVar4,uVar5,uVar6,(int)(short)iVar2,0);
      iVar8 = (int)(short)iVar2;
      if (iVar2 <= (short)uStack_30) goto LAB_0c1f6b4c;
    }
    iVar1 = iVar8;
  }
LAB_0c1f6b4c:
  func_0x0c1b913a(iVar7,iVar1);
  return;
}



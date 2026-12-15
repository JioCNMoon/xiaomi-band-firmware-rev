// FUN_0c16eb6c @ 0xc16eb6c  (thumb)

undefined4 FUN_0c16eb6c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int aiStack_2c [2];
  
  iVar6 = *(int *)(*(int *)(param_2 + 0x34) + 0x10);
  func_0x0c196214(iVar6,0,*(undefined4 *)(param_2 + 0x28));
  iVar1 = func_0x0c195ab4(iVar6,*param_1,0x8000);
  if (iVar1 == 0) {
    iVar1 = func_0x0c195bbc(*(undefined4 *)(iVar6 + 0x54),0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c195fe4(*(undefined4 *)(iVar6 + 0x54),aiStack_2c);
      iVar6 = aiStack_2c[0];
      if (iVar1 == 0) {
        uVar8 = (uint)*(ushort *)(aiStack_2c[0] + 0x20);
        uVar7 = *(uint *)(aiStack_2c[0] + 0x1c);
        iVar1 = FUN_0c146688(uVar8,0xe);
        uVar7 = uVar7 & 0xffff;
        iVar2 = FUN_0c1468f8(0x201013f4,uVar8,uVar7,0xe,iVar1);
        param_1[2] = iVar2;
        if (iVar2 == 0) {
          FUN_0c175ce8(2,0x2cbdf4b8,0xa7,0x2cd85f98,0x2cbdf534);
          func_0x0c19637c(aiStack_2c[0]);
          return 0;
        }
        FUN_0c146c64(iVar2,0);
        if (uVar7 != 0) {
          uVar4 = 0;
          iVar2 = 0;
          iVar9 = 0;
          do {
            FUN_0c17a1e8(*(int *)(param_1[2] + 0x10) + iVar2,*(int *)(iVar6 + 0x28) + iVar9,uVar8);
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + iVar1;
            iVar9 = iVar9 + uVar8;
          } while (uVar4 != uVar7);
        }
        FUN_0c1466e0(param_1[2],0);
        func_0x0c19637c(aiStack_2c[0]);
        return 1;
      }
      uVar3 = 0x99;
      uVar5 = 0x2cbdf518;
    }
    else {
      uVar3 = 0x90;
      uVar5 = 0x2cbdf4fc;
    }
  }
  else {
    uVar3 = 0x89;
    uVar5 = 0x2cbdf41c;
  }
  FUN_0c175ce8(3,0x2cbdf4b8,uVar3,0x2cd85f98,uVar5,iVar1);
  return 0;
}



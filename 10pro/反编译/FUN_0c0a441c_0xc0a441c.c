// FUN_0c0a441c @ 0xc0a441c  (thumb)

undefined4 FUN_0c0a441c(undefined4 *param_1,int param_2)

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
  
  iVar6 = *(int *)(*(int *)(param_2 + 0x34) + 0xc);
  func_0x0c0c7b40(iVar6,0,*(undefined4 *)(param_2 + 0x28));
  iVar1 = func_0x0c0c7f90(iVar6,*param_1,0x8000);
  if (iVar1 == 0) {
    iVar1 = func_0x0c0c7ba0(*(undefined4 *)(iVar6 + 0x54),0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c0c76c0(*(undefined4 *)(iVar6 + 0x54),aiStack_2c);
      iVar6 = aiStack_2c[0];
      if (iVar1 == 0) {
        uVar8 = (uint)*(ushort *)(aiStack_2c[0] + 0x20);
        uVar7 = *(uint *)(aiStack_2c[0] + 0x1c);
        iVar1 = FUN_0c07e944(uVar8,0xe);
        uVar7 = uVar7 & 0xffff;
        iVar2 = FUN_0c07eba4(0x2010325c,uVar8,uVar7,0xe,iVar1);
        param_1[2] = iVar2;
        if (iVar2 == 0) {
          FUN_0c0a9fa0(2,0x2cb386c8,0xa2,0x2cce51b8,0x2cb38744);
          func_0x0c0c7e08(aiStack_2c[0]);
          return 0;
        }
        FUN_0c07eedc(iVar2,0);
        if (uVar7 != 0) {
          uVar4 = 0;
          iVar2 = 0;
          iVar9 = 0;
          do {
            FUN_0c0ada18(*(int *)(param_1[2] + 0x10) + iVar2,*(int *)(iVar6 + 0x28) + iVar9,uVar8);
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + iVar1;
            iVar9 = iVar9 + uVar8;
          } while (uVar4 != uVar7);
        }
        F9h(param_1[2],0);
        func_0x0c0c7e08(aiStack_2c[0]);
        return 1;
      }
      uVar3 = 0x95;
      uVar5 = 0x2cb38728;
    }
    else {
      uVar3 = 0x8d;
      uVar5 = 0x2cb3870c;
    }
  }
  else {
    uVar3 = 0x87;
    uVar5 = 0x2cb38674;
  }
  FUN_0c0a9fa0(3,0x2cb386c8,uVar3,0x2cce51b8,uVar5,iVar1);
  return 0;
}



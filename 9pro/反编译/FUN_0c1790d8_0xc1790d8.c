//  @ 0xc1790d8  (thumb)

undefined8 FUN_0c1790d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 *in_stack_00000004;
  undefined1 auStack_40 [28];
  
  uVar11 = func_0x0c156764(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  if (iVar5 != 6) {
    func_0x0c14e910(param_1,auStack_40,0);
    uVar9 = *(uint *)(iVar1 + 4) & 0x7fffffff;
    iVar8 = 0;
    uVar6 = extraout_r1;
    while (iVar8 < (int)uVar9) {
      iVar2 = func_0x0c14b04c(iVar1,iVar8);
      iVar7 = iVar8;
      iVar3 = iVar2;
      if (iVar2 == 0x25) {
        iVar7 = iVar8 + 5;
        iVar10 = iVar8 + 2;
        if (((((int)uVar9 <= iVar7) || (iVar3 = func_0x0c14b04c(iVar1,iVar8 + 1), iVar3 != 0x75)) ||
            (iVar3 = FUN_0c178cb8(iVar1,iVar10,4), iVar3 < 0)) &&
           ((iVar7 = iVar8, iVar3 = iVar2, iVar10 < (int)uVar9 &&
            (iVar4 = FUN_0c178cb8(iVar1,iVar8 + 1,2), -1 < iVar4)))) {
          iVar7 = iVar10;
          iVar3 = iVar4;
        }
      }
      func_0x0c14e5ce(auStack_40,iVar3);
      uVar6 = extraout_r1_00;
      iVar8 = iVar7 + 1;
    }
    func_0x0c14c0d0(param_1,uVar6,iVar1,iVar5);
    uVar11 = func_0x0c14efb0(auStack_40);
  }
  return uVar11;
}



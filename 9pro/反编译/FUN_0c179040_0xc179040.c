//  @ 0xc179040  (thumb)

undefined8 FUN_0c179040(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000004;
  undefined1 auStack_38 [24];
  
  uVar8 = func_0x0c156764(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (iVar4 != 6) {
    func_0x0c14e910(param_1,auStack_38,*(uint *)(iVar1 + 4) & 0x7fffffff);
    uVar6 = *(uint *)(iVar1 + 4);
    uVar5 = extraout_r1;
    for (iVar7 = 0; iVar7 < (int)(uVar6 & 0x7fffffff); iVar7 = iVar7 + 1) {
      iVar2 = func_0x0c14b04c(iVar1,iVar7);
      if (iVar2 < 0x100) {
        iVar3 = func_0x0c434920(0x2c665aa1,iVar2,0x45);
        if (iVar3 == 0) goto LAB_0c1790ca;
        func_0x0c14e5ce(auStack_38);
        uVar5 = extraout_r1_00;
      }
      else {
LAB_0c1790ca:
        func_0x0c475108(auStack_38,iVar2);
        uVar5 = extraout_r1_01;
      }
    }
    func_0x0c14c0d0(param_1,uVar5,iVar1,iVar4);
    uVar8 = func_0x0c14efb0(auStack_38);
  }
  return uVar8;
}



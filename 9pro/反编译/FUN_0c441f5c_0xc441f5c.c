//  @ 0xc441f5c  (thumb)

undefined8 FUN_0c441f5c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int *in_stack_00000008;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int aiStack_24 [2];
  
  piVar10 = aiStack_24;
  uVar8 = 0;
  uVar9 = 0;
  uVar4 = func_0x0c153024();
  uVar6 = CONCAT44(uVar9,uVar8);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar8 = (undefined4)uVar4;
  iVar3 = iVar1;
  if (iVar1 != 6) {
    if (aiStack_24[0] != 2) {
      *in_stack_00000008 = aiStack_24[0];
      return uVar4;
    }
    in_stack_00000000 = 0x6b;
    piVar10 = (int *)0x0;
    uVar6 = uVar4;
    uVar5 = func_0x0c14ec14(param_1,iVar1,uVar8,iVar1,0x6b,in_stack_00000004,uVar4,0);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar3 != 6) {
      uVar6 = func_0x0c152500(param_1,iVar3,(int)uVar5,iVar3);
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      *in_stack_00000008 = (int)uVar6;
      if ((int)uVar6 == 0) {
        lVar7 = func_0x0c14ec14(param_1,uVar2,uVar8,iVar1,0x42,in_stack_00000004,uVar4,0);
        uVar9 = (undefined4)((ulonglong)lVar7 >> 0x20);
      }
      else {
        lVar7 = (ulonglong)uVar2 << 0x20;
        uVar9 = 3;
      }
      func_0x0c14c0d0(param_1,(int)((ulonglong)lVar7 >> 0x20),uVar8,iVar1);
      return CONCAT44(uVar9,(int)lVar7);
    }
  }
  func_0x0c14c0d0(param_1,iVar3,uVar8,iVar1,in_stack_00000000,in_stack_00000004,uVar6,piVar10);
  *in_stack_00000008 = 0;
  return 0x600000000;
}



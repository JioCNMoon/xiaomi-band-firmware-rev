// render_course_datails_view @ 0xc171660  (thumb)

undefined4 render_course_datails_view(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  
  uVar5 = func_0x0c1567c8();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  uVar1 = (undefined4)uVar5;
  if (iVar3 == 6) {
    uVar2 = 0;
  }
  else {
    uVar5 = func_0x0c156764(param_1,iVar3,*in_stack_00000004,in_stack_00000004[1]);
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar4 == 6) {
      func_0x0c14c0d0(param_1,6,uVar1,iVar3);
      uVar2 = 0;
    }
    else {
      uVar6 = func_0x0c4420fc(uVar1,(int)uVar5);
      uVar2 = (undefined4)uVar6;
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar1,iVar3);
      func_0x0c14c0d0(param_1,extraout_r1,(int)uVar5,iVar4);
    }
  }
  return uVar2;
}



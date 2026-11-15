//  @ 0xc357718  (thumb)

void FUN_0c357718(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar7;
  int *unaff_r5;
  undefined8 uVar8;
  undefined8 uVar9;
  int in_stack_00000240;
  int in_stack_000003c0;
  int in_stack_000003c4;
  
  iVar1 = (**(code **)(*unaff_r5 + 0x48))();
  uVar2 = func_0x0c3b4d30();
  puVar3 = (undefined4 *)func_0x0c3a086a(iVar1 + 0x17c,&stack0x0000028c);
  *puVar3 = uVar2;
  func_0x0c14c12c(&stack0x000003f0);
  func_0x0c35baf8(&stack0x000003f0);
  uVar8 = func_0x0c1520f8(&stack0x000003f0);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = iVar6;
  if (iVar6 == 3) goto LAB_0c357de8;
  uVar9 = func_0x0c1520f8(&stack0x000003f0,iVar6,(int)uVar8,iVar6);
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = (undefined4)uVar9;
  if (iVar1 == -7) {
    uVar9 = func_0x0c35c2f8(&stack0x000003f0,0xfffffff9,uVar2,0xfffffff9);
    uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar4 = (int)uVar9;
    if (iVar4 == 0) {
LAB_0c357f54:
      in_stack_000003c0 = 0;
    }
    else {
      iVar5 = func_0x0c434c78(iVar4,0x2c70af06);
      if (iVar5 == 0) {
        func_0x0c4349c0(&stack0x0000028c,0,0x148);
        func_0x0c4805b0(&stack0x0000028c);
      }
      else {
        in_stack_000003c4 = 0;
        in_stack_000003c0 = in_stack_00000240;
      }
      func_0x0c14c12c(&stack0x000003f0,iVar4);
      uVar7 = extraout_r1_01;
      in_stack_00000240 = in_stack_000003c4;
    }
  }
  else {
    uVar9 = func_0x0c35c45e();
    uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) goto LAB_0c357f54;
    if (iVar1 != 3) {
      uVar9 = func_0x0c35ca36(&stack0x000003f0,&stack0x0000028c,uVar2,iVar1);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
    in_stack_000003c0 = 0;
  }
  func_0x0c35baf8(&stack0x000003f0,uVar7,uVar2,iVar1);
  iVar1 = extraout_r1;
  if (in_stack_000003c0 != 0) {
    if (in_stack_00000240 == 0) {
      uVar9 = func_0x0c486004(in_stack_000003c0);
      uVar9 = func_0x0c48632c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x407e0000);
      func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x407e0000);
      in_stack_00000240 = func_0x0c486638();
    }
    uVar2 = (**(code **)(*unaff_r5 + 0x48))();
    func_0x0c3a0b04(uVar2,in_stack_000003c0,in_stack_00000240);
    iVar1 = extraout_r1_00;
  }
LAB_0c357de8:
  func_0x0c35baf8(&stack0x000003f0,iVar1,(int)uVar8,iVar6);
  func_0x0c35d024(&stack0x00000274);
  func_0x0c14c12c(&stack0x000003f0);
  func_0x0c35d024(&stack0x00000244);
  func_0x0c35d024(&stack0x0000025c);
  return;
}



// Read_Hold_Mode_Activity @ 0xc390f48  (FUN_0c3a2658)

void Read_Hold_Mode_Activity(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  Flow_Spec_Modify_Complete(*(int *)(*param_1 + -0xc) + (int)param_1);
  uVar3 = *(undefined4 *)((int)param_1 + 0x2b);
  iVar2 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x66c);
  param_1[2] = iVar2;
  func_0x0c130d20(6,0x2cd1233c,0x2cd12334,iVar2,param_1[1],uVar3);
  iVar2 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,param_1 + 1);
  if (iVar2 != 8) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar1 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cd12364,0x2cd12334,uVar4,*puVar1,uVar3);
  }
  param_1[1] = 0;
  return;
}



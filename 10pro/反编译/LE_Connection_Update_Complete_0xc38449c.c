// LE_Connection_Update_Complete @ 0xc38449c  (thumb)

void LE_Connection_Update_Complete(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  Flow_Spec_Modify_Complete(*(int *)(*param_1 + -0xc) + (int)param_1);
  iVar2 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x66c);
  param_1[6] = iVar2;
  FUN_0c130d20(6,0x2cb75688,0x2cb71b50,iVar2,param_1[5]);
  iVar2 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,param_1 + 5);
  if (iVar2 != 8) {
    uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar1 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb756a0,0x2cb71b50,uVar3,*puVar1);
  }
  param_1[5] = 0;
  return;
}



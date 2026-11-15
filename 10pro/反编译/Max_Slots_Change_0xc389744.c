// Max_Slots_Change @ 0xc389744  (FUN_0c3a2658)

void Max_Slots_Change(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  func_0x0c38e6f8(*(int *)(*param_1 + -0xc) + (int)param_1);
  Data_Buffer_Overflow(param_1,param_2,0);
  uVar3 = *(undefined4 *)((int)param_1 + 0x15);
  iVar4 = param_1[2];
  func_0x0c130d20(6,0x2cb75bd0,0x2cb71b50,*(undefined4 *)((int)param_1 + 0x11),uVar3,iVar4);
  iVar1 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,param_1 + 1,0x1b);
  if (iVar1 != 0x1b) {
    uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    uVar3 = *puVar2;
    func_0x0c130d20(3,0x2cb75510,0x2cb71b50,uVar5,uVar3,iVar4);
  }
  func_0x0c130d20(3,0x2cb75bf8,0x2cb71b50,param_1[2],uVar3,iVar4);
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[2] = 0;
  return;
}



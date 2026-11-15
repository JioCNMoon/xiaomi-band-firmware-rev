// Read_Clock_Offset @ 0xc38e260  (FUN_0c3a2658)

void Read_Clock_Offset(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x65c) == 0x2c6) {
    uVar3 = 1;
  }
  else {
    uVar3 = (undefined1)param_1[1];
  }
  *(undefined1 *)((int)param_1 + 0xa3) = uVar3;
  func_0x0c130d20(6,0x2cb75f9c,0x2cb71b50,param_1[0x29],uVar3);
  iVar1 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c,(int)param_1 + 0xa3,5);
  if (iVar1 != 5) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75fb4,0x2cb71b50,uVar4,*puVar2);
  }
  param_1[0x29] = 0;
  return;
}



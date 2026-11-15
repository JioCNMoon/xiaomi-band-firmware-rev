// demonstrate_start_reminder @ 0xc5c6350  (FUN_0c3a2658)

void demonstrate_start_reminder
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  func_0x0c130d20(6,0x2cbf1814,param_3,param_4,param_4);
  piVar4 = *(int **)(param_1 + 0xc);
  if (*(code **)(*piVar4 + 0x24) != (code *)0xc6861c9) {
    (**(code **)(*piVar4 + 0x24))(piVar4,0xe);
    return;
  }
  uVar1 = (**(code **)(*(int *)piVar4[10] + 0x10))();
  func_0x0c130d20(7,0x2cbf17ec,uVar1,0xe,param_4);
  piVar2 = (int *)piVar4[9];
  *(undefined1 *)((int)piVar4 + 0x2d) = 0xe;
  if ((int *)piVar4[10] != piVar2) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    return;
  }
  iVar3 = *piVar2;
  if (*(code **)(iVar3 + 0xc) != (code *)&UNK_0c685a09) {
    (**(code **)(iVar3 + 0xc))(piVar2);
    piVar2 = (int *)piVar4[9];
    iVar3 = *piVar2;
  }
  if (*(code **)(iVar3 + 8) == (code *)&UNK_0c685a95) {
    (**(code **)(iRam20121104 + 0x1c))(*(undefined1 *)(piVar2[1] + 0x2d));
    return;
  }
  (**(code **)(iVar3 + 8))(piVar2);
  return;
}



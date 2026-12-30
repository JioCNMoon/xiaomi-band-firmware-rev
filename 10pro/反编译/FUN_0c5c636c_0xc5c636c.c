// FUN_0c5c636c @ 0xc5c636c  (thumb)

void FUN_0c5c636c(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  FUN_0c130d20(7,0x2cbf17ec,uVar1,0xe);
  piVar2 = (int *)unaff_r4[9];
  *(undefined1 *)((int)unaff_r4 + 0x2d) = 0xe;
  if ((int *)unaff_r4[10] != piVar2) {
    (**(code **)(*unaff_r4 + 0x40))();
    return;
  }
  iVar3 = *piVar2;
  if (*(code **)(iVar3 + 0xc) != (code *)&UNK_0c685a09) {
    (**(code **)(iVar3 + 0xc))(piVar2);
    piVar2 = (int *)unaff_r4[9];
    iVar3 = *piVar2;
  }
  if (*(code **)(iVar3 + 8) == (code *)&UNK_0c685a95) {
    (**(code **)(iRam20121104 + 0x1c))(*(undefined1 *)(piVar2[1] + 0x2d));
    return;
  }
  (**(code **)(iVar3 + 8))(piVar2);
  return;
}



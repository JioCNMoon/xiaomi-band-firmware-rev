// btn_click_cb @ 0xc5c61c8  (FUN_0c3a2658)

void btn_click_cb(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*(int *)param_1[10] + 0x10))();
  func_0x0c130d20(7,0x2cbf17ec,uVar1,param_2);
  *(char *)((int)param_1 + 0x2d) = (char)param_2;
  if (param_2 != 0) {
    piVar2 = (int *)param_1[9];
    if ((int *)param_1[10] == piVar2) {
      iVar3 = *piVar2;
      if (*(code **)(iVar3 + 0xc) != (code *)&UNK_0c685a09) {
        (**(code **)(iVar3 + 0xc))(piVar2);
        piVar2 = (int *)param_1[9];
        iVar3 = *piVar2;
      }
      if (*(code **)(iVar3 + 8) == (code *)&UNK_0c685a95) {
        (**(code **)(iRam20121104 + 0x1c))(*(undefined1 *)(piVar2[1] + 0x2d));
        return;
      }
      (**(code **)(iVar3 + 8))(piVar2);
      return;
    }
    (**(code **)(*param_1 + 0x40))(param_1);
  }
  return;
}



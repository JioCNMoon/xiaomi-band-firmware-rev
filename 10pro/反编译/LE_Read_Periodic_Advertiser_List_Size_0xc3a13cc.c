// LE_Read_Periodic_Advertiser_List_Size @ 0xc3a13cc  (FUN_0c3a2658)

int * LE_Read_Periodic_Advertiser_List_Size(int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1;
  do {
    piVar1 = piVar1 + 1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
  } while (piVar1 != param_1 + 0x1c);
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  return param_1;
}



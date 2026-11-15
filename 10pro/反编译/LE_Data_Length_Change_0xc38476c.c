// LE_Data_Length_Change @ 0xc38476c  (FUN_0c3a2658)

undefined4 LE_Data_Length_Change(int *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  func_0x0c110524(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x34),
                  (int)((ulonglong)uVar1 >> 0x20),
                  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96),0,0);
  return (int)uVar1;
}



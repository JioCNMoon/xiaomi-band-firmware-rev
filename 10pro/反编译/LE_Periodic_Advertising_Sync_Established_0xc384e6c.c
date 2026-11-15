// LE_Periodic_Advertising_Sync_Established @ 0xc384e6c  (FUN_0c3a2658)

undefined4 LE_Periodic_Advertising_Sync_Established(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*param_1 + -0x4c);
  uVar2 = (**(code **)(*(int *)((int)param_1 + iVar1) + 0x10))((int)param_1 + iVar1);
  iVar1 = (int)param_1 + iVar1 + *(int *)(*(int *)((int)param_1 + iVar1) + -0xc);
  func_0x0c110524(*(undefined4 *)(iVar1 + 0x34),(int)((ulonglong)uVar2 >> 0x20),
                  *(undefined2 *)(iVar1 + 0x96),0,0);
  return (int)uVar2;
}



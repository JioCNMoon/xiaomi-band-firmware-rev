// LE_Write_RF_Path_Compensation @ 0xc3a15b0  (FUN_0c3a2658)

void LE_Write_RF_Path_Compensation(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  if (((int *)param_1[0x1e] != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)param_1[0x1e] + 8))(), iVar1 != 0)) {
    if (*(char *)(param_1 + 0x5a) != '\0') {
      func_0x0c130d20(6,0x2cb789f0,0x2cb78308,0x2cb78714);
      return;
    }
    func_0x0c2297a0(*param_1,param_1 + 0x48,uRam2cd46508);
    *(undefined1 *)((int)param_1 + 0x99) = 1;
    func_0x0c130d20(6,0x2cb789dc,0x2cb78308,0x2cb78714,*(undefined1 *)(param_1 + 0x48));
  }
  return;
}



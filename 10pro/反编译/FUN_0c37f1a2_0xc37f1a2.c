// FUN_0c37f1a2 @ 0xc37f1a2  (thumb)

void FUN_0c37f1a2(int param_1,int param_2)

{
  int unaff_r4;
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x428);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb74870,0x2cb71b50,0x2cb7480c);
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_1 == 1) {
    Set_External_Frame_Configuration(iVar1);
LAB_0c37f1e2:
    iVar1 = *(int *)(unaff_r4 + 0x428);
    if (iVar1 == 0) goto LAB_0c37f1c0;
  }
  else if (param_1 == 2) {
    Set_MWS_Scan_Frequency_Table(iVar1);
    goto LAB_0c37f1e2;
  }
  Set_MWS_Channel_Parameters(iVar1);
  FUN_0c688864(iVar1,0xdc);
LAB_0c37f1c0:
  *(undefined4 *)(unaff_r4 + 0x428) = 0;
  return;
}



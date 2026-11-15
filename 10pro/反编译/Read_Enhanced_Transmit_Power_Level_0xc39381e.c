// Read_Enhanced_Transmit_Power_Level @ 0xc39381e  (FUN_0c3a2658)

void Read_Enhanced_Transmit_Power_Level
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_28 = param_4;
  iStack_24 = param_4;
  iStack_20 = param_4;
  iStack_1c = param_4;
  func_0x0c141fe0(param_4,&iStack_28);
  param_1[0x165] = iStack_28;
  *(undefined2 *)((int)param_1 + 0x5b2) = 0x100;
  *(undefined1 *)(param_1 + 0x16d) = 2;
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30);
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar2 = func_0x0c110524(*(undefined4 *)(iVar1 + 0x34),iVar1,0,0,2);
  *(undefined8 *)(param_1 + 0x170) = uVar2;
  func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,param_1 + 0x165,0x26);
  func_0x0c393694(param_1,param_2);
  return;
}



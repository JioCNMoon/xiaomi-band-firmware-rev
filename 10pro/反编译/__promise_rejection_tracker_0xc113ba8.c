// __promise_rejection_tracker @ 0xc113ba8  (FUN_0c3a2658)

undefined4 __promise_rejection_tracker(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  iVar1 = func_0x0c12332c(*(undefined4 *)(*(int *)(param_1 + 0x18) + 8),param_2,&uStack_58);
  if (-1 < iVar1) {
    func_0x0c4c8980((int)param_3 + 6,0,0x62);
    *(undefined8 *)(param_3 + 8) = uStack_38;
    *(undefined8 *)(param_3 + 10) = uStack_28;
    *(undefined8 *)(param_3 + 0xe) = uStack_20;
    *(undefined2 *)(param_3 + 3) = uStack_4c;
    *param_3 = uStack_58;
    *(undefined2 *)(param_3 + 1) = uStack_54;
    *(undefined8 *)(param_3 + 0x12) = uStack_18;
    param_3[4] = uStack_48;
    param_3[5] = uStack_44;
    param_3[2] = uStack_50;
    param_3[6] = uStack_40;
    return 0;
  }
  uVar2 = func_0x0c1143e0();
  return uVar2;
}



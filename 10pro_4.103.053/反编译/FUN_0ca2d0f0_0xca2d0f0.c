// FUN_0ca2d0f0 @ 0xca2d0f0  (thumb)

undefined4 FUN_0ca2d0f0(int param_1,undefined4 param_2,undefined4 *param_3)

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
  
  iVar1 = FUN_0ca3cc60(*(undefined4 *)(*(int *)(param_1 + 0x20) + 8),param_2,&uStack_58);
  if (-1 < iVar1) {
    func_0x0cbbb510((int)param_3 + 6,0,0x62);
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
  uVar2 = FUN_0ca2d00c();
  return uVar2;
}



// FUN_0c47d62c @ 0xc47d62c  (thumb)

undefined4 FUN_0c47d62c(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_0c2ff458(param_1,param_3,0x18);
  if (iVar2 == 0x18) {
    uVar3 = 0;
  }
  else {
    func_0x0c4349c0(param_3,0,0x18);
    *param_3 = 0x55;
    param_3[1] = 0x49;
    param_3[2] = 1;
    param_3[3] = (char)param_2;
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    param_3[0x12] = 0;
    param_3[0x13] = 0;
    uVar1 = opus_decode_callback(param_2);
    *(undefined2 *)(param_3 + 0xe) = uVar1;
    uVar3 = widget_day22_enable();
    *(undefined4 *)(param_3 + 4) = uVar3;
    uVar4 = widget_day22_enable();
    *(int *)(param_3 + 8) = (int)uVar4;
    FUN_0c2fe1f4(param_1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
    FUN_0c2ff0fc(param_1,param_3,0x18);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



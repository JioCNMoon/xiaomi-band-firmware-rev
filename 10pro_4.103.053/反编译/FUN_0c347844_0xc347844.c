// FUN_0c347844 @ 0xc347844  (thumb)

void FUN_0c347844(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    return;
  }
  FUN_0c3478e4(param_1,5,0,0x2cbd9670,param_3);
  uVar2 = FUN_0c9ca6fc(param_3);
  puVar1 = (undefined4 *)uVar2;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0;
  puVar1[1] = (int)((ulonglong)uVar2 >> 0x20);
  return;
}



// FUN_0c010abc @ 0xc010abc  (thumb)

void FUN_0c010abc(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined2 param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  func_0x0c0295c4(4,0x200a09fa,0x200a09e4,(int)cRam2cd5489c,0x200a09fa,param_2);
  *param_1 = (char)param_2;
  uVar4 = func_0x0c029344(param_3,param_4,1000,0);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  uVar4 = func_0x0c029344(param_5,param_6,1000,0);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  uVar5 = func_0x0c029344(param_7,param_8,1000,0);
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  *(undefined2 *)(param_1 + 6) = param_9;
  sVar1 = func_0x0c029344(param_5,param_6,60000,0);
  sVar2 = func_0x0c029344(param_3,param_4,60000,0);
  *(short *)(param_1 + 4) = sVar1 - sVar2;
  sVar3 = func_0x0c029344(param_7,param_8,60000,0);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(float *)(param_1 + 0x34) = (float)(ushort)(sVar1 - sVar2) / (float)(ushort)(sVar1 - sVar3);
  *(short *)(param_1 + 2) = sVar1 - sVar3;
  *(undefined4 *)(param_1 + 0x30) = 0x1000000;
  return;
}



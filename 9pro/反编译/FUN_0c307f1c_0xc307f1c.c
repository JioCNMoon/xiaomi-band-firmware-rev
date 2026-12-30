// FUN_0c307f1c @ 0xc307f1c  (thumb)

void FUN_0c307f1c(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_1 != (byte *)0x0) {
    iVar3 = *(int *)(param_1 + 8);
    *param_1 = *param_1 | 0x40;
    uVar4 = num_connects(0);
    *(undefined8 *)(param_1 + 0x60) = uVar4;
    *(undefined8 *)(param_1 + 0x68) = uVar4;
    if (*(int *)(iVar3 + 0x70) == 0) {
      FUN_0c42eca4(param_1,0,0,0,0);
    }
    else {
      pbVar2 = param_1 + 0x88;
      if (pbVar2 == *(byte **)(param_1 + 0x88)) {
        iVar1 = *(int *)(iVar3 + 0xe2c);
        *(byte **)(iVar3 + 0xe2c) = pbVar2;
        *(int *)(param_1 + 0x88) = iVar1;
        *(int *)(param_1 + 0x8c) = iVar3 + 0xe2c;
        *(byte **)(iVar1 + 4) = pbVar2;
      }
    }
  }
  return;
}



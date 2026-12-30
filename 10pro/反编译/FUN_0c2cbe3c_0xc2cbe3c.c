// FUN_0c2cbe3c @ 0xc2cbe3c  (thumb)

void FUN_0c2cbe3c(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = uRam2cc124d0;
  uVar2 = uRam2cb506a4;
  uVar1 = uRam2cb50680;
  uVar4 = uRam2cb5067c;
  if (*(int *)(param_1 + 0x10) << 0x1f < 0) {
    *(undefined4 *)(param_1 + 0x115) = uRam2cb506a0;
    *(undefined2 *)(param_1 + 0x119) = uVar2;
    *(undefined2 *)(param_1 + 0x11b) = uVar3;
  }
  else {
    *(undefined2 *)(param_1 + 0x11b) = uRam2cc2d500;
    *(undefined4 *)(param_1 + 0x115) = uVar4;
    *(undefined2 *)(param_1 + 0x119) = uVar1;
  }
  uVar4 = FUN_0c2ccb34(param_1);
  FUN_0c12a8bc(param_1 + 0xa8,8,0x2cb506a8,6,uVar4);
  return;
}



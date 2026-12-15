// FUN_0c3295b8 @ 0xc3295b8  (thumb)

void FUN_0c3295b8(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = uRam2cc760fc;
  uVar2 = uRam2cbf7d54;
  uVar1 = uRam2cbf7d30;
  uVar4 = uRam2cbf7d2c;
  if (*(int *)(param_1 + 0x10) << 0x1f < 0) {
    *(undefined4 *)(param_1 + 0x115) = uRam2cbf7d50;
    *(undefined2 *)(param_1 + 0x119) = uVar2;
    *(undefined2 *)(param_1 + 0x11b) = uVar3;
  }
  else {
    *(undefined2 *)(param_1 + 0x11b) = uRam2cd1f1f0;
    *(undefined4 *)(param_1 + 0x115) = uVar4;
    *(undefined2 *)(param_1 + 0x119) = uVar1;
  }
  uVar4 = FUN_0c32a2ec(param_1);
  FUN_0ca46938(param_1 + 0xa8,8,0x2cbf7d58,6,uVar4);
  return;
}



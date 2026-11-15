//  @ 0xc3fab58  (thumb)

int FUN_0c3fab58(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*(char *)(*(int *)(param_1 + 0x2a4) + 0x18) == '\0') ||
     (-1 < (int)((uint)(*(float *)(*(int *)(param_1 + 0x2a4) + 0x1c) < 4.0) << 0x1f))) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x0c485d6c(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                            *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  if ((int)*(float *)(param_1 + 0x20) < 0x1f) {
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x0c485d6c(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                            *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  iVar1 = func_0x0c4865e4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x4082c000);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865e4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4072c000);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



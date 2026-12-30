// insert_message @ 0xc3fad10  (thumb)

int insert_message(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (4 < (int)uVar2) {
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x2a4) + 8);
  }
  if ((int)uVar2 < 2) {
    uVar3 = func_0x0c485d6c(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                            *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  else {
    uVar3 = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  if ((int)*(float *)(param_1 + 0x20) < 0x1e) {
    uVar4 = 0;
  }
  else {
    uVar4 = func_0x0c485d6c(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                            *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  iVar1 = func_0x0c4865e4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4072c000);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865e4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x4072c000);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



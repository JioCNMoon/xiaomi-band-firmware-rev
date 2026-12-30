// FUN_0c6a0618 @ 0xc6a0618  (thumb)

int FUN_0c6a0618(int param_1)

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
    uVar3 = fusion_center_subscribe_all
                      (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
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
    uVar4 = fusion_center_subscribe_all
                      (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  iVar1 = FUN_0c67e3b8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4072c000);
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3b8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x4072c000);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



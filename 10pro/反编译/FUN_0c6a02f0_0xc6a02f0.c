// FUN_0c6a02f0 @ 0xc6a02f0  (thumb)

int FUN_0c6a02f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x2a4);
  if ((*(char *)(iVar1 + 0x18) == '\0') ||
     (-1 < (int)((uint)(*(float *)(iVar1 + 0x1c) < 4.0) << 0x1f))) {
    uVar2 = 0;
  }
  else {
    uVar2 = fusion_center_subscribe_all
                      (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                       *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),param_4);
  }
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  if (((*(char *)(iVar1 + 0x18) == '\0') ||
      (*(float *)(iVar1 + 0x1c) < 4.0 != NAN(*(float *)(iVar1 + 0x1c)))) &&
     (*(char *)(iVar1 + 0x10) != '\x05')) {
    uVar3 = fusion_center_subscribe_all
                      (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),param_4);
  }
  else {
    uVar3 = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  iVar1 = FUN_0c67e3b8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x4082c000);
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3b8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4082c000);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



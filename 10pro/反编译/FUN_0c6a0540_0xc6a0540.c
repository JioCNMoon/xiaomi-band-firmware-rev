// FUN_0c6a0540 @ 0xc6a0540  (thumb)

int FUN_0c6a0540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x2a4);
  if (*(char *)(iVar1 + 0x20) == '\0') {
    uVar2 = fusion_center_subscribe_all
                      (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                       *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),param_4);
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  iVar1 = (int)*(char *)(iVar1 + 0x10);
  if ((((iVar1 - 1U & 0xff) < 2) || (iVar1 == 5)) || (*(int *)(param_1 + 0x10) < 2)) {
    uVar3 = fusion_center_subscribe_all
                      (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),param_4);
  }
  else {
    uVar3 = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  iVar1 = FUN_0c67e3b8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x4072c000);
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3b8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4072c000);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



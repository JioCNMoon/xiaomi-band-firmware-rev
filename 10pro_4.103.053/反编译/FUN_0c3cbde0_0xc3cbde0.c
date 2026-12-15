// FUN_0c3cbde0 @ 0xc3cbde0  (thumb)

void FUN_0c3cbde0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *apuStack_14 [2];
  
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    uVar3 = param_1[0x15];
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x14) >> 1);
  }
  if ((uVar3 == 0) || (iVar2 = FUN_0c3cba20(param_1,param_1 + 0x14), iVar2 == 0)) {
    piVar1 = (int *)param_1[0xc];
  }
  else {
    piVar1 = (int *)param_1[6];
  }
  if (piVar1 != (int *)0x0) {
    apuStack_14[0] = param_1;
    (**(code **)(*piVar1 + 0x18))(piVar1,apuStack_14);
  }
  (*(code *)0x1c029345)(*param_1,1);
  return;
}



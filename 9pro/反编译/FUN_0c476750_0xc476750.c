// FUN_0c476750 @ 0xc476750  (thumb)

void FUN_0c476750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  piVar2 = (int *)FUN_0c0ffbb0();
  bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + -8);
  uVar4 = bVar1 & 0xf;
  if ((bVar1 & 0xf) != 0) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0xc) + -0x10);
  }
  uVar3 = *(byte *)(piVar2 + 2) & 0xf;
  if (uVar3 == 5) {
    *(uint *)(*piVar2 + 0x18) = uVar4;
  }
  else {
    if (uVar3 != 7) {
      *(uint *)(*(int *)(param_1 + 0x10) + uVar3 * 4 + 0x10c) = uVar4;
      goto LAB_0c4767ae;
    }
    *(uint *)(*piVar2 + 0xc) = uVar4;
  }
  if (uVar4 != 0) {
    if (((int)((uint)*(byte *)(*piVar2 + 5) << 0x1a) < 0) && ((*(byte *)(uVar4 + 5) & 0x18) != 0)) {
      FUN_0c0f80b4(param_1,*piVar2,uVar4,*(byte *)(uVar4 + 5),param_4);
    }
    FUN_0c0f841e(param_1,*piVar2,uVar4);
  }
LAB_0c4767ae:
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return;
}



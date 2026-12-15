// FUN_0c570c10 @ 0xc570c10  (thumb)

undefined4 FUN_0c570c10(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_2 < 7) {
    if (3 < param_2) {
      return 3;
    }
    if (param_2 - 1 < 3) {
      return 2;
    }
  }
  else if (param_2 == 7) {
    return 1;
  }
  uVar5 = FUN_0ca3dfe4(0x2cc326b0,0x4f4,0);
  piVar2 = (int *)((ulonglong)uVar5 >> 0x20);
  if ((*(byte *)(*piVar2 + 2) < 2) && (*(byte *)(*piVar2 + 2) == 0)) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*(int *)uVar5 + 0xc))();
  if (uVar1 != *(byte *)(*piVar2 + 2)) {
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*piVar2 + 2),uVar1);
    iVar3 = piVar2[3];
    iVar4 = iVar3;
    if (0x18 < iVar3) {
      iVar4 = *piVar2;
    }
    if (0x18 < iVar3) {
      *(char *)(iVar4 + 2) = (char)uVar1;
    }
    return 0;
  }
  return 1;
}



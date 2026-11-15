// FUN_0c7a402c @ 0xc7a402c  (FUN_0c3a2658)

undefined8 FUN_0c7a402c(int param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = func_0x0c7a0f54(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) + 8));
  puVar1 = (undefined8 *)(param_1 + 0x68);
  piVar3 = *(int **)puVar1;
  uVar2 = *puVar1;
  if (*(uint *)(param_1 + 0x6c) < 0xfffffff5) {
    return *puVar1;
  }
  func_0x0c2147f8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),piVar3,*(uint *)(param_1 + 0x6c));
  *piVar3 = *piVar3 + 1;
  return uVar2;
}



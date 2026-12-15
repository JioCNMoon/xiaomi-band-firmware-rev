// FUN_0c3b6864 @ 0xc3b6864  (thumb)

undefined8 FUN_0c3b6864(undefined4 param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c3a00f0(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x1c) + 0xc) + 0x14));
  puVar1 = (undefined8 *)(param_2 + 0x78);
  piVar3 = *(int **)puVar1;
  uVar2 = *puVar1;
  if (*(uint *)(param_2 + 0x7c) < 0xfffffff5) {
    return *puVar1;
  }
  FUN_0c271450((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),piVar3,*(uint *)(param_2 + 0x7c));
  *piVar3 = *piVar3 + 1;
  return uVar2;
}



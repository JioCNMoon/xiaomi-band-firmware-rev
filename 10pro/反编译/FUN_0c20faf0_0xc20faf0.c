// FUN_0c20faf0 @ 0xc20faf0  (thumb)

undefined8 FUN_0c20faf0(undefined4 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_3 < *(int *)(param_2 + 0x20)) && (-1 < param_3)) {
    iVar4 = *(int *)(*(int *)(param_2 + 0x1c) + param_3 * 0x14 + 4);
    puVar1 = (undefined8 *)(iVar4 + 0x18);
    piVar3 = *(int **)puVar1;
    uVar2 = *puVar1;
    if (0xfffffff4 < *(uint *)(iVar4 + 0x1c)) {
      *piVar3 = *piVar3 + 1;
    }
    return uVar2;
  }
  return 0x300000000;
}



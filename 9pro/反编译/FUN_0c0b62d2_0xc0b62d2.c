// FUN_0c0b62d2 @ 0xc0b62d2  (thumb)

ushort * FUN_0c0b62d2(int *param_1,undefined4 *param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort auStack_1c [4];
  
  *param_2 = 0;
  iVar1 = param_1[2];
  if ((uint)param_1[1] <= iVar1 + 1U) {
LAB_0c0b6314:
    *param_2 = 0x55;
    return (ushort *)0x0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar2 = (ushort *)(*param_1 + iVar1);
    if (puVar2 == (ushort *)0x0) goto LAB_0c0b6308;
  }
  else {
    iVar1 = (*(code *)param_1[5])(param_1,iVar1,auStack_1c,2);
    if (iVar1 != 2) goto LAB_0c0b6314;
    puVar2 = auStack_1c;
  }
  puVar2 = (ushort *)((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8));
LAB_0c0b6308:
  param_1[2] = param_1[2] + 2;
  return puVar2;
}



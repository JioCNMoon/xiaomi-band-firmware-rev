// FUN_0c2dde40 @ 0xc2dde40  (thumb)

uint FUN_0c2dde40(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  ushort auStack_1c [4];
  
  *param_2 = 0;
  iVar3 = param_1[2];
  if ((uint)param_1[1] <= iVar3 + 1U) {
LAB_0c2dde7a:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar2 = (ushort *)(*param_1 + iVar3);
    if (puVar2 == (ushort *)0x0) {
      uVar1 = 0;
      goto LAB_0c2dde70;
    }
  }
  else {
    iVar3 = (*(code *)param_1[5])(param_1,iVar3,auStack_1c,2);
    if (iVar3 != 2) goto LAB_0c2dde7a;
    iVar3 = param_1[2];
    puVar2 = auStack_1c;
  }
  uVar1 = (*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8);
LAB_0c2dde70:
  param_1[2] = iVar3 + 2;
  return uVar1;
}



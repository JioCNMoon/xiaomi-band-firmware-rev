// FUN_0c2a0234 @ 0xc2a0234  (thumb)

undefined4 FUN_0c2a0234(int param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_20;
  int iStack_1c;
  
  if ((*(ushort *)(param_1 + 0x74) <= param_2) || (*(ushort *)(param_1 + 0x50) <= param_3)) {
    if (*(char *)(param_1 + 0x235) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    return 1;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x58) + param_3 * 8 + 4);
  iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8 + 4);
  iVar2 = *(int *)(*(int *)(param_1 + 0x58) + param_3 * 8) -
          *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8);
  iStack_1c = iVar3 - iVar1;
  iStack_20 = iVar2;
  if (iVar2 == 0) {
    if (iStack_1c == 0) {
      iStack_20 = 0x4000;
    }
    else if (((int)((uint)*(byte *)(param_1 + 0x174) << 0x1f) < 0) &&
            (iStack_20 = iVar1 - iVar3, iStack_1c = iVar2, iStack_20 == 0)) {
      return 0;
    }
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1f) < 0) {
    iStack_20 = iVar1 - iVar3;
    iStack_1c = iVar2;
  }
  FUN_0c27dab4(&iStack_20);
  if (iStack_20 < 0) {
    iStack_20 = iStack_20 + 3;
  }
  if (iStack_1c < 0) {
    iStack_1c = iStack_1c + 3;
  }
  *param_4 = (short)(iStack_20 >> 2);
  param_4[1] = (short)(iStack_1c >> 2);
  return 0;
}



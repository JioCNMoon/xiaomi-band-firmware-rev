// FUN_0c3eea7c @ 0xc3eea7c  (thumb)

undefined4 FUN_0c3eea7c(short param_1,short param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)(char)(*param_3 + -2);
  *(short *)(param_3 + iVar2 * 0x28 + 0xb6) = param_1;
  iVar1 = *(int *)(param_3 + 0x84);
  *(short *)(param_3 + iVar2 * 0x28 + 0xb8) = *(short *)(param_3 + iVar2 * 0x28 + 0xb4) - param_1;
  *(int *)(param_3 + iVar2 * 0x28 + 0xc0) = iVar1 + -1;
  *(short *)(param_3 + iVar2 * 0x28 + 0xae) =
       (short)(iVar1 + -1) - (short)*(undefined4 *)(param_3 + iVar2 * 0x28 + 0xbc);
  *(short *)(param_3 + iVar2 * 0x28 + 0xb2) = param_2 + *(short *)(param_3 + iVar2 * 0x28 + 0xb2);
  param_3[iVar2 * 0x28 + 0xaa] = param_3[iVar2 * 0x28 + 0xaa] + '\x01';
  FUN_0c3ecc58(param_3 + iVar2 * 0x28 + 0xd0);
  *param_3 = *param_3 + -1;
  FUN_0c3ee770(param_3);
  if (param_3[iVar2 * 0x28 + 0xa8] != -1) {
    return 3;
  }
  if (*(short *)(param_3 + iVar2 * 0x28 + 0xb4) < 0x15) {
    return 3;
  }
  if (param_3[iVar2 * 0x28 + 0xac] < '`') {
    if (param_3[iVar2 * 0x28 + 0xac] < 'Q') {
      return 3;
    }
  }
  else if (0x3c < *(short *)(param_3 + iVar2 * 0x28 + 0xb8)) goto LAB_0c3eeb0a;
  if (*(short *)(param_3 + iVar2 * 0x28 + 0xb8) < 0x79) {
    return 3;
  }
LAB_0c3eeb0a:
  param_3[iVar2 * 0x28 + 0xa8] = '\0';
  return 3;
}



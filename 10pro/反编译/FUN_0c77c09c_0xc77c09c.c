// FUN_0c77c09c @ 0xc77c09c  (thumb)

int FUN_0c77c09c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam2013c488 + 0x28);
  if (iVar2 != 0) {
    if (iVar2 == param_1) {
      return param_1;
    }
    while( true ) {
      puVar1 = (uint *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + -4);
      if (((*puVar1 ^ *(uint *)(param_1 + 8)) & 0xff00) == 0) {
        FUN_0c72a0f0(0x2cc8394c);
        return iVar2;
      }
      if (iVar2 == 0) break;
      if (param_1 == iVar2) {
        return iVar2;
      }
    }
  }
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x400;
  FUN_0c72a0f0(0x2cc83910,param_1,*(uint *)(param_1 + 8),*(undefined2 *)(param_1 + 0xe),param_4);
  FUN_0c72ae18(*piRam2013c488 + 0x28,param_1);
  return param_1;
}



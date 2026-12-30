// FUN_0c77e2a0 @ 0xc77e2a0  (thumb)

undefined4 FUN_0c77e2a0(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *in_r3;
  char *pcVar4;
  
  uVar3 = (uint)*(ushort *)(*(int *)(*piRam2013c488 + 0x38) + 0x16);
  if (3 < uVar3) {
    pcVar4 = (char *)(*(int *)(*piRam2013c488 + 0x38) + 0x18);
    do {
      uVar1 = *(ushort *)(pcVar4 + 1);
      *(ushort *)(in_r3 + 1) = uVar1;
      uVar3 = uVar3 + (0xfffd - (uint)uVar1) & 0xffff;
      if (*pcVar4 == '\"') {
        iVar2 = ctrl_data_init();
        *in_r3 = iVar2;
        func_0x0c4c8db0(iVar2,pcVar4 + 3,(short)in_r3[1]);
        break;
      }
      pcVar4 = pcVar4 + uVar1 + 3;
    } while (3 < uVar3);
  }
  if (*in_r3 != 0) {
    return 0;
  }
  *(undefined2 *)(in_r3 + 1) = 0;
  return 0;
}



// FUN_0c3337c0 @ 0xc3337c0  (thumb)

void FUN_0c3337c0(undefined4 param_1,undefined4 param_2,char param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_4 + 0xe) == '\x01') {
    iVar3 = *(int *)(*piRam200d5140 + 0x28);
    while ((iVar3 != 0 &&
           (((*(uint *)(iVar3 + 8) & 0xff00) != 0x300 ||
            (iVar2 = FUN_0c31690c(iVar3,param_4), iVar2 == 0))))) {
      iVar3 = *(int *)(iVar3 + -4);
    }
    iVar2 = FUN_0c333178(param_4,4);
    if (param_3 == -0x37) {
      if (iVar3 != 0) {
        *(short *)(iVar3 + 0x14) = *(short *)(param_4 + 8) + -3;
      }
      if (iVar2 != 0) {
        *(short *)(iVar2 + 0x14) = *(short *)(param_4 + 8) + -3;
      }
    }
    else if (param_3 == -0x36) {
      if (iVar3 != 0) {
        *(undefined2 *)(iVar3 + 0x12) = 0;
        FUN_0c333682(iVar3,4);
      }
      if (iVar2 != 0) {
        *(undefined2 *)(iVar2 + 0x12) = 0;
        FUN_0c333682(iVar2,4);
      }
    }
    else if ((param_3 == -0x38) && (iVar2 != 0)) {
      uVar1 = *(ushort *)(iVar2 + 0x16);
      *(ushort *)(iVar2 + 0x16) = (ushort)(((uint)uVar1 << 0x11) >> 0x11);
      if (((uVar1 & 0x7fff) != 0) && (iVar3 = FUN_0c330fa8(), iVar3 != 0)) {
        FUN_0c333508();
      }
    }
  }
  FUN_0c070790(param_4);
  return;
}



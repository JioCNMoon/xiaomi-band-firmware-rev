// FUN_0c2f9d84 @ 0xc2f9d84  (thumb)

void FUN_0c2f9d84(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0c2f8378();
    if (iVar2 == 0) goto LAB_0c2f9da0;
  } while (iVar2 == -0x7d);
  uVar3 = 0x41;
  while( true ) {
    FUN_0c064b8a(0x2c6f045c,uVar3,0);
LAB_0c2f9da0:
    if (((*(short *)(param_1 + 0xc) != 0) &&
        (sVar1 = *(short *)(param_1 + 0xc) + -1, *(short *)(param_1 + 0xc) = sVar1, 0 < sVar1)) ||
       (-1 < (int)((uint)*(ushort *)(param_1 + 0xe) << 0x1b))) break;
    FUN_0c2f9cf0();
    if (*(int *)(param_1 + 4) == 0) {
      FUN_0c2f9d38(param_1);
      return;
    }
    uVar3 = 0x57;
  }
  FUN_0c2f9cf0();
  return;
}



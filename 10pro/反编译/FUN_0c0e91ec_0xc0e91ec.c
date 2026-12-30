// FUN_0c0e91ec @ 0xc0e91ec  (thumb)

void FUN_0c0e91ec(int param_1)

{
  int iVar1;
  int iStack_1c;
  
  FUN_0c126a80(param_1 + 0x58);
  for (iVar1 = *(int *)(param_1 + 0x70); iVar1 != param_1 + 0x6c; iVar1 = *(int *)(iVar1 + 4)) {
    while( true ) {
      FUN_0c12a2e8(iVar1 + 0x18,&iStack_1c);
      if (iStack_1c < 1) {
        FUN_0c1470d0(iVar1 + 0x18);
      }
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1e)) break;
      FUN_0c110b44(iVar1 + 8,1);
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == param_1 + 0x6c) goto LAB_0c0e9232;
    }
  }
LAB_0c0e9232:
  FUN_0c126ba0(param_1 + 0x58);
  return;
}



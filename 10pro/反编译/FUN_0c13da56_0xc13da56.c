// FUN_0c13da56 @ 0xc13da56  (FUN_0c3a2658)

undefined4 FUN_0c13da56(int param_1,int param_2)

{
  int iVar1;
  
  func_0x0c4c8980(param_2,0,0x68);
  *(undefined4 *)(param_2 + 8) = 0xc000;
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && ((int)((uint)*(byte *)(iVar1 + 0x24) << 0x19) < 0)) {
    if (*(char *)(param_1 + 1) == '\x01') {
      *(undefined2 *)(param_2 + 0x58) = *(undefined2 *)(iVar1 + 0x78);
    }
    else if (*(char *)(param_1 + 1) == '\x02') {
      iVar1 = func_0x0c141518(iVar1,0);
      if (iVar1 == 0) {
        return 0xffffffed;
      }
      *(ushort *)(param_2 + 0x58) =
           (*(short *)(iVar1 + 0x1c) + -0x1c) - (ushort)*(byte *)(iVar1 + 0x19);
    }
  }
  return 0;
}



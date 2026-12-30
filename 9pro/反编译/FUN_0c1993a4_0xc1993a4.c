// FUN_0c1993a4 @ 0xc1993a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1993a4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    *(uint *)(*(int *)(param_1 + 0xc) + 0x18) = (uint)*(ushort *)(param_2 + 0x14);
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x34) =
         (ushort)(0.0 < *(float *)(param_2 + 0xc)) * (short)(int)*(float *)(param_2 + 0xc);
    *(uint *)(*(int *)(param_1 + 0xc) + 0x24) = (uint)*(ushort *)(param_2 + 0x16);
    *(uint *)(*(int *)(param_1 + 0xc) + 0x28) = (uint)*(ushort *)(param_2 + 0x18);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc0) = *(undefined2 *)(param_2 + 0x1a);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xc3) = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xc2) = *(undefined1 *)(param_2 + 0x25);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc4) = *(undefined2 *)(param_2 + 0x1c);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc6) = *(undefined2 *)(param_2 + 0x1e);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 200) = *(undefined2 *)(param_2 + 0x20);
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x36) =
         (ushort)(0.0 < *(float *)(param_2 + 0x10)) * (short)(int)*(float *)(param_2 + 0x10);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb0) = *(undefined4 *)(param_2 + 8);
    FUN_0c486028(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb0));
    FUN_0c06b0e8(6,_FUN_0c19945c,0x2c674d55);
    iVar1 = iRam200a1ab4;
    if (iRam200a1ab4 == 2) {
      iVar1 = 1;
    }
    if (iRam200a1ab4 == 2) {
      *(char *)(param_1 + 0x1c) = (char)iVar1;
    }
  }
  return;
}



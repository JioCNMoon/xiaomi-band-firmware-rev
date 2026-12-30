// FUN_0c2feb44 @ 0xc2feb44  (thumb)

undefined4 FUN_0c2feb44(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (((*(short *)(iVar1 + 0xc) < 2) && ((int)((uint)*(ushort *)(iVar1 + 0xe) << 0x1b) < 0)) &&
     (*(int *)(iVar1 + 0x1c) != 0)) {
    FUN_0c03b470();
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  return 0;
}



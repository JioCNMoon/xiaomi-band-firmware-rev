// FUN_0c3bbb1a @ 0xc3bbb1a  (thumb)

int FUN_0c3bbb1a(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 != 0) {
    iVar2 = (int)(((*(ushort *)(iVar2 + 0x18) + 1) - (uint)*(ushort *)(iVar2 + 0x14)) * 0x10000) >>
            0x11;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    iVar1 = (int)(((*(ushort *)(iVar1 + 0x18) + 1) - (uint)*(ushort *)(iVar1 + 0x14)) * 0x10000) >>
            0x11;
  }
  return (int)(short)((short)iVar2 + *(short *)(param_1 + 0x2e) + (short)iVar1);
}



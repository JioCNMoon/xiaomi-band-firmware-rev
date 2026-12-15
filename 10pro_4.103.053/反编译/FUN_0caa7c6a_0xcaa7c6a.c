// FUN_0caa7c6a @ 0xcaa7c6a  (thumb)

undefined4 FUN_0caa7c6a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(param_4 + 2);
  uVar4 = (uint)*(ushort *)(param_4 + 7);
  if ((bVar1 & 0x30) == 0x30) {
    if ((*(byte *)(param_4 + 0x11) & 0x30) == 0x30) {
      uVar2 = (uint)*(ushort *)(param_4 + 0x12);
      if (uVar2 == 0xffff) {
        return 1;
      }
      if ((bVar1 & 0xc0) == 0x80) {
        uVar4 = 4;
      }
      goto LAB_0caa7ccc;
    }
    if ((bVar1 & 0xc0) == 0x80) {
      uVar4 = 4;
      uVar2 = (uint)*(ushort *)(param_4 + 0x12);
      goto LAB_0caa7ccc;
    }
  }
  else {
    if ((bVar1 & 0xf0) == 0x20) {
      uVar2 = (uint)*(ushort *)(param_4 + 0x12);
      uVar4 = *(ushort *)(param_4 + 9) * uVar4;
      goto LAB_0caa7ccc;
    }
    if ((bVar1 & 0xc0) == 0x80) {
      uVar4 = 4;
    }
    if ((bVar1 & 0x30) == 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      uVar2 = (uint)*(ushort *)(param_4 + 0x12);
      goto LAB_0caa7ccc;
    }
  }
  uVar2 = (uint)*(ushort *)(param_4 + 0x12);
LAB_0caa7ccc:
  iVar3 = *(int *)(param_1 + 0x10) + uVar2 + uVar4;
  *(int *)(param_1 + 0x10) = iVar3;
  *(int *)(param_1 + 0x14) = iVar3 + *(short *)(param_4 + 0x14);
  return 1;
}



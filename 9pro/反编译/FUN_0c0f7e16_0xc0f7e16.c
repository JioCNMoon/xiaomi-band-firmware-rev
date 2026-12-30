// FUN_0c0f7e16 @ 0xc0f7e16  (thumb)

void FUN_0c0f7e16(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    param_3 = 0;
  }
  else if (param_3 == 0) {
    param_2 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  iVar2 = (uint)*(ushort *)(uVar1 + 0x22) << 0x1e;
  bVar3 = -1 < iVar2;
  if (bVar3) {
    iVar2 = *(int *)(uVar1 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x68) = param_4;
  *(undefined4 *)(param_1 + 0x6c) = param_4;
  *(int *)(param_1 + 0x58) = param_2;
  if (bVar3) {
    *(int *)(param_1 + 0x18) = iVar2;
  }
  *(uint *)(param_1 + 0x70) = param_3 & 0xff;
  while (param_3 != 0) {
    if (-1 < (int)((uint)*(ushort *)(uVar1 + 0x22) << 0x1e)) {
      *(undefined4 *)(uVar1 + 0x14) = 1;
    }
    uVar1 = *(uint *)(uVar1 + 8);
    param_3 = uVar1;
  }
  return;
}



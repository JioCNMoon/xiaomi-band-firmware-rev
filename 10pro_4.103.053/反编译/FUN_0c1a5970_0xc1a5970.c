// FUN_0c1a5970 @ 0xc1a5970  (thumb)

void FUN_0c1a5970(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = *(ushort *)(iVar2 + 0x22);
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((uVar1 & 2) == 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(param_1 + 0x68) = param_4;
      *(undefined4 *)(param_1 + 0x6c) = param_4;
      *(int *)(param_1 + 0x58) = param_2;
      *(undefined4 *)(param_1 + 0x18) = uVar3;
      *(uint *)(param_1 + 0x70) = param_3 & 0xff;
    }
    else {
      *(int *)(param_1 + 0x58) = param_2;
      *(undefined4 *)(param_1 + 0x68) = param_4;
      *(undefined4 *)(param_1 + 0x6c) = param_4;
      *(uint *)(param_1 + 0x70) = param_3 & 0xff;
    }
    do {
      uVar1 = *(ushort *)(iVar2 + 0x22);
      while (-1 < (int)((uint)uVar1 << 0x1e)) {
        *(undefined4 *)(iVar2 + 0x14) = 1;
        iVar2 = *(int *)(iVar2 + 8);
        if (iVar2 == 0) {
          return;
        }
        uVar1 = *(ushort *)(iVar2 + 0x22);
      }
      iVar2 = *(int *)(iVar2 + 8);
    } while (iVar2 != 0);
    return;
  }
  if ((uVar1 & 2) != 0) {
    *(undefined4 *)(param_1 + 0x68) = param_4;
    *(undefined4 *)(param_1 + 0x6c) = param_4;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    return;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x10);
  *(uint *)(param_1 + 0x58) = uVar1 & 2;
  *(undefined4 *)(param_1 + 0x68) = param_4;
  *(undefined4 *)(param_1 + 0x6c) = param_4;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(uint *)(param_1 + 0x70) = uVar1 & 2;
  return;
}



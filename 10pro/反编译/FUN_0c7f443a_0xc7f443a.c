// FUN_0c7f443a @ 0xc7f443a  (thumb)

void FUN_0c7f443a(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  *param_2 = 0x2cda7030;
  uVar3 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = uVar3;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    param_2[3] = *(undefined4 *)(param_1 + 0xc);
    param_2[4] = uVar3;
    param_2[5] = uVar2;
    *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0x18);
    return;
  }
  puVar4 = *(undefined1 **)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  if (puVar4 < (undefined1 *)0xb) {
    iVar1 = (int)param_2 + 0xd;
    *(char *)(param_2 + 3) = (char)((int)puVar4 << 1);
  }
  else {
    if ((undefined1 *)0xffffffef < puVar4) {
      iVar1 = heapcheck();
      *puVar4 = (char)iVar1;
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(iVar1 + 0x14),*(uint *)(iVar1 + 0xc) & 0xfffffffe);
      return;
    }
    iVar1 = FUN_0c689664((uint)(puVar4 + 0x10) & 0xfffffff0);
    param_2[3] = (uint)(puVar4 + 0x10) & 0xfffffff0 | 1;
    param_2[4] = puVar4;
    param_2[5] = iVar1;
  }
  func_0x0c4c7d80(iVar1,uVar3,puVar4 + 1);
  *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0x18);
  return;
}



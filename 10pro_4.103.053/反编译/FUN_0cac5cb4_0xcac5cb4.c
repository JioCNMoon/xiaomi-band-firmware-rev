// FUN_0cac5cb4 @ 0xcac5cb4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cac5936) */

void FUN_0cac5cb4(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0cac51c8(0x44);
  *param_2 = iVar2;
  uVar3 = (uint)*(byte *)(param_1 + 0x5b);
  if ((uint)*(byte *)(param_1 + 0x5b) < (uint)*(byte *)(param_1 + 0x5c)) {
    uVar3 = (uint)*(byte *)(param_1 + 0x5c);
  }
  uVar1 = FUN_0cac51c8(uVar3 << 2);
  *(undefined2 *)(iVar2 + 8) = 0;
  *(undefined1 *)(iVar2 + 0xd) = 0;
  *(undefined2 *)(iVar2 + 0xe) = 0;
  *(undefined4 *)(iVar2 + 4) = uVar1;
  *(short *)(iVar2 + 10) = (short)uVar3;
  *(undefined1 *)(iVar2 + 0xc) = 1;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return;
}



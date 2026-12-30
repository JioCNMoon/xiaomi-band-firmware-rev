// FUN_0c082e30 @ 0xc082e30  (thumb)

int * FUN_0c082e30(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uStack_20;
  uint uStack_1c;
  
  piVar1 = (int *)FUN_0c0adaa8(0x224);
  FUN_0c0ada24(piVar1,0,0x224);
  *piVar1 = param_1;
  uStack_20 = uStack_20 & 0xff000000;
  *(undefined1 *)(piVar1 + 1) = 0;
  uVar2 = FUN_0c0a9560(uStack_20,0xff);
  *(char *)((int)piVar1 + 6) = (char)((uint)uVar2 >> 8);
  *(char *)((int)piVar1 + 5) = (char)uVar2;
  *(char *)((int)piVar1 + 7) = (char)((uint)uVar2 >> 0x10);
  *(char *)(piVar1 + 2) = (char)((uint)uVar2 >> 0x18);
  *(undefined2 *)((int)piVar1 + 9) = 0xff;
  FUN_0c0aa67c(piVar1 + 0x3c);
  uStack_1c = uStack_1c & 0xff000000;
  *(undefined1 *)(piVar1 + 0x45) = 0;
  uVar2 = FUN_0c0a9560(uStack_1c,0xff);
  piVar1[0x4c] = 0x40000;
  *(char *)((int)piVar1 + 0x115) = (char)uVar2;
  *(char *)((int)piVar1 + 0x116) = (char)((uint)uVar2 >> 8);
  piVar1[0x47] = 0x3f800000;
  *(char *)((int)piVar1 + 0x117) = (char)((uint)uVar2 >> 0x10);
  *(char *)(piVar1 + 0x46) = (char)((uint)uVar2 >> 0x18);
  *(undefined1 *)((int)piVar1 + 0x119) = 0;
  FUN_0c0aa67c(piVar1 + 0x6a);
  *(undefined1 *)(piVar1 + 0x7c) = 0;
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  piVar1[0x7d] = *(int *)(param_1 + 0x18);
  piVar1[0x7e] = iVar3;
  piVar1[0x7f] = iVar4;
  piVar1[0x80] = iVar5;
  FUN_0c0aa67c(piVar1 + 0x73);
  piVar1[0x88] = 0;
  return piVar1;
}



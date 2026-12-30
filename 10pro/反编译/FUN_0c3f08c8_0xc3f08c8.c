// FUN_0c3f08c8 @ 0xc3f08c8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3f08c8(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int aiStack_30 [2];
  undefined1 auStack_28 [4];
  int aiStack_24 [4];
  
  if (*(char *)(param_2 + 4) != '\x10') {
    return 0xffffffff;
  }
  uVar5 = (uint)*(ushort *)(param_2 + 5);
  iVar2 = -(uVar5 + 8 & 0xfffffff8);
  piVar4 = (int *)((int)aiStack_30 + iVar2);
  puVar1 = auStack_28 + iVar2;
  func_0x0c4c8db0(puVar1,param_2 + 7,uVar5);
  puVar1[uVar5] = 0;
  *piVar4 = (int)puVar1;
  FUN_0c130d20(6,0x2cb83b90,0x2cb83b40,0x2cb83b30);
  iVar2 = func_0x0c4c9518(puVar1,0x2cb83bac);
  if (iVar2 != 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  aiStack_24[1] = 0x11002c;
  aiStack_24[2] = 1;
  if (iVar3 < 0) {
    *piVar4 = 0;
    aiStack_24[0] = iVar2;
    iVar3 = FUN_0c22965c(0x2cd46474,0,aiStack_24);
    *(int *)(param_1 + 0x14) = iVar3;
  }
  FUN_0c2297a0(iVar3,aiStack_24 + 1,uRam2cd46478);
  return 0;
}



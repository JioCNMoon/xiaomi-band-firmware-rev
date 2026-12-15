// FUN_0c5f038c @ 0xc5f038c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5f038c(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int aiStack_30 [2];
  undefined1 auStack_28 [4];
  int aiStack_24 [4];
  
  if (*(char *)(param_2 + 4) != '\x10') {
    return 0xffffffff;
  }
  uVar5 = (uint)*(ushort *)(param_2 + 5);
  iVar2 = -(uVar5 + 8 & 0xfffffff8);
  puVar1 = auStack_28 + iVar2;
  func_0x0c595e30(puVar1,param_2 + 7,uVar5);
  puVar1[uVar5] = 0;
  *(undefined4 *)((int)aiStack_30 + iVar2) = 0x2cc42078;
  *(undefined1 **)((int)aiStack_30 + iVar2 + 4) = puVar1;
  FUN_0ca4ef40(6,0,0x2cc4205c,0x2cc41ff8);
  iVar3 = func_0x0c597140(puVar1,0x2cc42088);
  if (iVar3 != 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  aiStack_24[1] = 0x17002c;
  aiStack_24[2] = 1;
  if (iVar4 < 0) {
    *(undefined4 *)((int)aiStack_30 + iVar2) = 0;
    aiStack_24[0] = iVar3;
    iVar4 = FUN_0c287824(0x2ce0a7a8,0,aiStack_24);
    *(int *)(param_1 + 0x14) = iVar4;
  }
  FUN_0c287554(iVar4,aiStack_24 + 1,uRam2ce0a7ac);
  return 0;
}



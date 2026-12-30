// FUN_0c9b2574 @ 0xc9b2574  (thumb)

void FUN_0c9b2574(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_38 [36];
  
  if ((((iRam2013f3d4 != *(int *)(param_1 + 8)) || (iRam2013f3d0 != *(int *)(param_1 + 4))) ||
      (iRam2013f400 != *(int *)(param_2 + 8))) || (uRam2013f3fc != *(uint *)(param_2 + 4))) {
    iRam2013f3d0 = *(int *)(param_1 + 4);
    iRam2013f400 = *(int *)(param_2 + 8);
    uRam2013f3fc = *(uint *)(param_2 + 4);
    uVar1 = *(uint *)(param_2 + 8);
    iVar2 = uVar1 * 0x10000 + uRam2013f3fc;
    iRam2013f3d4 = *(int *)(param_1 + 8);
    FUN_0c12a8bc(auStack_38,0x20,0x2cb4278c,iVar2,iVar2,
       *(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0x10000 +
       (((int)uVar1 >> 0x1f) << 0x10 | uVar1 >> 0x10) +
       ((int)uRam2013f3fc >> 0x1f) + (uint)CARRY4(uVar1 * 0x10000,uRam2013f3fc));
    FUN_0c224a98(uRam2013f368,0x2ccadca8,auStack_38,&UNK_0ca6fcf1,0);
    FUN_0c9b0e0c(1);
  }
  return;
}



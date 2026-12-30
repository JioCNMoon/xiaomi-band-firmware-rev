// FUN_0c0a3be8 @ 0xc0a3be8  (thumb)

int * FUN_0c0a3be8(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r1;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  int iStack_18;
  int *piStack_14;
  
  param_1 = param_1 + 4;
  piStack_14 = (int *)FUN_0c0a9e18(param_1);
  while (piStack_14 != (int *)0x0) {
    if (*piStack_14 == param_2) {
      iVar5 = piStack_14[1];
      piStack_14[1] = iVar5 + -1;
      if (iVar5 + -1 != 0) {
        return piStack_14;
      }
      FUN_0c0a9ce8(param_1);
      FUN_0c0adae4(*piStack_14);
      piVar3 = (int *)FUN_0c0adae4(piStack_14);
      return piVar3;
    }
    piStack_14 = (int *)FUN_0c0a9e38(param_1);
  }
  iVar5 = 0x159;
  FUN_0c0a9fa0(3,0x2cb38488,0x159,0x2cce5078,0x2cb34b24,0x2cb96a90,0x2cb384e0);
  uVar6 = 0xc0a3c59;
  uRam2cb34b4a = FUN_0c0a8480();
  puVar4 = *(undefined4 **)(iVar5 + 0x28);
  *(undefined4 **)((int)&iStack_18 + (int)extraout_r1) = puVar4;
  *(short *)(extraout_r1 + 9) = (short)puVar4;
  bVar8 = *(ushort *)((int)extraout_r1 + 6) <= *(ushort *)((int)puVar4 + 6);
  bVar7 = *(ushort *)((int)puVar4 + 6) == *(ushort *)((int)extraout_r1 + 6);
  if (bVar7) {
    uVar1 = *(ushort *)(puVar4 + 1);
    uVar2 = *(ushort *)(extraout_r1 + 1);
    bVar8 = uVar2 <= uVar1;
    bVar7 = uVar1 == uVar2;
    if (bVar7) {
      iVar5 = FUN_0c0ada6c(*puVar4,*extraout_r1,uVar1,uVar2,&iStack_18,uVar6);
      if (iVar5 == 0) {
        return (int *)0x0;
      }
      if (0 < iVar5) {
        return (int *)0x1;
      }
      return (int *)0xffffffff;
    }
  }
  if (bVar8 && !bVar7) {
    return (int *)0x1;
  }
  return (int *)0xffffffff;
}



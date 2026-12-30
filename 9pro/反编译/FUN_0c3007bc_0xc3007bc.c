// FUN_0c3007bc @ 0xc3007bc  (thumb)

undefined4 FUN_0c3007bc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int extraout_r1;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x14);
  iVar2 = param_4;
  if ((piVar5 == (int *)0x0) || (iVar2 = *(int *)(param_1 + 0x10), iVar2 == 0)) {
    FUN_0c064b8a(0x2c6f0d6c,0x26a,0,iVar2,param_4);
    param_2 = extraout_r1;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x1c) + 0x30);
  if (iVar2 != 0) {
    uVar4 = *(uint *)(param_2 + 0x10);
    iVar3 = *(int *)(param_2 + 0x14);
    if ((((-1 < iVar3) && (iVar3 < (int)(uint)(uVar4 < (uint)piVar5[2]))) &&
        (uVar1 = *(uint *)(param_2 + 8), uVar1 != 0)) &&
       ((int)(uint)((uint)piVar5[2] < uVar1 + uVar4) <= (int)-(iVar3 + (uint)CARRY4(uVar1,uVar4))))
    {
      *(uint *)(param_2 + 4) = iVar2 + *piVar5 + uVar4;
      return 0;
    }
  }
  return 0xffffffe7;
}



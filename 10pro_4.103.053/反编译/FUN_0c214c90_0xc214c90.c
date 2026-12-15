// FUN_0c214c90 @ 0xc214c90  (thumb)

void FUN_0c214c90(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  puVar5 = *(uint **)(param_3 + 0x20);
  if (puVar5 != (uint *)0x0) {
    piVar1 = (int *)puVar5[3];
    uVar3 = *(byte *)((int)piVar1 + 5) & 2;
    if ((*(byte *)((int)piVar1 + 5) & 2) == 0) {
      param_2 = *puVar5;
      puVar2 = (uint *)puVar5[1];
      *(uint **)(param_2 + 4) = puVar2;
      *puVar2 = param_2;
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      piVar1 = (int *)puVar5[3];
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
    }
    else {
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
    }
    if (iVar4 < 1) {
      FUN_0c2149a4(param_1,param_2,piVar1,0xffffffff);
    }
                    /* WARNING: Could not recover jumptable at 0x0c214cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(param_1 + 0x10,puVar5);
    return;
  }
  return;
}



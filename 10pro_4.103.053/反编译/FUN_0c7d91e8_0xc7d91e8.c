// FUN_0c7d91e8 @ 0xc7d91e8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d9096: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d909a) */

void FUN_0c7d91e8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 4) {
    return;
  }
  iVar1 = func_0x0c597408(param_1);
  iVar4 = *(int *)(iVar1 + 0x60);
  uVar2 = *(undefined4 *)(iVar4 + 0x14);
  if (*param_1 == *(int *)(iVar1 + 0x44)) {
    uVar5 = FUN_0ca9d35c(uVar2);
    FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x9999999a,0x3ff19999);
    uVar2 = FUN_0ca9d9fc();
  }
  else {
    uVar5 = FUN_0ca9d35c(uVar2);
    FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xcccccccd,0x3feccccc);
    uVar2 = FUN_0ca9d9fc();
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  if (iRam201121d0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde6f60);
  }
  else {
    if (*(int *)(iRam201121d0 + 4) != 0) {
      (**(code **)(*(int *)(iRam201121d0 + 4) + 0x1c))();
      func_0x0c596308(uVar3,*(undefined4 *)(iVar1 + 100),
                      *(undefined4 *)(*(int *)(iVar1 + 0x60) + 0x18));
      (*(code *)0x1c02afdd)
                (*(undefined4 *)(iVar1 + 0x4c),1,(int)(**(float **)(iVar1 + 100) - 14.0),
                 (int)(((*(float **)(iVar1 + 100))[1] - 28.0) + 6.0));
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde6f60);
  }
  return;
}



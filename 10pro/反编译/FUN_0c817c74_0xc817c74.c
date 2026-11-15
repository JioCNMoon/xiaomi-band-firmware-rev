// FUN_0c817c74 @ 0xc817c74  (FUN_0c3a2658)

void FUN_0c817c74(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint unaff_r5;
  uint unaff_r6;
  
  uVar3 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x120);
  if (uVar3 != 0) {
    func_0x0c85475c(1,0x2cc9c0e8,0x2cb81714,0x26c);
    return;
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
    return;
  }
  puVar1 = (uint *)func_0x0c12bcb8();
  *puVar1 = uVar3;
  puVar1[1] = unaff_r5;
  puVar1[2] = unaff_r6;
  puVar1[3] = (uint)&stack0xfffffff8;
  puVar2 = (undefined4 *)func_0x0c689664(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = puVar1[5];
    *puVar2 = 0x2cda7e68;
    puVar2[1] = uVar3;
  }
  return;
}



// FUN_0c2947a4 @ 0xc2947a4  (thumb)

void FUN_0c2947a4(int *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_1[2];
  puVar1 = puVar2;
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc5fba4);
    puVar1 = (undefined1 *)param_1[2];
  }
  if (puVar1 != (undefined1 *)0x0) {
    if (*(int *)(puVar1 + 0x24) != 0) {
      FUN_0c296f14(*(int *)(puVar1 + 0x24),param_2);
      FUN_0c296cd4(puVar1 + 0x24,param_2);
      *(undefined4 *)(puVar1 + 0x24) = 0;
    }
    puVar1[0x28] = 0;
    *(undefined4 *)(puVar1 + 0x40) = 0xffffffff;
    if (*(int *)(puVar1 + 0x4c) != 0) {
      FUN_0c296f14(*(int *)(puVar1 + 0x4c),param_2);
      FUN_0c296cd4(puVar1 + 0x4c,param_2);
      *(undefined4 *)(puVar1 + 0x4c) = 0;
    }
    puVar1[0x50] = 0;
    *(undefined4 *)(puVar1 + 0x68) = 0xffffffff;
    *puVar1 = 0;
    puVar1[0x18] = 0;
    *(undefined4 *)(puVar1 + 0x74) = *(undefined4 *)(param_2 + 0x1d0);
    *(uint *)(puVar1 + 0x70) = *(uint *)(param_2 + 0x1d0) >> 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c29482e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200d3014)(puVar2);
  return;
}



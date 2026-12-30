// FUN_0c237190 @ 0xc237190  (thumb)

void FUN_0c237190(int *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_1[2];
  puVar1 = puVar2;
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cbaa1fc);
    puVar1 = (undefined1 *)param_1[2];
  }
  if (puVar1 != (undefined1 *)0x0) {
    if (*(int *)(puVar1 + 0x24) != 0) {
      FUN_0c2398e4(*(int *)(puVar1 + 0x24),param_2);
      FUN_0c2396b8(puVar1 + 0x24,param_2);
      *(undefined4 *)(puVar1 + 0x24) = 0;
    }
    puVar1[0x28] = 0;
    *(undefined4 *)(puVar1 + 0x40) = 0xffffffff;
    if (*(int *)(puVar1 + 0x4c) != 0) {
      FUN_0c2398e4(*(int *)(puVar1 + 0x4c),param_2);
      FUN_0c2396b8(puVar1 + 0x4c,param_2);
      *(undefined4 *)(puVar1 + 0x4c) = 0;
    }
    puVar1[0x50] = 0;
    *(undefined4 *)(puVar1 + 0x68) = 0xffffffff;
    *puVar1 = 0;
    puVar1[0x18] = 0;
    *(undefined4 *)(puVar1 + 0x74) = *(undefined4 *)(param_2 + 0x1d0);
    *(uint *)(puVar1 + 0x70) = *(uint *)(param_2 + 0x1d0) >> 1;
  }
  (*pcRam200c9aec)(puVar2);
  return;
}



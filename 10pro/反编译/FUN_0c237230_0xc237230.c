// FUN_0c237230 @ 0xc237230  (thumb)

void FUN_0c237230(int *param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  
  if ((((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
      (param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cc08884);
  }
  puVar2 = (undefined1 *)param_1[2];
  if (puVar2 != (undefined1 *)0x0) {
    if (*(int *)(puVar2 + 0x24) != 0) {
      FUN_0c2398e4(*(int *)(puVar2 + 0x24),param_2);
      FUN_0c2396b8(puVar2 + 0x24,param_2);
      *(undefined4 *)(puVar2 + 0x24) = 0;
    }
    puVar2[0x28] = 0;
    *(undefined4 *)(puVar2 + 0x40) = 0xffffffff;
    if (*(int *)(puVar2 + 0x4c) != 0) {
      FUN_0c2398e4(*(int *)(puVar2 + 0x4c),param_2);
      FUN_0c2396b8(puVar2 + 0x4c,param_2);
      *(undefined4 *)(puVar2 + 0x4c) = 0;
    }
    puVar2[0x50] = 0;
    *(undefined4 *)(puVar2 + 0x68) = 0xffffffff;
    *puVar2 = 0;
    puVar2[0x18] = 0;
    *(undefined4 *)(puVar2 + 0x74) = *(undefined4 *)(param_2 + 0x1d0);
    *(uint *)(puVar2 + 0x70) = *(uint *)(param_2 + 0x1d0) >> 1;
  }
  piVar1 = (int *)param_1[1];
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    FUN_0c2396b8(param_1 + 1,param_2);
  }
  return;
}



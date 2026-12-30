// YUY2_TILED @ 0xc9e5dc8  (thumb)

undefined4 YUY2_TILED(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 8);
  **(int **)(iVar1 + 0xc) = iVar2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 0xc);
  aod_alarm_cb();
  FUN_0c9e5678(*(undefined4 *)(param_1 + 0x28));
  return 0;
}



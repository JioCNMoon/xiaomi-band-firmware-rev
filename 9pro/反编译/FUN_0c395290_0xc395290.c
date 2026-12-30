// FUN_0c395290 @ 0xc395290  (thumb)

undefined4 FUN_0c395290(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = (int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0;
  if (bVar1) {
    param_2 = *(int *)(param_1 + 0x10);
  }
  if (!bVar1) {
    param_2 = param_1 + 9;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xac))
            (*(int **)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 0x14),
             *(undefined1 *)(param_1 + 0x18));
  return 0;
}



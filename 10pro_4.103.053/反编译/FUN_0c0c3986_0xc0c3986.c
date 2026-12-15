// FUN_0c0c3986 @ 0xc0c3986  (thumb)

void FUN_0c0c3986(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_4 + param_1 * 4);
  uVar2 = (uint)(*(int *)(iVar3 + 0xc) << 0x12) >> 0x1b;
  for (; (uVar2 != 0 && (3 < param_3)); param_3 = param_3 - 4) {
    uVar2 = uVar2 - 1;
    *(undefined4 *)(iVar3 + 8) = *param_2;
    param_2 = param_2 + 1;
  }
  puVar1 = param_2;
  for (; (puVar1 != (undefined4 *)(uVar2 + (int)param_2) && (param_3 != 0)); param_3 = param_3 - 1)
  {
    *(undefined1 *)(iVar3 + 8) = *(undefined1 *)puVar1;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  return;
}



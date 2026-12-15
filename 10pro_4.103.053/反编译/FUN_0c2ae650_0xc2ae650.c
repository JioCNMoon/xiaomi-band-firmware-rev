// FUN_0c2ae650 @ 0xc2ae650  (thumb)

void FUN_0c2ae650(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      *(undefined4 *)(*param_1 + 0x1c) = 0;
      iVar1 = *param_1;
      if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
        (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x20));
      }
      *(undefined8 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(int *)(iVar1 + 0x20) = iVar1;
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfffffffb;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined1 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0x168) = 1;
      *(undefined1 *)(iVar1 + 0x48) = 0;
      *param_1 = 0;
    }
    return;
  }
  return;
}



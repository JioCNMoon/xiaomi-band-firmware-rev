// lc_gatt_connection_state_change_handle @ 0xc8bd6a4  (FUN_0c3a2658)

void lc_gatt_connection_state_change_handle
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar6 + 0x270);
  iVar4 = *(int *)(iVar6 + 0x274);
  func_0x0c8bd3c8(iVar6,*(undefined4 *)(iVar6 + 0x268),iVar2,iVar4,param_4);
  iVar1 = *(int *)(iVar6 + 0x268);
  iVar3 = *(int *)(iVar6 + 0x26c);
  iVar5 = iVar1 + 1;
  iVar2 = (iVar4 - iVar2 >> 2) * -0x49249249;
  *(int *)(iVar6 + 0x268) = iVar5;
  if (iVar3 == 1) {
    if (iVar2 - iVar1 == 0 || iVar2 < iVar1) {
      *(undefined4 *)(iVar6 + 0x268) = 0;
      *(undefined4 *)(iVar6 + 0x26c) = 0;
      func_0x0c4c7ba8(*(undefined4 *)(iVar6 + 0x260));
      *(undefined1 *)(iVar6 + 0x264) = 2;
      if (*(char *)(iVar6 + 0x288) == '\0') {
        func_0x0c8bd3c8(iVar6);
      }
      else if (*(char *)(iVar6 + 0x288) == '\x01') {
        iVar1 = *(int *)(iVar6 + 0x274) - *(int *)(iVar6 + 0x270);
        if (0 < iVar1) {
          iVar1 = iVar1 >> 2;
          func_0x0c8bd3c8(iVar6,iVar1 * -0x49249249 + -1,*(int *)(iVar6 + 0x270),iVar1,param_4);
        }
      }
      func_0x0c8bd5e8(iVar6);
      return;
    }
  }
  else if ((iVar2 - iVar5 == 0 || iVar2 < iVar5) && (*(undefined4 *)(iVar6 + 0x268) = 0, 0 < iVar3))
  {
    *(int *)(iVar6 + 0x26c) = iVar3 + -1;
    return;
  }
  return;
}



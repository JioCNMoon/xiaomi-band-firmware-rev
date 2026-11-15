// bind_page_destroy @ 0xc0f9504  (thumb)

int bind_page_destroy(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 100);
  iVar5 = param_2 * 0x10;
  iVar2 = iVar6 << 4;
  iVar4 = iVar5;
  iVar1 = get_alipay_bind_status_flag(param_1,*(undefined4 *)(param_1 + 0x20),iVar2,iVar5,param_4);
  if (iVar1 == 0) {
    if (param_3 != 0) {
      iVar1 = FUN_0c0f896c(param_1,4);
      goto LAB_0c0f9554;
    }
  }
  else {
    iVar2 = 0;
    iVar4 = iVar1 + 8;
    for (; iVar6 < param_2; iVar6 = iVar6 + 1) {
LAB_0c0f9554:
      *(char *)(iVar4 + iVar6 * 0x10) = (char)iVar2;
    }
    iVar4 = *(int *)(param_1 + 0x20);
    if (iVar4 != iVar1) {
      *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - iVar4) + iVar1;
      for (iVar2 = *(int *)(param_1 + 0x24); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
        *(int *)(iVar2 + 8) = (*(int *)(iVar2 + 8) - iVar4) + iVar1;
      }
      for (piVar3 = *(int **)(param_1 + 0x14); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
        piVar3[1] = (piVar3[1] - iVar4) + iVar1;
        *piVar3 = (*piVar3 - iVar4) + iVar1;
        if (-1 < (int)((uint)*(ushort *)((int)piVar3 + 0x22) << 0x1e)) {
          piVar3[5] = 1;
        }
      }
    }
    param_3 = 1;
    *(int *)(param_1 + 0x20) = iVar1;
    *(int *)(param_1 + 100) = param_2;
    *(int *)(param_1 + 0x1c) = iVar5 + -0x50 + iVar1;
  }
  return param_3;
}



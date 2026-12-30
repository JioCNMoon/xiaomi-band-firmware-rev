// FUN_0c0f8256 @ 0xc0f8256  (thumb)

void FUN_0c0f8256(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = (uint)*(byte *)(param_2 + 4);
  if (0x14 < uVar2) {
    if (uVar2 != 0x26) {
      return;
    }
    iVar1 = (*(byte *)(param_2 + 6) + 1) * 0x10;
    goto code_r0x0c0f830a;
  }
  if (uVar2 < 4) {
    return;
  }
  switch(uVar2) {
  case 4:
    iVar1 = *(int *)(param_1 + 0x10);
    for (piVar3 = (int *)(*(int *)(iVar1 + 0x18) +
                         (*(uint *)(param_2 + 8) & *(int *)(iVar1 + 0x20) - 1U) * 4);
        param_2 != *piVar3; piVar3 = (int *)(*piVar3 + 0xc)) {
    }
    *piVar3 = *(int *)(param_2 + 0xc);
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + -1;
    uVar2 = (uint)*(byte *)(param_2 + 7);
    goto code_r0x0c0f837a;
  case 5:
    FUN_0c0f81ec();
    iVar1 = FUN_0c0f79c2(param_2);
    FUN_0c0f81d4(param_1,*(undefined4 *)(param_2 + 0xc),iVar1 << 4);
    goto code_r0x0c0f82f8;
  case 6:
    iVar1 = (*(byte *)(param_2 + 6) + 4) * 4;
    break;
  case 7:
    if (*(ushort *)(param_2 + 6) == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = (uint)*(ushort *)(param_2 + 6) * 0x10 + 0x18;
    }
    iVar1 = *(int *)(param_2 + 8) + iVar1;
    break;
  case 8:
    app_widget_on_pause(param_2,*(undefined4 *)(param_2 + 0x20),0xffffffff);
    if (*(int *)(param_2 + 0x20) != 0) {
      FUN_0c0f8238(param_2);
    }
    iVar1 = 0x78;
    param_2 = param_2 + -4;
    break;
  case 9:
    if (*(int *)(param_2 + 8) != param_2 + 0x10) {
      iVar1 = *(int *)(param_2 + 0x10);
      **(int **)(param_2 + 0x14) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
      }
    }
code_r0x0c0f82f8:
    iVar1 = 0x20;
    break;
  case 10:
    FUN_0c0f81d4(param_1,*(undefined4 *)(param_2 + 0x34),*(int *)(param_2 + 0x14) << 2,uVar2 - 4,
                 param_4);
    FUN_0c0f81d4(param_1,*(undefined4 *)(param_2 + 0x38),*(int *)(param_2 + 0x1c) << 2);
    FUN_0c0f81d4(param_1,*(undefined4 *)(param_2 + 0x30),*(int *)(param_2 + 0x10) << 4);
    FUN_0c0f81d4(param_1,*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x18));
    FUN_0c0f81d4(param_1,*(undefined4 *)(param_2 + 0x44),*(int *)(param_2 + 0x24) << 3);
    FUN_0c0f81d4(param_1,*(undefined4 *)(param_2 + 0x48),*(int *)(param_2 + 0x20) * 0xc);
    FUN_0c0f81d4(param_1,*(undefined4 *)(param_2 + 0x3c),*(int *)(param_2 + 0xc) << 3);
    iVar1 = 0x54;
    break;
  default:
    goto LAB_0c0f8288;
  case 0x14:
    uVar2 = *(uint *)(param_2 + 0xc);
code_r0x0c0f837a:
    iVar1 = uVar2 + 0x11;
  }
code_r0x0c0f830a:
  FUN_0c0f81d4(param_1,param_2,iVar1);
LAB_0c0f8288:
  return;
}



// wxpay_get_sn @ 0xc0f959c  (thumb)

void wxpay_get_sn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 0xc);
  while (iVar2 != 0) {
    puVar1 = (uint *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 8);
    if (uVar4 < *puVar1) {
      uVar4 = *puVar1;
    }
  }
  iVar5 = (int)(uVar4 - *(int *)(param_1 + 0x20)) >> 4;
  iVar2 = iVar5 + 1;
  if (iVar2 < 0xf423c) {
    iVar3 = iVar2;
    if (iVar2 < 0) {
      iVar3 = iVar5 + 8;
    }
    iVar2 = iVar2 + (iVar3 >> 3) + 10;
    if (999999 < iVar2) {
      iVar2 = 1000000;
    }
    if (iVar2 < *(int *)(param_1 + 100)) {
      bind_page_destroy(param_1,iVar2,0,*(int *)(param_1 + 100),param_4);
    }
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  if (iVar2 != 0) {
    *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + (uint)*(ushort *)(param_1 + 8);
    while (iVar5 = *(int *)(iVar2 + 0xc), iVar5 != 0) {
      iVar3 = *(int *)(iVar5 + 0xc);
      *(int *)(iVar2 + 0xc) = iVar3;
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
      FUN_0c0f81d4(param_1,iVar5,0x24);
      if (iVar3 == 0) break;
      *(int *)(iVar3 + 8) = iVar2;
      iVar2 = iVar3;
    }
    *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) - (uint)*(ushort *)(param_1 + 8);
  }
  return;
}



// FUN_0c3e64e8 @ 0xc3e64e8  (thumb)

void FUN_0c3e64e8(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_0c0ffcbc(param_1,0xfff0b9d8,*(undefined4 *)(param_3 + 8),param_4,param_4);
  *param_3 = 0xff;
  *(undefined4 *)(param_3 + 8) = 0xfffffffe;
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 != 0) {
    for (iVar4 = 0; iVar4 < (int)(*(byte *)(iVar2 + 0x1a) & 0x3f); iVar4 = iVar4 + 1) {
      if (*(int *)(param_3 + 4) == iVar4 * 0xc + *(int *)(iVar2 + 0xc)) goto LAB_0c3e6526;
    }
  }
LAB_0c3e6554:
  *(undefined4 *)(param_3 + 4) = 0;
  return;
LAB_0c3e6526:
  while( true ) {
    iVar2 = *(int *)(param_2 + 8);
    uVar3 = *(byte *)(iVar2 + 0x1a) & 0x3f;
    if ((int)(uVar3 - 1) <= iVar4) break;
    puVar5 = (undefined4 *)(iVar4 * 0xc + *(int *)(iVar2 + 0xc));
    iVar4 = iVar4 + 1;
    *puVar5 = puVar5[3];
    puVar5[1] = puVar5[4];
    puVar5[2] = puVar5[5];
  }
  *(byte *)(iVar2 + 0x1a) = *(byte *)(iVar2 + 0x1a) & 0xc0 | (char)uVar3 + 0x3fU & 0x3f;
  iVar2 = *(int *)(param_2 + 8);
  uVar1 = FUN_0c1d998c(*(undefined4 *)(iVar2 + 0xc),(*(byte *)(iVar2 + 0x1a) & 0x3f) * 0xc);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  goto LAB_0c3e6554;
}



// FUN_0c3d29c2 @ 0xc3d29c2  (thumb)

void FUN_0c3d29c2(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = *(undefined4 **)(param_1 + 0x10);
  iVar1 = watch_stress(*(undefined4 *)(param_1 + 4),0);
  psVar2 = (short *)*puVar6;
  if (iVar1 == 1) {
    iVar3 = (int)*psVar2;
    iVar5 = *(short *)(*(int *)(param_1 + 4) + 0x18) + -0x27;
    iVar1 = iVar5;
    if (iVar3 < iVar5) {
      iVar1 = 0;
    }
    uVar4 = (undefined1)iVar1;
    if (iVar5 <= iVar3) {
      uVar4 = 1;
    }
  }
  else {
    iVar3 = (int)*psVar2;
    iVar5 = *(short *)(*(int *)(param_1 + 4) + 0x14) + 0x27;
    iVar1 = iVar5;
    if (iVar5 < iVar3) {
      iVar1 = 0;
    }
    uVar4 = (undefined1)iVar1;
    if (iVar3 <= iVar5) {
      uVar4 = 1;
    }
  }
  *(undefined1 *)(puVar6 + 1) = uVar4;
  return;
}



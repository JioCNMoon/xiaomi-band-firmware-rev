// update_custom_timer @ 0xc10970e  (thumb)

uint update_custom_timer(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar1 = (int *)FUN_0c0ffbb0();
  if (0 < param_3) {
    iVar6 = *piVar1;
    puVar5 = *(undefined4 **)(param_1 + 0xc);
    if (param_3 <= (int)(uint)*(ushort *)(iVar6 + 6)) {
      iVar3 = iVar6 + param_3 * 0x10;
      uVar4 = *(undefined4 *)(iVar3 + 0xc);
      *puVar5 = *(undefined4 *)(iVar3 + 8);
      puVar5[1] = uVar4;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(iVar6 + param_3 * 0x10 + 0x10);
      uVar2 = *(byte *)(*(int *)(param_1 + 0xc) + 8) & 0xf;
      goto LAB_0c109730;
    }
  }
  uVar2 = 0xffffffff;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 8) = 0;
LAB_0c109730:
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return uVar2;
}



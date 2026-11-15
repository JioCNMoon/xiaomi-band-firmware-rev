// sort_list_change @ 0xc109d26  (thumb)

undefined4 sort_list_change(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)FUN_0c0ffbb0();
  iVar4 = *piVar1;
  if (param_3 - 1U < (uint)*(ushort *)(iVar4 + 6)) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = iVar4 + (param_3 - 1U) * 0x10;
    uVar5 = *(undefined4 *)(iVar2 + -0xc);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + -0x10);
    *(undefined4 *)(iVar3 + 0x1c) = uVar5;
    *(undefined1 *)(iVar4 + param_3 * 0x10 + 0x10) = *(undefined1 *)(iVar2 + -8);
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + -8) << 0x19) < 0) {
      if (((int)((uint)*(byte *)(*piVar1 + 5) << 0x1a) < 0) &&
         ((*(byte *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 5) & 0x18) != 0)) {
        func_0x0c0f8158(param_1);
      }
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return uVar5;
}



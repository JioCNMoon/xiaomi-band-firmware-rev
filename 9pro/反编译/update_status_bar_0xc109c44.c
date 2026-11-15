// update_status_bar @ 0xc109c44  (thumb)

void update_status_bar(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)FUN_0c0ffbb0();
  iVar4 = *piVar1;
  puVar2 = (undefined4 *)func_0x0c0fa524(param_1,iVar4,*(int *)(param_1 + 0xc) + -0x20);
  iVar3 = *(int *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(iVar3 + -0xc);
  *puVar2 = *(undefined4 *)(iVar3 + -0x10);
  puVar2[1] = uVar5;
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(iVar3 + -8);
  *(undefined1 *)(iVar4 + 6) = 0;
  if ((((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + -8) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(iVar4 + 5) << 0x1a) < 0)) &&
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 5) & 0x18) != 0)) {
    func_0x0c0f8158(param_1,iVar4);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
  return;
}



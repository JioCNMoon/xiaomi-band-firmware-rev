// FUN_0c44cc64 @ 0xc44cc64  (thumb)

int FUN_0c44cc64(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  bool bVar5;
  char in_stack_00000020;
  undefined2 in_stack_00000024;
  
  if (param_4 == 0x3c) {
    load_slot_position_from_file(param_1,in_stack_00000020);
    FUN_0c14abd6(param_1,in_stack_00000024);
    unaff_r5 = unaff_r5 + 1;
  }
  iVar4 = *(int *)(param_3 + 4);
  iVar3 = iVar4 + -5;
  puVar1 = (undefined1 *)(param_2 + iVar3);
  if (*(char *)(param_2 + iVar3) != -0x4c) {
    iVar3 = 0;
    puVar1 = (undefined1 *)FUN_0c064b8a(0x2c65dea0,0x753a);
  }
  iVar2 = iVar4 + 2;
  bVar5 = *(char *)(param_2 + iVar4) == '\x16';
  if (bVar5) {
    iVar3 = iVar4 + -4;
    iVar4 = 0x11;
  }
  if (bVar5) {
    *puVar1 = (char)iVar4;
  }
  *(char *)(param_2 + iVar3) = in_stack_00000020 + '\x01';
  *(undefined2 *)(param_2 + iVar3 + 1) = in_stack_00000024;
  for (iVar3 = iVar3 + 3; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    *(undefined1 *)(param_2 + iVar3) = 0xb1;
  }
  return unaff_r5;
}



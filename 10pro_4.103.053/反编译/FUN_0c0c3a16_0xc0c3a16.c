// FUN_0c0c3a16 @ 0xc0c3a16  (thumb)

void FUN_0c0c3a16(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c0c39e4(param_1,param_3);
  iVar3 = *(int *)((int)uVar4 * 4 + 0x200a3850);
  puVar2 = param_2;
  for (iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      (puVar2 != param_2 + ((uint)(*(int *)(iVar3 + 0xc) << 0x12) >> 0x1b) && (iVar1 != 0));
      iVar1 = iVar1 + -1) {
    *(undefined1 *)(iVar3 + 8) = *puVar2;
    puVar2 = puVar2 + 1;
  }
  return;
}



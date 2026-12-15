// FUN_0ca3fc9c @ 0xca3fc9c  (thumb)

code * FUN_0ca3fc9c(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    return (code *)0xfffffff0;
  }
  iVar1 = 0;
  puVar3 = *(undefined4 **)(param_1 + 0x9c);
  if (*(short *)(param_1 + 0xa0) != 0) {
    do {
      (*(code *)*puVar3)();
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xa0));
  }
  pcVar2 = *(code **)(param_1 + 100);
  if (pcVar2 != (code *)0x0) {
    pcVar2 = (code *)(*pcVar2)(*(undefined4 *)(param_1 + 0x68));
    if ((int)pcVar2 < 0) {
      return pcVar2;
    }
    FUN_0ca3f948(param_1);
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    if (*(int *)(param_1 + 0x78) == 0) goto LAB_0ca3fcf6;
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  if (iVar1 == 0) {
    FUN_0ca57f88();
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x78));
  }
  else {
    FUN_0ca57f88();
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
LAB_0ca3fcf6:
  FUN_0ca3ee74(param_1);
  return pcVar2;
}



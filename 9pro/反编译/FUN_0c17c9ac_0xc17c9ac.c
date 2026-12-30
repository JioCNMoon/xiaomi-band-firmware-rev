// FUN_0c17c9ac @ 0xc17c9ac  (thumb)

undefined8 FUN_0c17c9ac(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  int in_stack_00000004;
  
  iVar3 = 0;
  uVar5 = FUN_0c17c64c();
  if ((int)((ulonglong)uVar5 >> 0x20) != 6) {
    puVar4 = (undefined4 *)(in_stack_00000004 + -8);
    for (; iVar3 < in_stack_00000000; iVar3 = iVar3 + 1) {
      piVar1 = (int *)puVar4[2];
      if (0xfffffff4 < (uint)puVar4[3]) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = FUN_0c155330(param_1);
      if (iVar2 < 0) {
        FUN_0c14c0d0(param_1);
        return 0x600000000;
      }
      puVar4 = puVar4 + 2;
    }
  }
  return uVar5;
}



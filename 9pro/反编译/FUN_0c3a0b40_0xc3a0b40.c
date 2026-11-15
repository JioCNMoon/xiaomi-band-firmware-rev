//  @ 0xc3a0b40  (thumb)

undefined4 FUN_0c3a0b40(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int **)(*param_1 + 0x1b8) != (int *)0x0) {
    (**(code **)(**(int **)(*param_1 + 0x1b8) + 4))();
    *(undefined4 *)(*param_1 + 0x1b8) = 0;
  }
  iVar3 = *(int *)(*param_1 + 0x13c);
  *(undefined4 *)(*param_1 + 0x13c) = 0;
  if ((iVar3 != 0) && (iVar1 = func_0x0c1b9b68(uRam200b3750), iVar3 != iVar1)) {
    func_0x0c1c2784(iVar3);
  }
  iVar3 = *param_1;
  for (iVar1 = *(int *)(iVar3 + 0x148); iVar1 != iVar3 + 0x144; iVar1 = *(int *)(iVar1 + 4)) {
    func_0x0c474294(*(undefined4 *)(iVar1 + 8));
  }
  piVar4 = (int *)*param_1;
  if (*piVar4 != 0) {
    func_0x0c477184();
    *piVar4 = 0;
  }
  func_0x0c472638(*param_1 + 4);
  iVar3 = *param_1;
  FUN_0c398e48(1,0x2c74626b,0x2c7148cb,iVar3);
  if (cRam200bfc4c != '\0') {
    iVar1 = iRam200bfc5c + 4;
    for (puVar2 = puRam200bfc60; puVar2 != (undefined4 *)0x0;
        puVar2 = *(undefined4 **)((int)puVar2 + iVar1)) {
      if (((undefined *)*puVar2 == &UNK_0c425cff) && (iVar3 == puVar2[1])) {
        *(undefined1 *)(puVar2 + 2) = 1;
      }
    }
  }
  return 0;
}



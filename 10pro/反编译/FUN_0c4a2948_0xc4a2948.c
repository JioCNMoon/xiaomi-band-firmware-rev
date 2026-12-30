// FUN_0c4a2948 @ 0xc4a2948  (thumb)

void FUN_0c4a2948(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  
  FUN_0c130d20(param_1,0x2cbac8cc);
  if (iRam20112d80 != 0) {
    func_0x0c4c8960(iRam20112d80,1);
  }
  iVar3 = *(int *)(*(int *)(unaff_r5 + 4) + 4);
  iVar2 = *(int *)(unaff_r5 + 4);
  while (iVar1 = iVar3, iVar2 != unaff_r5) {
    if ((*(char *)(iVar2 + 0x51) != '\0') && (*(int *)(iVar2 + 0x54) != 0)) {
      func_0x0c4c8960(*(int *)(iVar2 + 0x54),1);
    }
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  FUN_0c4a1420(0x100);
  return;
}



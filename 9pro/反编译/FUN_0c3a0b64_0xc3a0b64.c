//  @ 0xc3a0b64  (thumb)

undefined4 FUN_0c3a0b64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  int unaff_r5;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)(param_4 + 0x13c) = param_3;
  if ((unaff_r5 != 0) && (iVar1 = func_0x0c1b9b68(uRam200b3750), unaff_r5 != iVar1)) {
    func_0x0c1c2784();
  }
  iVar1 = *unaff_r4;
  for (iVar4 = *(int *)(iVar1 + 0x148); iVar4 != iVar1 + 0x144; iVar4 = *(int *)(iVar4 + 4)) {
    func_0x0c474294(*(undefined4 *)(iVar4 + 8));
  }
  piVar3 = (int *)*unaff_r4;
  if (*piVar3 != 0) {
    func_0x0c477184();
    *piVar3 = 0;
  }
  func_0x0c472638(*unaff_r4 + 4);
  iVar1 = *unaff_r4;
  FUN_0c398e48(1,0x2c74626b,0x2c7148cb,iVar1);
  if (cRam200bfc4c != '\0') {
    iVar4 = iRam200bfc5c + 4;
    for (puVar2 = puRam200bfc60; puVar2 != (undefined4 *)0x0;
        puVar2 = *(undefined4 **)((int)puVar2 + iVar4)) {
      if (((undefined *)*puVar2 == &UNK_0c425cff) && (iVar1 == puVar2[1])) {
        *(undefined1 *)(puVar2 + 2) = 1;
      }
    }
  }
  return 0;
}



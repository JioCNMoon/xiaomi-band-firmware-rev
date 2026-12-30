// FUN_0c568ac0 @ 0xc568ac0  (thumb)

undefined4 FUN_0c568ac0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined1 unaff_r9;
  uint uVar4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = func_0x0c4c85b0();
    uVar4 = iVar1 + 1 + unaff_r5;
    if (uVar4 <= unaff_r4) {
      func_0x0c4c8db0(unaff_r8 + unaff_r5);
      unaff_r5 = uVar4;
    }
    iVar1 = *(int *)(unaff_r6 + 0x10);
  }
  else {
    *(undefined1 *)(unaff_r8 + unaff_r5) = unaff_r9;
    iVar1 = *(int *)(unaff_r6 + 0x10);
    unaff_r5 = unaff_r5 + 1;
  }
  if (iVar1 == 0) {
    *(undefined1 *)(unaff_r8 + unaff_r5) = 0;
    iVar1 = *(int *)(unaff_r6 + 0x14);
    unaff_r5 = unaff_r5 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar4 = iVar2 + 1 + unaff_r5;
    if (uVar4 <= unaff_r4) {
      func_0x0c4c8db0(unaff_r8 + unaff_r5,iVar1);
      unaff_r5 = uVar4;
    }
    iVar1 = *(int *)(unaff_r6 + 0x14);
  }
  if (iVar1 == 0) {
    *(undefined1 *)(unaff_r8 + unaff_r5) = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    if (iVar2 + 1 + unaff_r5 <= unaff_r4) {
      func_0x0c4c8db0(unaff_r8 + unaff_r5,iVar1);
    }
  }
  uVar3 = FUN_0c568310(0x2cbd973c,&UNK_0c62876d);
  func_0x0c4c7aa8();
  return uVar3;
}



// FUN_0c568a6c @ 0xc568a6c  (thumb)

undefined4 FUN_0c568a6c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  uint uVar4;
  int unaff_r6;
  undefined1 *unaff_r8;
  int unaff_r9;
  uint uVar5;
  
  if (unaff_r9 == 0) {
    uVar4 = 1;
    *unaff_r8 = 0;
  }
  else {
    iVar1 = func_0x0c4c85b0();
    uVar4 = iVar1 + 1;
    if (uVar4 <= unaff_r4) {
      func_0x0c4c8db0();
      iVar1 = *(int *)(unaff_r6 + 4);
      goto joined_r0x0c568a8a;
    }
    uVar4 = 0;
  }
  iVar1 = *(int *)(unaff_r6 + 4);
joined_r0x0c568a8a:
  if (iVar1 == 0) {
    unaff_r8[uVar4] = 0;
    iVar1 = *(int *)(unaff_r6 + 8);
    uVar4 = uVar4 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar5 = iVar2 + 1 + uVar4;
    if (uVar5 <= unaff_r4) {
      func_0x0c4c8db0(unaff_r8 + uVar4,iVar1);
      uVar4 = uVar5;
    }
    iVar1 = *(int *)(unaff_r6 + 8);
  }
  if (iVar1 == 0) {
    unaff_r8[uVar4] = 0;
    iVar1 = *(int *)(unaff_r6 + 0xc);
    uVar4 = uVar4 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar5 = iVar2 + 1 + uVar4;
    if (uVar5 <= unaff_r4) {
      func_0x0c4c8db0(unaff_r8 + uVar4,iVar1);
      uVar4 = uVar5;
    }
    iVar1 = *(int *)(unaff_r6 + 0xc);
  }
  if (iVar1 == 0) {
    unaff_r8[uVar4] = 0;
    iVar1 = *(int *)(unaff_r6 + 0x10);
    uVar4 = uVar4 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar5 = iVar2 + 1 + uVar4;
    if (uVar5 <= unaff_r4) {
      func_0x0c4c8db0(unaff_r8 + uVar4,iVar1);
      uVar4 = uVar5;
    }
    iVar1 = *(int *)(unaff_r6 + 0x10);
  }
  if (iVar1 == 0) {
    unaff_r8[uVar4] = 0;
    iVar1 = *(int *)(unaff_r6 + 0x14);
    uVar4 = uVar4 + 1;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    uVar5 = iVar2 + 1 + uVar4;
    if (uVar5 <= unaff_r4) {
      func_0x0c4c8db0(unaff_r8 + uVar4,iVar1);
      uVar4 = uVar5;
    }
    iVar1 = *(int *)(unaff_r6 + 0x14);
  }
  if (iVar1 == 0) {
    unaff_r8[uVar4] = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0(iVar1);
    if (iVar2 + 1 + uVar4 <= unaff_r4) {
      func_0x0c4c8db0(unaff_r8 + uVar4,iVar1);
    }
  }
  uVar3 = FUN_0c568310(0x2cbd973c,&UNK_0c62876d);
  func_0x0c4c7aa8();
  return uVar3;
}



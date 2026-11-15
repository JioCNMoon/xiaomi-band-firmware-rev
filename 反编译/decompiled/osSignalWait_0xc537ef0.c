/* osSignalWait @ 0xc537ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void osSignalWait(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined4 uVar5;
  int *unaff_r9;
  int unaff_r10;
  
  func_0x0c130d74(6,_DAT_0c537f40);
  iVar4 = *unaff_r9;
  *(int *)unaff_r9[1] = iVar4;
  iVar3 = unaff_r9[1];
  *unaff_r8 = 0;
  *(int *)(iVar4 + 4) = iVar3;
  *unaff_r9 = 0;
  unaff_r9[1] = 0;
  **(undefined4 **)(unaff_r10 + 4) = unaff_r9;
  *unaff_r9 = unaff_r10;
  unaff_r9[1] = *(int *)(unaff_r10 + 4);
  *(int **)(unaff_r10 + 4) = unaff_r9;
  func_0x0c4c7c5c(*unaff_r5,0);
  func_0x0c4c8474(*unaff_r5,0x150);
  func_0x0c4c7b74(*unaff_r5,0);
  func_0x0c4c8a14(*unaff_r5,0x2e,0);
  func_0x0c4c7cb4(*unaff_r5,0x2e,0);
  func_0x0c4c9044(*unaff_r5,0x18,0);
  if (*(int *)(*unaff_r6 + 0x14) < 4) {
    func_0x0c9a0cbc(*unaff_r5);
    func_0x0c535f78(*unaff_r5);
    uVar2 = func_0x0c535eb8();
    uVar5 = *unaff_r5;
    if (**(char **)(unaff_r7 + 0x10) == '\0') {
      func_0x0c4c89d4(unaff_r7 + 0x58,0,0x28);
      *(undefined4 *)(unaff_r7 + 0x50) = uRam0c537f2c;
      *(undefined4 *)(unaff_r7 + 0x54) = uRam0c537f30;
      func_0x0c9a0604(uVar5,unaff_r7 + 0x50);
      uVar5 = *unaff_r5;
    }
    func_0x0c9a0af4(uVar5,uVar2);
  }
  else {
    func_0x0c4c89d4(unaff_r7 + 0x30,0,0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uRam0c537e80;
    uVar2 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x24) = uRam0c537e84;
    *(undefined4 *)(unaff_r7 + 0x28) = uRam0c537e88;
    *(undefined4 *)(unaff_r7 + 0x2c) = uRam0c537e8c;
    func_0x0c9a0604(uVar2,unaff_r7 + 0x20);
    uVar2 = func_0x0c535eb8();
    uVar5 = *unaff_r5;
    if (**(char **)(unaff_r7 + 0x10) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
      func_0x0c4c89d4(unaff_r7 + 0x58,0,0x28);
      uVar5 = uRam0c537f2c;
      *(undefined4 *)(unaff_r7 + 0x54) = uRam0c537f30;
      *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
      func_0x0c9a0604(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x50);
      uVar5 = *unaff_r5;
    }
    *(undefined1 *)(*unaff_r6 + 0x10) = 0;
    func_0x0c9a0af4(uVar5,uVar2);
    func_0x0c9a2bf0(*unaff_r5,uVar2);
  }
  *puRam0c537e74 = 0;
  func_0x0c537964();
  *puRam0c537e78 = 0;
  *unaff_r4 = 0;
  *unaff_r8 = 0;
  func_0x0c4c87bc();
  func_0x0c5369a0();
  puVar1 = puRam0c537e7c;
  func_0x0c4c8a84(*puRam0c537e48);
  func_0x0c4c8314(*puVar1);
  func_0x0c4c8144(*puVar1);
  return;
}


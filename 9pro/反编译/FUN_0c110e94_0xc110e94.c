//  @ 0xc110e94  (thumb)

void FUN_0c110e94(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  uint unaff_r4;
  int *unaff_r5;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined2 unaff_r9;
  
  while( true ) {
    for (; in_r3 != 0; in_r3 = *(int *)(in_r3 + 4)) {
    }
    func_0x0c480378(*(undefined4 *)(unaff_r6 + 0xc));
    if (unaff_r4 == 0) break;
    *(undefined2 *)(unaff_r8 + 1) = unaff_r9;
    func_0x0c480384(*unaff_r8);
    unaff_r6 = *unaff_r5;
    func_0x0c476708(*(undefined4 *)(unaff_r6 + 0xc));
    puVar1 = *(undefined4 **)(unaff_r6 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      unaff_r8 = (undefined4 *)*puVar1;
      *(undefined4 *)(unaff_r6 + 8) = puVar1[1];
      func_0x0c07bbb2();
    }
    unaff_r4 = (uint)(puVar1 != (undefined4 *)0x0);
    in_r3 = *(int *)(unaff_r6 + 8);
  }
  iVar4 = *unaff_r5;
  do {
    func_0x0c476708(*(undefined4 *)(iVar4 + 0xc));
    iVar2 = *(int *)(iVar4 + 8);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 4);
      func_0x0c07bbb2();
    }
    for (iVar3 = *(int *)(iVar4 + 8); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    }
    func_0x0c480378(*(undefined4 *)(iVar4 + 0xc));
  } while (iVar2 != 0);
  FUN_0c110ddc(iVar4 + 0xc);
  func_0x0c07bbb2(*unaff_r5);
  *unaff_r5 = 0;
  return;
}



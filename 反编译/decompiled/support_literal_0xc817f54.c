/* support_literal @ 0xc817f54 */

void support_literal(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  undefined4 uVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  
  (**(code **)(in_r3 + 0x28))();
  iVar3 = *(int *)(*(int *)(unaff_r9 + 0x14) + 4);
  iVar2 = *(int *)(unaff_r9 + 0x14);
  while (iVar1 = iVar3, iVar2 != unaff_r6) {
    (**(code **)(*(int *)(iVar2 + -4) + 8))(iVar2 + -4);
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  *(undefined1 *)(unaff_r9 + 0x1d4) = 2;
  func_0x0c14b660();
  uVar4 = unaff_r7[1];
  *(undefined4 *)(unaff_r9 + 0x138) = *unaff_r7;
  *(undefined4 *)(unaff_r9 + 0x13c) = uVar4;
  return;
}


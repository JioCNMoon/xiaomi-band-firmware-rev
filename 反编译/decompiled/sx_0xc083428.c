/* sx @ 0xc083428 */

void sx(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c0a9c54(unaff_r4 << 8);
  iVar1 = func_0x0c0a9d08(*(undefined4 *)(unaff_r4 + 0x220));
  func_0x0c0ada78(iVar1,0,0x204);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(iVar1 + 5) = *(undefined4 *)(unaff_r4 + 5);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined1 *)(iVar1 + 9) = *(undefined1 *)(unaff_r4 + 9);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar1 + 500) = uVar2;
  *(undefined4 *)(iVar1 + 0x1f8) = uVar3;
  *(undefined4 *)(iVar1 + 0x1fc) = uVar4;
  *(undefined4 *)(iVar1 + 0x200) = uVar5;
  return;
}


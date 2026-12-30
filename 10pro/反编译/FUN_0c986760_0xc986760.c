// FUN_0c986760 @ 0xc986760  (thumb)

void FUN_0c986760(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 0x1c) = in_r3;
  }
  iVar3 = *(int *)(unaff_r4 + 0x2c);
  iVar1 = *(int *)(unaff_r4 + 0x30);
  if (iVar3 == 0x7fff) {
    iVar3 = 200;
  }
  iVar4 = *(int *)(unaff_r4 + 0x34);
  *(int *)(unaff_r7 + 0x2c) = iVar3;
  if (iVar1 != 0x7fff) {
    *(int *)(unaff_r7 + 0x30) = iVar1;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
  if (iVar4 != 0) {
    *(int *)(unaff_r7 + 0x34) = iVar4;
  }
  FUN_0c986f34();
  return;
}



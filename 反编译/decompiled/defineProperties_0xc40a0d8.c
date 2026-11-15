/* defineProperties @ 0xc40a0d8 */

void defineProperties(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  
  *(byte *)(*(int *)(unaff_r4 + 0x34) + 0x18) =
       *(byte *)(*(int *)(unaff_r4 + 0x34) + 0x18) & 0xfc |
       (byte)*(undefined4 *)(unaff_r4 + 0x40) & 3;
  iVar4 = (*(byte *)(*(int *)(unaff_r4 + 0x34) + 0x18) & 3) - 1;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  func_0x0c9b6f70(iVar4);
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    iVar4 = *(int *)(unaff_r4 + 0x34);
    piVar2 = (int *)func_0x0c4c90a4(uRam0c40a110);
    uVar1 = uRam0c40a110;
    while (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      if (iVar4 == *(int *)(iVar3 + 0x34)) {
        func_0x0c409f08(iVar3,*(undefined4 *)(unaff_r4 + 0x34),*(undefined1 *)(iVar3 + 0x74));
        return;
      }
      piVar2 = (int *)func_0x0c4c8864(uVar1);
    }
  }
  return;
}


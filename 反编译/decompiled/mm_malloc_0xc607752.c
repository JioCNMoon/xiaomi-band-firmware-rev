/* mm_malloc @ 0xc607752 */

undefined4 mm_malloc(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *unaff_r5;
  undefined4 *unaff_r7;
  
  iVar2 = func_0x0c4c8604(unaff_r7 + 0x12);
  uVar4 = *unaff_r7;
  *(char *)((int)unaff_r7 + iVar2 + 0x47) = (char)uVar4;
  if (unaff_r5[1] == ' ') {
    pcVar1 = unaff_r5 + 1;
    do {
      unaff_r5 = pcVar1;
      pcVar1 = unaff_r5 + 1;
    } while (unaff_r5[1] == ' ');
  }
  *unaff_r7 = uVar4;
  uVar3 = func_0x0c4c8604(unaff_r5 + 1);
  if ((uint)unaff_r7[1] < uVar3) {
    uVar4 = 0xffffffff;
  }
  else {
    unaff_r7[1] = *unaff_r7;
    func_0x0c4c8e04();
    uVar4 = unaff_r7[1];
  }
  return uVar4;
}


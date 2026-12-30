// FUN_0c664b44 @ 0xc664b44  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c664b44(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  uint uVar4;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined1 *unaff_r10;
  int *unaff_r11;
  
  if (**(int **)(unaff_r7 + 0x38) < *unaff_r6) {
    iVar3 = *unaff_r6 - **(int **)(unaff_r7 + 0x38);
  }
  else {
    iVar3 = 0;
  }
  *unaff_r6 = iVar3;
  **(undefined4 **)(unaff_r7 + 0x38) = 0;
  *unaff_r10 = 0;
  uVar2 = (uint)bRam20127e84;
  uVar4 = bRam20127e85 + uVar2;
  if (bRam20127e85 != 0) {
    *(uint *)(unaff_r7 + 8) = uVar2;
    uVar2 = *unaff_r9 - iRam20127e94 & 0xff;
    func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0xc),iRam20127e94,uVar2);
    *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + uVar2;
    **(int **)(unaff_r7 + 0x38) = **(int **)(unaff_r7 + 0x38) + uVar2;
    uVar2 = *(int *)(unaff_r7 + 8);
  }
  if (uVar2 == 0) {
    bVar1 = *(byte *)(unaff_r5 + 0x145);
  }
  else {
    uVar2 = *unaff_r11 - *unaff_r8 & 0xff;
    func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0xc),*unaff_r8,uVar2);
    **(int **)(unaff_r7 + 0x38) = **(int **)(unaff_r7 + 0x38) + uVar2;
    bVar1 = *(byte *)(unaff_r5 + 0x145);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (unaff_r4 == 0) {
      bVar1 = bVar1 & 0xef;
    }
    else {
      bVar1 = bVar1 | 0x10;
    }
    *(byte *)(unaff_r5 + 0x145) = bVar1;
    iVar3 = FUN_0c66c654(0,uVar4 & 0xff,**(undefined1 **)(unaff_r7 + 0x38),unaff_r10 + 1);
  }
  else {
    if (-1 < (int)((uint)bVar1 << 0x1b)) {
      return 0;
    }
    if (unaff_r4 != 0) {
      return 0;
    }
    *(byte *)(unaff_r5 + 0x145) = bVar1 & 0xef | 1;
    iVar3 = FUN_0c66c654();
  }
  if (iVar3 == 0) {
    *(char *)(unaff_r5 + 0x141) = *(char *)(unaff_r5 + 0x141) + '\x01';
  }
  return 0;
}



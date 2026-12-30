// FUN_0c723be8 @ 0xc723be8  (thumb)

int FUN_0c723be8(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  
  iVar3 = in_r3 * 3 + unaff_r4;
  *(undefined2 *)(iVar3 + 1) = 0;
  *(undefined1 *)(iVar3 + 3) = 1;
  uVar2 = (uint)*(byte *)(unaff_r4 + 3);
  if ((*(byte *)(unaff_r4 + 3) != 0) && (uVar2 = 1, *(char *)(unaff_r4 + 6) != '\0')) {
    if (*(char *)(unaff_r4 + 9) == '\0') {
      uVar2 = 2;
      goto LAB_0c723b36;
    }
    if (*(char *)(unaff_r4 + 0xc) == '\0') {
      uVar2 = 3;
      goto LAB_0c723b36;
    }
    if (*(char *)(unaff_r4 + 0xf) == '\0') {
      uVar2 = 4;
      goto LAB_0c723b36;
    }
LAB_0c723a88:
    uVar2 = FUN_0c714708(0x2cc28970);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc294ac);
    }
    iVar3 = *(int *)(unaff_r4 + 0xec);
code_r0x0c642850:
    if (iVar3 == 0) {
      iVar3 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
      return iVar3;
    }
    iVar3 = FUN_0c144f08();
    return iVar3;
  }
LAB_0c723b36:
  iVar3 = uVar2 * 3 + unaff_r4;
  *(undefined2 *)(iVar3 + 1) = 2;
  *(undefined1 *)(iVar3 + 3) = 1;
  uVar2 = (uint)*(byte *)(unaff_r4 + 3);
  if (*(byte *)(unaff_r4 + 3) != 0) {
    if (*(char *)(unaff_r4 + 6) == '\0') {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
      if (*(char *)(unaff_r4 + 9) != '\0') {
        if (*(char *)(unaff_r4 + 0xc) == '\0') {
          uVar2 = 3;
        }
        else {
          if (*(char *)(unaff_r4 + 0xf) != '\0') goto LAB_0c723a88;
          uVar2 = 4;
        }
      }
    }
  }
  iVar3 = uVar2 * 3 + unaff_r4;
  *(undefined2 *)(iVar3 + 1) = 0x202;
  *(undefined1 *)(iVar3 + 3) = 1;
  FUN_0c642850(*(undefined4 *)(unaff_r4 + 0xec));
  FUN_0c642828(*(undefined4 *)(unaff_r4 + 0xec));
  if (*(char *)(unaff_r4 + 3) == '\x01') {
    iVar3 = 0;
  }
  else if (*(char *)(unaff_r4 + 6) == '\x01') {
    iVar3 = 1;
  }
  else if (*(char *)(unaff_r4 + 9) == '\x01') {
    iVar3 = 2;
  }
  else if (*(char *)(unaff_r4 + 0xc) == '\x01') {
    iVar3 = 3;
  }
  else {
    if (*(char *)(unaff_r4 + 0xf) != '\x01') {
      iVar3 = *(int *)(unaff_r4 + 0xec);
      goto code_r0x0c642850;
    }
    iVar3 = 4;
  }
  FUN_0c642850(*(undefined4 *)(unaff_r4 + 0xec));
  uVar1 = *(ushort *)(iVar3 * 3 + unaff_r4 + 1);
  uVar2 = FUN_0c714708(0x2cc28970);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc28bb4,(char)uVar1,uVar1 >> 8);
  }
  FUN_0c642a68(*(undefined2 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 0x14),&stack0xfffffffc,2,
               1);
  FUN_0c642a58(*(undefined2 *)(unaff_r4 + 0x10),*(undefined1 *)(unaff_r4 + 0x14),0);
  iVar3 = *(int *)(unaff_r4 + 0xe8);
  if (iVar3 == 0) {
    iVar3 = FUN_0c641d6c(unaff_r4 + 0xe8,&UNK_0c7e2fd5,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *(int *)(unaff_r4 + 0xe8);
  }
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
    return 5;
  }
  *(int *)(iVar3 + 0x90) = unaff_r4;
  FUN_0c641480();
  FUN_0c21bd0c();
  if (*(char *)(iVar3 + 0x88) == '\x01') {
    iVar3 = FUN_0c223b84(iVar3,&UNK_0c701bc9,3000,0,3000);
  }
  else {
    iVar3 = FUN_0c223b84(iVar3,&UNK_0c701bc9,3000,0,0);
  }
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8,iVar3);
    return 0x12;
  }
  return 0;
}



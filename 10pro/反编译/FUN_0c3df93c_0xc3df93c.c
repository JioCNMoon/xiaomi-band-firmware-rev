// FUN_0c3df93c @ 0xc3df93c  (thumb)

void FUN_0c3df93c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined1 unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint in_r12;
  byte in_CY;
  
  *unaff_r7 = in_r12 + unaff_r9;
  unaff_r7[1] = unaff_r8 + unaff_r4 + (uint)in_CY +
                ((int)unaff_r9 >> 0x1f) + (uint)CARRY4(in_r12,unaff_r9);
  *(undefined1 *)(unaff_r7 + 2) = unaff_r5;
  FUN_0c130d20(param_1,0x2cb7f91c,0x2cb7f900);
  iVar2 = *unaff_r6;
  iVar3 = *(int *)(iVar2 + 0x28);
  if ((*(char *)(iVar3 + 0x10) == '\0') || (*(char *)(iVar3 + 0x11) == '\0')) {
    *(undefined1 *)(iVar3 + 0x13) = 0;
  }
  else {
    iVar1 = unaff_r7[2];
    if ((char)iVar1 == '\0') {
      *(undefined1 *)(iVar3 + 0x13) = 1;
      iVar3 = *(int *)(iVar2 + 0x28);
    }
    if (*(char *)(iVar3 + 0x14) != (char)iVar1) {
      FUN_0c130d20(6,0x2cb7f92c,0x2cb7f900);
      iVar2 = *unaff_r6;
      *(char *)(*(int *)(iVar2 + 0x28) + 0x14) = (char)unaff_r7[2];
      FUN_0c2297a0(**(undefined4 **)(iVar2 + 0x28));
    }
  }
  return;
}



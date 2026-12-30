// FUN_0c609ae4 @ 0xc609ae4  (thumb)

int FUN_0c609ae4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_r3;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r6 < -0xf4627) {
    if (unaff_r6 == -0xf4628) {
      piVar2 = (int *)(*(int *)(unaff_r5 + 0x10) + 0x28);
    }
    else {
      if ((char)((int *)*in_r3)[2] != '\x16') {
        iVar1 = *(int *)*in_r3;
        if (-0xf4628 - unaff_r6 <= (int)(uint)*(byte *)(iVar1 + 6)) {
          piVar2 = (int *)(iVar1 + (-0xf4628 - unaff_r6) * 0x10);
          goto joined_r0x0c609b22;
        }
      }
      piVar2 = (int *)(*(int *)(unaff_r5 + 0x10) + 0x38);
    }
  }
  else {
    piVar2 = (int *)(*(int *)(unaff_r5 + 0xc) + unaff_r6 * 0x10);
  }
joined_r0x0c609b22:
  if (unaff_r4 != (uint *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)(iVar1 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar1 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar1 + 0xc);
    }
    *unaff_r4 = uVar3;
  }
  return *piVar2 + 0x10;
}



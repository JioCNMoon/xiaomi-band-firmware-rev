// FUN_0c990460 @ 0xc990460  (thumb)

void FUN_0c990460(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0ca00230();
  }
  if (*(int *)(unaff_r4 + 0x88) == 0) goto LAB_0c99043e;
  iVar1 = func_0x0ca008f0();
  iVar1 = iVar1 + (*(int *)(unaff_r4 + 0x8c) - (uint)*(ushort *)(unaff_r5 + 0xc));
  *(int *)(unaff_r4 + 0x8c) = iVar1;
  if (((int)((uint)*(byte *)(unaff_r5 + 0x28) << 0x1c) < 0) && (0 < iVar1)) {
    if (iVar1 / (int)(uint)*(ushort *)(unaff_r5 + 0xc) != 0) {
      iVar3 = 0;
      do {
        iVar1 = FUN_0c99006c();
        iVar3 = iVar3 + 1;
        if (iVar1 == -1) {
          return;
        }
        iVar1 = *(int *)(unaff_r4 + 0x8c);
        *(byte *)(unaff_r4 + 0x90) = *(byte *)(unaff_r4 + 0x90) & 0xfd;
      } while (iVar3 < iVar1 / (int)(uint)*(ushort *)(unaff_r5 + 0xc));
      goto LAB_0c99042a;
    }
  }
  else {
LAB_0c99042a:
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 - (uint)*(ushort *)(unaff_r5 + 0xc) *
                      (iVar1 / (int)(uint)*(ushort *)(unaff_r5 + 0xc));
    }
  }
  *(int *)(unaff_r4 + 0x8c) = iVar1;
LAB_0c99043e:
  uVar2 = func_0x0ca00be0();
  *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
  FUN_0c99006c();
  return;
}



// FUN_0c6239c8 @ 0xc6239c8  (thumb)

void FUN_0c6239c8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint *unaff_r4;
  int unaff_r5;
  uint uVar3;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint *puVar4;
  undefined8 uVar5;
  
  if (param_3 != 0 || unaff_r6 != 0) {
    iVar1 = -param_1;
    *unaff_r9 = iVar1;
    unaff_r9[1] = -unaff_r5 - (uint)(param_1 != 0);
    *(undefined1 *)(unaff_r9 + 2) = 3;
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      iVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24));
      iVar2 = *unaff_r8;
      *(int *)(unaff_r7 + 0x28) = iVar1;
      unaff_r10 = iVar2 + 0x10;
    }
    uVar3 = *unaff_r4;
    goto LAB_0c620de6;
  }
  FUN_0c611ff0(*(undefined4 *)(unaff_r7 + 0x24),0x2cc056cc);
  puVar4 = *(uint **)(unaff_r7 + 0x24);
  FUN_0c611ff0(puVar4,0x2cc05704);
  uVar5 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  iVar1 = FUN_0c67e3cc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0);
  if (iVar1 == 0) {
    if ((int)(uint)(*(int *)(unaff_r7 + 0x18) == 0) <= unaff_r5) goto LAB_0c622984;
    uVar5 = FUN_0c67e7f8(*(undefined4 *)(unaff_r7 + 0x10),*(int *)(unaff_r7 + 8) + -0x80000000,
                         -*(int *)(unaff_r7 + 0x18),
                         -unaff_r5 - (uint)(*(int *)(unaff_r7 + 0x18) != 0));
LAB_0c622a58:
    iVar1 = (int)uVar5;
    *(undefined8 *)(unaff_r9 + 4) = uVar5;
    *(undefined1 *)(unaff_r9 + 6) = 3;
    iVar2 = *(int *)(unaff_r7 + 0x28);
  }
  else {
    if (-1 < unaff_r5) {
      uVar5 = FUN_0c67e7f8(-1 - *(int *)(unaff_r7 + 0x10),0x7fffffff - *(int *)(unaff_r7 + 8),
                           *(undefined4 *)(unaff_r7 + 0x18));
      goto LAB_0c622a58;
    }
LAB_0c622984:
    iVar2 = *(int *)(unaff_r7 + 0x28);
    puVar4 = puVar4 + (unaff_r6 >> 0xf) + 1;
  }
  if (iVar2 != 0) {
    iVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),puVar4);
    iVar2 = *unaff_r8;
    *(int *)(unaff_r7 + 0x28) = iVar1;
    unaff_r10 = iVar2 + 0x10;
  }
  uVar3 = *puVar4;
LAB_0c620de6:
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uVar3 & 0x7f) * 4 + 0x2cd47830))
            (iVar1,unaff_r10 + ((uVar3 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}



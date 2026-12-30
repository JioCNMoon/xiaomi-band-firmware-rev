// FUN_0c1a5b28 @ 0xc1a5b28  (thumb)

undefined4 FUN_0c1a5b28(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined *param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  code *unaff_r8;
  int iVar4;
  int unaff_r9;
  int iVar5;
  int iStack00000000;
  undefined4 uStack00000004;
  int iStack00000008;
  
  iStack00000000 = *(int *)(unaff_r7 + 0x144) + 0x20;
  if (param_2 == param_4) {
    iStack00000008 = 1;
  }
  else {
    iStack00000008 = (uint)(param_2 == &UNK_0c265665) << 1;
  }
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x144);
  (*unaff_r8)(*(undefined4 *)(unaff_r9 + 0x14c),0);
  iVar3 = *(int *)(unaff_r7 + 0x14);
  iVar4 = unaff_r4 + 0x54;
  iVar2 = FUN_0c18a67c(iVar4,iVar3);
  if (iVar2 == 0) {
    iVar5 = unaff_r4 + 0x98;
    iVar2 = FUN_0c18a67c(iVar5,iVar3);
    if (((iVar2 == 0) && (iVar2 = FUN_0c18a6c4(iVar4), iVar2 == 0)) &&
       (iVar2 = FUN_0c18a6c4(iVar5), iVar2 == 0)) {
      iVar1 = iVar2;
      if (*(char *)(iVar3 + 1) == '\x02') {
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        iVar2 = FUN_0c18ab94(iVar4,4);
        if (iVar2 != 0) goto LAB_0c1a5a0e;
        iVar2 = FUN_0c18ab94(iVar5,4);
        iVar1 = *(int *)(unaff_r7 + 0x14);
        if (iVar2 != 0) goto LAB_0c1a5a0e;
      }
      iVar2 = iVar1;
      iVar3 = *(int *)(unaff_r7 + 0xc);
      if ((iVar3 != 0) &&
         (iVar2 = FUN_0c194d34(unaff_r4 + 0x34,*(undefined4 *)(unaff_r7 + 8)), iVar2 == 0)) {
        iVar2 = FUN_0c194d34(unaff_r4 + 0x40,*(undefined4 *)(unaff_r7 + 4),iVar3);
      }
    }
  }
LAB_0c1a5a0e:
  *(int *)(unaff_r7 + 0x14) = iVar2;
  FUN_0c1996f0(unaff_r7 + 0x18,0x100);
  return *(undefined4 *)(unaff_r7 + 0x14);
}



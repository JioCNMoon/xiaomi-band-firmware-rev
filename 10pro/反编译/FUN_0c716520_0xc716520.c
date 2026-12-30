// FUN_0c716520 @ 0xc716520  (thumb)

undefined4 FUN_0c716520(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  int *unaff_r5;
  int unaff_r7;
  int iVar6;
  undefined4 *in_r12;
  
  *(undefined4 *)(param_4 + 4) = unaff_r4;
  *in_r12 = unaff_r4;
  if ((*unaff_r5 == 0) || (FUN_0c642850(), param_2 = extraout_r1, *unaff_r5 == 0)) {
    iVar1 = unaff_r5[10];
    iVar5 = *(int *)(iVar1 + 4);
    if (iVar5 != iVar1) {
      param_2 = 0;
    }
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar5 == iVar1) goto LAB_0c7165be;
  }
  else {
    FUN_0c642828();
    iVar1 = unaff_r5[10];
    iVar5 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar5 == iVar1) {
      if (*unaff_r5 != 0) {
        FUN_0c642850();
      }
      goto LAB_0c7165be;
    }
    param_2 = *unaff_r5;
  }
  iVar6 = 0;
  do {
    iVar4 = iVar3;
    if ((*(byte *)(*(int *)(iVar5 + 0x10) + 2) & 0xf) == 3) {
      iVar6 = iVar6 + (uint)*(ushort *)(*(int *)(iVar5 + 0x10) + 4);
    }
    iVar3 = *(int *)(iVar4 + 4);
    iVar5 = iVar4;
  } while (iVar4 != iVar1);
  if (param_2 != 0) {
    FUN_0c642850(param_2);
  }
  if (iVar6 < 0x8001) {
LAB_0c7165be:
    if ((unaff_r7 == 1) && (*(char *)((int)unaff_r5 + 0x4e) != '\0')) {
      *(undefined1 *)(unaff_r5 + 0x13) = 0;
      if (unaff_r5[0xf] != 0) {
        *(undefined1 *)((int)unaff_r5 + 0x4e) = 0;
        FUN_0c641e9c();
      }
      *(undefined1 *)((int)unaff_r5 + 0x4e) = 0;
      uVar2 = FUN_0c714708(0x2cc222ec);
      if (3 < uVar2) {
        FUN_0c6427d0(0x2cc226d4,*(undefined1 *)((int)unaff_r5 + 0x4d));
      }
      FUN_0c7156b8();
    }
    FUN_0c714fb4();
    return 0;
  }
  if (unaff_r5[4] == 0) {
    return 0;
  }
  iVar5 = unaff_r5[0x10];
  *(undefined1 *)(unaff_r5 + 1) = 1;
  if (iVar5 == 0) {
    FUN_0c641d6c(unaff_r5 + 0x10,&UNK_0c7d4ec5);
    iVar5 = unaff_r5[0x10];
    if (iVar5 == 0) goto LAB_0c7165a0;
  }
  unaff_r5[0x11] = 0;
  FUN_0c641e00(iVar5,100);
LAB_0c7165a0:
  (*(code *)unaff_r5[4])();
  return 0;
}



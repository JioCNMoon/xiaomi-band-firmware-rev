// FUN_0c206944 @ 0xc206944  (thumb)

undefined4 FUN_0c206944(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  FUN_0c21a158(param_4,param_2 + *(int *)(unaff_r7 + 0x28));
  func_0x0c4c8980(*(int *)(unaff_r6 + 0x100) + *(int *)(unaff_r7 + 0x28),0xb1);
  *(int *)(*(int *)(unaff_r4 + 0x40) + 0x118) = *(int *)(unaff_r6 + 0x104) + -5;
  iVar2 = *(int *)(unaff_r4 + 0x40);
  iVar1 = *(int *)(iVar2 + 300);
  if (unaff_r9 < iVar1) {
    iVar5 = *(int *)(unaff_r7 + 0x20);
    do {
      iVar4 = *(int *)(iVar2 + 0x124) + unaff_r9 * 0x14;
      iVar3 = *(int *)(iVar4 + 4);
      unaff_r9 = unaff_r9 + 1;
      if ((unaff_r11 <= iVar3) && (iVar3 < iVar5)) {
        *(int *)(iVar4 + 4) = iVar3 + *(int *)(unaff_r7 + 0x30);
        iVar2 = *(int *)(unaff_r4 + 0x40);
        iVar1 = *(int *)(iVar2 + 300);
      }
    } while (unaff_r9 < iVar1);
  }
  FUN_0c1b58cc();
  *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x130) =
       **(undefined4 **)(*(int *)(unaff_r4 + 0x40) + 0x130);
  FUN_0c1b62cc();
  if (0xd3 < unaff_r8) {
    FUN_0c1b64b4(*(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0x10));
  }
  return 0;
}



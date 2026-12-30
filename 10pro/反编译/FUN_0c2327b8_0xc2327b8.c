// FUN_0c2327b8 @ 0xc2327b8  (thumb)

void FUN_0c2327b8(int param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar1;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  int unaff_r9;
  byte *unaff_r11;
  int in_r12;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  while( true ) {
    uVar3 = (uint)*(ushort *)(param_2 + in_r12 * 4);
    if (unaff_r6 <= uVar3) {
      if (uVar3 != unaff_r6) goto LAB_0c2327fa;
      if (*(byte *)(param_1 + unaff_r4 + unaff_r9) < *(byte *)(param_1 + in_r12 + unaff_r9))
      goto LAB_0c2327fa;
    }
    bVar4 = *unaff_r8 == uVar3;
    iVar2 = param_3;
    unaff_r4 = in_r12;
    param_3 = param_4 + 1;
    if (*unaff_r8 < uVar3) break;
    while( true ) {
      if ((bVar4) && (*unaff_r11 <= *(byte *)(param_1 + unaff_r4 + unaff_r9))) goto LAB_0c232802;
      *(int *)(param_1 + iVar2 * 4 + 0xb5c) = unaff_r4;
      param_4 = param_3 * 2;
      if (unaff_r5 + param_3 * -2 < 0 != SBORROW4(unaff_r5,param_3 * 2)) {
        uVar1 = *unaff_r7;
        goto LAB_0c232804;
      }
      iVar2 = param_1 + param_3 * 8;
      unaff_r4 = *(int *)(iVar2 + 0xb5c);
      param_2 = unaff_r7[1];
      unaff_r6 = (uint)*(ushort *)(param_2 + unaff_r4 * 4);
      if (unaff_r5 != param_4 && unaff_r5 + param_3 * -2 < 0 == SBORROW4(unaff_r5,param_4)) break;
LAB_0c2327fa:
      bVar4 = *unaff_r8 == unaff_r6;
      iVar2 = param_3;
      param_3 = param_4;
      if (*unaff_r8 < unaff_r6) goto LAB_0c232802;
    }
    in_r12 = *(int *)(iVar2 + 0xb60);
  }
LAB_0c232802:
  param_3 = iVar2;
  uVar1 = *unaff_r7;
LAB_0c232804:
  *(undefined4 *)(param_1 + param_3 * 4 + 0xb5c) = uVar1;
  return;
}



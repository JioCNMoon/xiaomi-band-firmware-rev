// FUN_0c5ebaec @ 0xc5ebaec  (thumb)

void FUN_0c5ebaec(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  undefined4 *unaff_r7;
  
  iVar3 = *unaff_r4;
  uVar1 = param_3[1];
  *unaff_r7 = *param_3;
  unaff_r7[1] = uVar1;
  uVar1 = SNAPPABLE(unaff_r7 + 2);
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar3 + 8) = uVar1;
  iVar2 = EVENT_BUBBLE(*(undefined4 *)(iVar2 + 8));
  iVar3 = FUN_0c31afe0(0x2cbfa444,0);
  if (iVar3 == iVar2) {
    return;
  }
  FUN_0c31af80(0x2cbfa444,iVar2);
  return;
}



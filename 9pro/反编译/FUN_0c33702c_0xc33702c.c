// FUN_0c33702c @ 0xc33702c  (thumb)

void FUN_0c33702c(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  iVar1 = *(int *)(unaff_r7 + 4);
  if (param_2 < param_4) {
    iVar2 = param_4 - (param_2 + 1) * (param_4 / (param_2 + 1));
    unaff_r5[3] = 0;
    unaff_r5[2] = (char)((uint)iVar2 >> 0x10);
    unaff_r5[1] = (char)((uint)iVar2 >> 8);
    *unaff_r5 = (char)iVar2;
  }
  *(int *)(unaff_r7 + 4) = iVar1;
  FUN_0c330f58(iVar1 + 8);
  FUN_0c330e1e(*(undefined4 *)(*(int *)*unaff_r6 + 0x18),1,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c334a44();
  return;
}



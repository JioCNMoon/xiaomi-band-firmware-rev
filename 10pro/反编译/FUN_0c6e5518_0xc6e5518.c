// FUN_0c6e5518 @ 0xc6e5518  (thumb)

undefined4 FUN_0c6e5518(int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  
  while (param_2 = param_2 + unaff_r4, param_3 != param_4) {
    param_3 = param_3 + 1;
    unaff_r4 = *param_3;
  }
  if ((*(char *)(unaff_r8 + 1) == '\x04') && (param_2 < 1)) {
    uVar1 = 10;
    *(undefined1 *)(unaff_r8 + 1) = 8;
    iVar2 = *unaff_r7;
  }
  else {
    if (*(int *)(param_1 + 0x6b8) < 1) {
      return 0;
    }
    if (param_2 < 1) goto LAB_0c6e553c;
    *(undefined1 *)(unaff_r8 + 1) = 4;
    iVar2 = *unaff_r7;
    uVar1 = 0;
  }
  *(undefined4 *)(iVar2 + 0x96b8) = uVar1;
LAB_0c6e553c:
  *(int *)(*unaff_r7 + 0x96b8) = *(int *)(*unaff_r7 + 0x96b8) + -1;
  return 0;
}



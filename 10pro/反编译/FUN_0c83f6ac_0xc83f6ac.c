// FUN_0c83f6ac @ 0xc83f6ac  (thumb)

void FUN_0c83f6ac(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  if (*(ushort *)(*(int *)(unaff_r4 + -4) + 8) < param_3) {
    param_1[2] = *(int *)(unaff_r4 + -4);
    *(undefined4 *)(unaff_r4 + -4) = param_4;
    iVar1 = param_1[1];
    iVar2 = param_1[2];
    if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar1 + 8)) {
      param_1[1] = iVar2;
      param_1[2] = iVar1;
      iVar1 = *param_1;
      if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar1 + 8)) {
        *param_1 = iVar2;
        param_1[1] = iVar1;
      }
    }
  }
  return;
}



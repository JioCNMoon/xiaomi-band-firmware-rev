// FUN_0c538f10 @ 0xc538f10  (thumb)

void FUN_0c538f10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int in_r12;
  int in_lr;
  
code_r0x0c538f10:
  *(undefined4 *)(unaff_r6 + in_r12 * 4) = param_4;
  in_r12 = in_r12 + 1;
  if (param_2 != in_r12) {
    do {
      if (*(int *)(in_lr + 0xac) < 1) break;
      iVar1 = 0;
      do {
        if (iVar1 == *(int *)(unaff_r8 + in_r12 * 4)) {
          param_4 = *(undefined4 *)(*(int *)(in_lr + 0xb0) + iVar1 * 4);
          goto code_r0x0c538f10;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != *(int *)(in_lr + 0xac));
      in_r12 = in_r12 + 1;
    } while (param_2 != in_r12);
  }
  *unaff_r5 = unaff_r4;
  return;
}



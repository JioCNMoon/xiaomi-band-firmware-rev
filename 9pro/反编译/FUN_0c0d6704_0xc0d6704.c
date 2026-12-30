// FUN_0c0d6704 @ 0xc0d6704  (thumb)

void FUN_0c0d6704(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *in_r12;
  int in_lr;
  char in_ZR;
  
  while( true ) {
    *(undefined1 *)(unaff_r6 + 2) = param_4;
    *(undefined1 *)(unaff_r6 + 1) =
         *(undefined1 *)
          (in_lr + ((uint)((*(int *)(unaff_r7 + 4) * 0x2000 + unaff_r10 * -2) * 0x10) >> 0x16));
    if (in_ZR != '\0') break;
    unaff_r5 = unaff_r5 + 1;
    iVar3 = *unaff_r5;
    iVar4 = param_1[1];
    unaff_r10 = unaff_r9 * param_1[2];
    unaff_r6 = iVar3 + *(int *)(unaff_r7 + 0x58);
    in_ZR = in_r12 == unaff_r5;
    iVar2 = unaff_r10 + (*param_1 + 0x10) * 0x2000;
    uVar1 = *(undefined1 *)(in_lr + ((uint)((iVar2 + unaff_r8 * iVar4) * 0x10) >> 0x16));
    *(int *)(unaff_r7 + 4) = *param_1 + 0x10;
    *(undefined1 *)(iVar3 + *(int *)(unaff_r7 + 0x58)) = uVar1;
    param_4 = *(undefined1 *)(in_lr + ((uint)((iVar2 - unaff_r8 * iVar4) * 0x10) >> 0x16));
    param_1 = param_1 + 3;
  }
  return;
}



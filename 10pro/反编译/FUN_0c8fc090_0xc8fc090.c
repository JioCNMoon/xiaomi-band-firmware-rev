// FUN_0c8fc090 @ 0xc8fc090  (thumb)

void FUN_0c8fc090(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar4;
  int unaff_r10;
  int unaff_r11;
  uint uVar5;
  int in_lr;
  
  do {
    if (param_4 == unaff_r10) {
      return;
    }
    iVar3 = *(int *)(unaff_r8 + 0x74);
    unaff_r7[2] = unaff_r5;
    unaff_r7[3] = param_2;
    iVar1 = param_3 << 4;
    uVar5 = unaff_r11 + param_3;
    do {
      param_3 = param_3 + 1;
      iVar4 = *(int *)unaff_r7[2];
      iVar2 = unaff_r7[3];
      *(int *)(iVar4 + iVar1) = iVar3;
      iVar4 = iVar4 + iVar1;
      *(int *)(iVar4 + 4) = iVar2;
      iVar3 = iVar3 + in_lr;
      *(int *)(iVar4 + 8) = unaff_r7[5];
      *(undefined4 *)(iVar4 + 0xc) = unaff_r6;
      iVar1 = iVar1 + 0x10;
      if ((uint)(*(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268) >> 2) <= param_3) break;
    } while (uVar5 != param_3);
    unaff_r5 = unaff_r7[2];
    param_2 = unaff_r7[3] - *unaff_r7;
    param_4 = unaff_r7[1];
    unaff_r10 = unaff_r10 + 1;
  } while( true );
}



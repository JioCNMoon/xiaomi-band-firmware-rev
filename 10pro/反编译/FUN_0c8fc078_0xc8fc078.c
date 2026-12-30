// FUN_0c8fc078 @ 0xc8fc078  (thumb)

void FUN_0c8fc078(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar2;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  int in_lr;
  
  do {
    param_1 = param_1 + 0x10;
    if (((uint)(unaff_r9 >> 2) <= param_3) || (in_r12 == param_3)) {
      unaff_r10 = unaff_r10 + 1;
      if (unaff_r7[1] == unaff_r10) {
        return;
      }
      param_4 = *(int *)(unaff_r8 + 0x74);
      unaff_r7[2] = unaff_r7[2];
      unaff_r7[3] = unaff_r7[3] - *unaff_r7;
      param_1 = param_3 << 4;
      in_r12 = unaff_r11 + param_3;
    }
    param_3 = param_3 + 1;
    iVar2 = *(int *)unaff_r7[2];
    iVar1 = unaff_r7[3];
    *(int *)(iVar2 + param_1) = param_4;
    iVar2 = iVar2 + param_1;
    *(int *)(iVar2 + 4) = iVar1;
    param_4 = param_4 + in_lr;
    *(int *)(iVar2 + 8) = unaff_r7[5];
    *(undefined4 *)(iVar2 + 0xc) = unaff_r6;
    unaff_r9 = *(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268);
  } while( true );
}



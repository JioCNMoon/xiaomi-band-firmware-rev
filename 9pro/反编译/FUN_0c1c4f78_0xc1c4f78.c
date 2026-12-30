// FUN_0c1c4f78 @ 0xc1c4f78  (thumb)

void FUN_0c1c4f78(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int unaff_r4;
  ushort uVar2;
  int unaff_r7;
  short unaff_r9;
  int in_r12;
  int in_lr;
  
  do {
    if ((*(short *)(param_3 + param_4 * 2) == in_r12) && (param_4 < param_2)) {
      uVar2 = *(ushort *)(param_1 + param_4 * 2);
      uVar1 = *(ushort *)(*(int *)(unaff_r4 + 8) + in_lr);
      param_4 = param_4 + 1;
      if ((int)(uint)uVar1 <= (int)(short)uVar2) {
        uVar2 = uVar1;
      }
      *(ushort *)(*(int *)(unaff_r4 + 8) + in_lr) = uVar2;
    }
    else {
      unaff_r9 = unaff_r9 + 1;
      in_r12 = (int)unaff_r9;
      if (param_2 <= param_4) {
        FUN_0c1d99dc();
        return;
      }
      in_lr = in_r12 << 1;
      *(short *)(*(int *)(unaff_r4 + 0xc) + in_r12 * 2) = (short)param_4;
      *(undefined2 *)(*(int *)(unaff_r4 + 8) + in_r12 * 2) = *(undefined2 *)(param_1 + param_4 * 2);
    }
    param_3 = *(int *)(unaff_r7 + 0x24);
  } while( true );
}



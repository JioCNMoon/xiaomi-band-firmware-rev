// FUN_0c3d58ac @ 0xc3d58ac  (thumb)

void FUN_0c3d58ac(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  int in_lr;
  
  param_4[2] = (int)param_3;
  iVar1 = *param_3;
  if (iVar1 == in_lr) {
    *param_3 = (int)param_4;
  }
  if (iVar1 != in_lr) {
    param_3[1] = (int)param_4;
  }
  *param_4 = in_lr;
  *(int **)(in_lr + 8) = param_4;
  uVar2 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0();
  FUN_0c36d984(uVar2,0x1b,*unaff_r7);
  FUN_0c3d546c();
  return;
}



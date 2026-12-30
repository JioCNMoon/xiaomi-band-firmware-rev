// FUN_0c6cf094 @ 0xc6cf094  (thumb)

int FUN_0c6cf094(int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int in_r12;
  int in_lr;
  
  while( true ) {
    iVar2 = 0;
    while( true ) {
      if (param_2 < *(short *)(in_r12 + param_3 * 2)) {
        cVar1 = *(char *)(*unaff_r8 + iVar2);
      }
      else {
        cVar1 = *(char *)(*unaff_r9 + iVar2);
      }
      iVar2 = (int)cVar1;
      if (iVar2 < 0) break;
      param_3 = (uint)*(byte *)(*unaff_r7 + iVar2);
      param_2 = (int)*(short *)(*unaff_r6 + iVar2 * 2);
    }
    in_lr = in_lr + 1;
    param_1 = (int)(short)(*(short *)(*param_5 + (char)(cVar1 + '\x01') * -2) + (short)param_1);
    if (param_6 == in_lr) break;
    param_3 = (uint)*(byte *)unaff_r7[1];
    param_2 = (int)*(short *)unaff_r6[1];
    unaff_r6 = unaff_r6 + 1;
    unaff_r7 = unaff_r7 + 1;
    unaff_r8 = unaff_r8 + 1;
    unaff_r9 = unaff_r9 + 1;
    param_5 = param_5 + 1;
  }
  return param_1;
}



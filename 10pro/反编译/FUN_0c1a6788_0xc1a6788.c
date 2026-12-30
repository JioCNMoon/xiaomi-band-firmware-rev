// FUN_0c1a6788 @ 0xc1a6788  (thumb)

void FUN_0c1a6788(undefined4 param_1,ushort *param_2,uint param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  while( true ) {
    if (param_3 < 6) {
      *param_2 = (ushort)param_4 | 3;
      param_2[1] = (ushort)param_4 | 1;
      iVar1 = *(int *)(unaff_r4 + 4);
      param_2 = param_2 + 2;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 4);
    }
    if (iVar1 == 0) break;
    unaff_r4 = unaff_r4 + 4;
    param_3 = iVar1 - 3;
    param_4 = (int)(char)((char)iVar1 + -2) << 8;
  }
  *param_2 = 0;
  *(undefined1 *)(*(int *)(unaff_r5 + 0x40) + 0xb) = 1;
  return;
}



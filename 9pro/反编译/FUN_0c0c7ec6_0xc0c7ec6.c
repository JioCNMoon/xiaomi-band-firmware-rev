// FUN_0c0c7ec6 @ 0xc0c7ec6  (thumb)

void FUN_0c0c7ec6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  ushort in_r12;
  char in_NG;
  char in_OV;
  bool bVar3;
  
  do {
    if (in_NG != in_OV) {
      param_4 = param_4 + 3;
    }
    iVar1 = (param_4 >> 2) - param_1;
    iVar2 = (uint)*(byte *)(unaff_r5 + iVar1) + unaff_r6;
    *(char *)(unaff_r5 + iVar1) = (char)iVar2 - (char)((uint)iVar2 >> 8);
    in_r12 = in_r12 + 1;
    while (*(ushort *)(param_3 + -4) <= in_r12) {
      bVar3 = param_2 == 0;
      param_2 = param_2 + -1;
      if (bVar3) {
        return;
      }
      unaff_r6 = (int)(*(byte *)(param_3 + 4) + 8) >> 4;
      param_3 = param_3 + 6;
      in_r12 = 0;
    }
    param_4 = (int)*(short *)(param_3 + -6) + (uint)in_r12;
    in_NG = param_4 < 0;
    in_OV = '\0';
  } while( true );
}



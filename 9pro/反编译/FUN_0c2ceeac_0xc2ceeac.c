// FUN_0c2ceeac @ 0xc2ceeac  (thumb)

undefined4 FUN_0c2ceeac(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *unaff_r4;
  short *unaff_r5;
  
  if (param_3 == param_4) {
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_2 + 0x10) == 0)) {
      FUN_0c06b0e8(6,0x2c6de15e,0x2c68b3f7,0x2c6e10fe);
    }
    else {
      iVar1 = func_0x0c434c78();
      if ((((iVar1 == 0) && (*(char *)((int)unaff_r4 + 3) == *(char *)((int)unaff_r5 + 3))) &&
          ((char)unaff_r4[1] == (char)unaff_r5[1])) &&
         (((*unaff_r4 == *unaff_r5 && (*(char *)((int)unaff_r4 + 7) == *(char *)((int)unaff_r5 + 7))
           ) && ((*(char *)((int)unaff_r4 + 5) == *(char *)((int)unaff_r5 + 5) &&
                 (((char)unaff_r4[2] == (char)unaff_r5[2] && (unaff_r4[0x14] == unaff_r5[0x14]))))))
         )) {
        iVar1 = 0;
        while( true ) {
          if ((int)(uint)(ushort)unaff_r4[0x14] <= iVar1) {
            return 0;
          }
          iVar2 = *(int *)(unaff_r4 + 0x16) + iVar1 * 0xc;
          iVar3 = *(int *)(unaff_r5 + 0x16) + iVar1 * 0xc;
          if ((((*(char *)(iVar2 + 1) != *(char *)(iVar3 + 1)) || (*(int *)(iVar2 + 4) == 0)) ||
              (*(int *)(iVar3 + 4) == 0)) || (iVar2 = func_0x0c434c78(), iVar2 != 0)) break;
          iVar1 = iVar1 + 1;
        }
      }
    }
  }
  return 1;
}



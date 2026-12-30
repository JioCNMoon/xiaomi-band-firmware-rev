// FUN_0c2cee58 @ 0xc2cee58  (thumb)

undefined4 FUN_0c2cee58(short *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((((char)param_1[6] == (char)param_2[6]) && ((char)param_1[0xc] == (char)param_2[0xc])) &&
      (*(char *)((int)param_1 + 0x19) == *(char *)((int)param_2 + 0x19))) &&
     (((((char)param_1[0xb] == (char)param_2[0xb] &&
        (*(char *)((int)param_1 + 0x17) == *(char *)((int)param_2 + 0x17))) &&
       (((char)param_1[10] == (char)param_2[10] &&
        ((*(char *)((int)param_1 + 0x15) == *(char *)((int)param_2 + 0x15) &&
         (*(char *)((int)param_1 + 0xd) == *(char *)((int)param_2 + 0xd))))))) &&
      ((char)param_1[7] == (char)param_2[7])))) {
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_2 + 8) == 0)) {
      FUN_0c06b0e8(6,0x2c6de15e,0x2c68b3f7,0x2c6e10fe);
    }
    else {
      iVar1 = func_0x0c434c78();
      if ((((iVar1 == 0) && (*(char *)((int)param_1 + 3) == *(char *)((int)param_2 + 3))) &&
          ((char)param_1[1] == (char)param_2[1])) &&
         (((*param_1 == *param_2 && (*(char *)((int)param_1 + 7) == *(char *)((int)param_2 + 7))) &&
          ((*(char *)((int)param_1 + 5) == *(char *)((int)param_2 + 5) &&
           (((char)param_1[2] == (char)param_2[2] && (param_1[0x14] == param_2[0x14])))))))) {
        iVar1 = 0;
        while( true ) {
          if ((int)(uint)(ushort)param_1[0x14] <= iVar1) {
            return 0;
          }
          iVar2 = *(int *)(param_1 + 0x16) + iVar1 * 0xc;
          iVar3 = *(int *)(param_2 + 0x16) + iVar1 * 0xc;
          if ((((*(char *)(iVar2 + 1) != *(char *)(iVar3 + 1)) || (*(int *)(iVar2 + 4) == 0)) ||
              (*(int *)(iVar3 + 4) == 0)) || (iVar2 = func_0x0c434c78(), iVar2 != 0)) break;
          iVar1 = iVar1 + 1;
        }
      }
    }
  }
  return 1;
}



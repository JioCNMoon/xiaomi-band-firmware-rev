// FUN_0c809c18 @ 0xc809c18  (thumb)

undefined4 FUN_0c809c18(short *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  
  if ((char)param_1[6] != (char)param_2[6]) {
    return 1;
  }
  if (((((((char)param_1[0xc] == (char)param_2[0xc]) &&
         (*(char *)((int)param_1 + 0x19) == *(char *)((int)param_2 + 0x19))) &&
        ((char)param_1[0xb] == (char)param_2[0xb])) &&
       ((*(char *)((int)param_1 + 0x17) == *(char *)((int)param_2 + 0x17) &&
        ((char)param_1[10] == (char)param_2[10])))) &&
      (*(char *)((int)param_1 + 0x15) == *(char *)((int)param_2 + 0x15))) &&
     ((*(char *)((int)param_1 + 0xd) == *(char *)((int)param_2 + 0xd) &&
      ((char)param_1[7] == (char)param_2[7])))) {
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_2 + 8) == 0)) {
      FUN_0ca4ef40(6,0,0x2ccab740,0x2ccab48c,0x2cdead10);
    }
    else {
      iVar1 = func_0x0c597140();
      if ((((iVar1 == 0) && (*(char *)((int)param_1 + 3) == *(char *)((int)param_2 + 3))) &&
          ((char)param_1[1] == (char)param_2[1])) &&
         (((*param_1 == *param_2 && (*(char *)((int)param_1 + 7) == *(char *)((int)param_2 + 7))) &&
          ((*(char *)((int)param_1 + 5) == *(char *)((int)param_2 + 5) &&
           (((char)param_1[2] == (char)param_2[2] &&
            (uVar4 = (uint)(ushort)param_1[0x14], uVar4 == (ushort)param_2[0x14])))))))) {
        iVar1 = 0;
        while (iVar1 < (int)uVar4) {
          iVar2 = *(int *)(param_1 + 0x16) + iVar1 * 0xc;
          iVar5 = *(int *)(param_2 + 0x16) + iVar1 * 0xc;
          if (*(char *)(iVar2 + 1) != *(char *)(iVar5 + 1)) {
            return 1;
          }
          if (*(int *)(iVar2 + 4) == 0) {
            return 1;
          }
          if (*(int *)(iVar5 + 4) == 0) {
            return 1;
          }
          iVar2 = func_0x0c597140();
          iVar1 = iVar1 + 1;
          if (iVar2 != 0) {
            return 1;
          }
          uVar4 = (uint)(ushort)param_1[0x14];
        }
        iVar1 = *(int *)(param_2 + 0x18);
        if (*(int *)(param_1 + 0x18) != 0) {
          if (iVar1 == 0) {
            return 1;
          }
          iVar1 = func_0x0c597140();
        }
        if (iVar1 == 0) {
          psVar3 = *(short **)(param_1 + 0x1a);
          psVar6 = *(short **)(param_2 + 0x1a);
          if (psVar3 == (short *)0x0) {
            if (psVar6 != (short *)0x0) {
              return 1;
            }
            return 0;
          }
          if ((((psVar6 != (short *)0x0) && (*psVar3 == *psVar6)) &&
              ((char)psVar3[4] == (char)psVar6[4])) &&
             ((((*(int *)(psVar3 + 6) == *(int *)(psVar6 + 6) &&
                ((char)psVar3[8] == (char)psVar6[8])) &&
               ((psVar3[9] == psVar6[9] &&
                (((char)psVar3[0xc] == (char)psVar6[0xc] &&
                 (*(char *)((int)psVar3 + 0x1d) == *(char *)((int)psVar6 + 0x1d))))))) &&
              (((char)psVar3[0xe] == (char)psVar6[0xe] && (psVar3[0xd] == psVar6[0xd])))))) {
            iVar1 = *(int *)(psVar6 + 2);
            if (*(int *)(psVar3 + 2) == 0) {
              if (iVar1 != 0) {
                return 1;
              }
            }
            else {
              if (iVar1 == 0) {
                return 1;
              }
              iVar1 = FUN_0ca4ed90(*(int *)(psVar3 + 2),iVar1,2);
              if (iVar1 != 0) {
                return 1;
              }
              psVar3 = *(short **)(param_1 + 0x1a);
              psVar6 = *(short **)(param_2 + 0x1a);
            }
            iVar1 = *(int *)(psVar6 + 10);
            if (*(int *)(psVar3 + 10) == 0) {
              if (iVar1 != 0) {
                return 1;
              }
              return 0;
            }
            if (iVar1 != 0) {
              iVar1 = FUN_0ca4ed90(*(int *)(psVar3 + 10),iVar1,4);
              if (iVar1 != 0) {
                return 1;
              }
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}



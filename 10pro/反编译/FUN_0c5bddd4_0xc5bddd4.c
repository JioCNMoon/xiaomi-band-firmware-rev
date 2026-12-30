// FUN_0c5bddd4 @ 0xc5bddd4  (thumb)

undefined4 FUN_0c5bddd4(short *param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (((((((char)param_1[6] == (char)param_2[6]) && ((char)param_1[0xc] == (char)param_2[0xc])) &&
        (*(char *)((int)param_1 + 0x19) == *(char *)((int)param_2 + 0x19))) &&
       (((char)param_1[0xb] == (char)param_2[0xb] &&
        (*(char *)((int)param_1 + 0x17) == *(char *)((int)param_2 + 0x17))))) &&
      (((char)param_1[10] == (char)param_2[10] &&
       ((*(char *)((int)param_1 + 0x15) == *(char *)((int)param_2 + 0x15) &&
        (*(char *)((int)param_1 + 0xd) == *(char *)((int)param_2 + 0xd))))))) &&
     ((char)param_1[7] == (char)param_2[7])) {
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_2 + 8) == 0)) {
      FUN_0c130d20(6,0x2cbf0224,0x2cbf01bc,0x2cd405b0,param_4);
    }
    else {
      iVar2 = func_0x0c4c9518();
      if ((((iVar2 == 0) && (*(char *)((int)param_1 + 3) == *(char *)((int)param_2 + 3))) &&
          ((char)param_1[1] == (char)param_2[1])) &&
         (((*param_1 == *param_2 && (*(char *)((int)param_1 + 7) == *(char *)((int)param_2 + 7))) &&
          ((*(char *)((int)param_1 + 5) == *(char *)((int)param_2 + 5) &&
           (((char)param_1[2] == (char)param_2[2] &&
            (uVar1 = param_1[0x14], (uint)(ushort)param_2[0x14] == (uint)uVar1)))))))) {
        iVar2 = 0;
        do {
          if ((int)(uint)uVar1 <= iVar2) {
            return 0;
          }
          iVar3 = *(int *)(param_1 + 0x16) + iVar2 * 0xc;
          iVar4 = *(int *)(param_2 + 0x16) + iVar2 * 0xc;
          if (*(char *)(iVar3 + 1) != *(char *)(iVar4 + 1)) {
            return 1;
          }
          if (*(int *)(iVar3 + 4) == 0) {
            return 1;
          }
          if (*(int *)(iVar4 + 4) == 0) {
            return 1;
          }
          iVar3 = func_0x0c4c9518();
          iVar2 = iVar2 + 1;
        } while (iVar3 == 0);
      }
    }
  }
  return 1;
}



// FUN_0c75e454 @ 0xc75e454  (thumb)

void FUN_0c75e454(int param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_3 + 2) & 0xffff;
    iVar1 = *(int *)(*piRam2013c3bc + 8);
    if (iVar1 != 0) {
      if (uVar2 == 4) {
        do {
          if (*(char *)(iVar1 + 10) == '\x01') {
            if ((uint)*(ushort *)(iVar1 + 0xe) == *(uint *)(param_3 + 2) >> 0x10) goto LAB_0c75e4a8;
          }
          else if (*(short *)(iVar1 + 0xc) == 4) goto LAB_0c75e4a8;
          iVar1 = *(int *)(iVar1 + -4);
        } while (iVar1 != 0);
      }
      else {
        do {
          if ((*(char *)(iVar1 + 10) != '\x01') && (*(ushort *)(iVar1 + 0xc) == uVar2)) {
LAB_0c75e4a8:
            FUN_0c762598(iVar1,(uint)param_3[1] + (int)(param_3 + 2),
                         (uint)*param_3 - (uint)param_3[1] & 0xffff,param_3 + 2,param_4);
            status_init(param_3);
            return;
          }
          iVar1 = *(int *)(iVar1 + -4);
        } while (iVar1 != 0);
      }
    }
  }
  status_init(param_3);
  return;
}



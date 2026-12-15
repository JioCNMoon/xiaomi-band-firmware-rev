// FUN_0c8a68d0 @ 0xc8a68d0  (thumb)

void FUN_0c8a68d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x114);
  if (((iVar4 != 0) && (0x11f < *(int *)(param_1 + 0x118))) &&
     (iVar1 = FUN_0ca4eea8(iVar4,param_2 + 4,0x20), iVar1 == 0)) {
    iVar7 = param_2 + 0x24;
    iVar1 = func_0x0c597140(iVar4 + 0x20,iVar7);
    if (iVar1 == 0) {
LAB_0c8a6912:
                    /* WARNING: Could not recover jumptable at 0x0c8a6924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_2 + 100))(iVar4,iVar4 + 0x60,*(undefined4 *)(param_2 + 0x68));
      return;
    }
    if (*(char *)(param_2 + 0x24) != '\0') {
      iVar1 = func_0x0c5975d8(iVar7);
      iVar5 = 0x40;
      pcVar6 = (char *)(iVar4 + 0xe0);
      while (*pcVar6 != '\0') {
        iVar2 = func_0x0c596668(pcVar6,0x2c,iVar5);
        if (iVar2 == 0) {
          iVar5 = FUN_0ca4ed4c(pcVar6,iVar5);
          if (iVar1 != iVar5) {
            return;
          }
          iVar1 = FUN_0ca4eea8(pcVar6,iVar7,iVar1);
          if (iVar1 != 0) {
            return;
          }
          goto LAB_0c8a6912;
        }
        if ((iVar1 == iVar2 - (int)pcVar6) && (iVar3 = FUN_0ca4eea8(pcVar6,iVar7,iVar1), iVar3 == 0)
           ) goto LAB_0c8a6912;
        iVar5 = (iVar5 + -1) - (iVar2 - (int)pcVar6);
        pcVar6 = (char *)(iVar2 + 1);
        if (iVar5 == 0) {
          return;
        }
      }
    }
  }
  return;
}



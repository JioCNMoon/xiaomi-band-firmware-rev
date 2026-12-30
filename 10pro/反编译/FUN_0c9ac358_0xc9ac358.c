// FUN_0c9ac358 @ 0xc9ac358  (thumb)

void FUN_0c9ac358(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_24;
  
  if (param_1 != 0) {
    iVar3 = 0x200eb708;
    do {
      if (param_1 == *(int *)(iVar3 + 0x14)) {
        if ((sRam2013ede4 != 0) && (sRam2013ede6 != 0)) {
          iVar1 = FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1);
          if (iVar1 == iVar3) {
            return;
          }
          if (iVar1 != 0) {
            if ((*(int *)(iVar1 + 0x24) != 0) && (*(int *)(iVar1 + 0x30) != 0)) {
              FUN_0c9854d8();
            }
            if ((*(int *)(iVar3 + 0x24) != 0) && (*(int *)(iVar3 + 0x30) != 0)) {
              FUN_0c9854d8();
            }
            if (*(int *)(iVar1 + 0x30) != 0) {
              FUN_0c9ab314(iVar1,*(int *)(iVar1 + 0x30),1);
            }
            iStack_24 = 0;
            (**(code **)(iRam200eb688 + 0x20))(&iStack_24,*(undefined4 *)(iVar1 + 0x14));
            if (iStack_24 != 0) {
              *(undefined4 *)(iStack_24 + 0x1c) = 0x7fffffff;
              *(undefined4 *)(iStack_24 + 0x20) = 0x7fffffff;
            }
            if (((*(byte *)(iVar1 + 0x29) < 4) && (sRam2013ede4 != 0)) && (sRam2013ede6 != 0)) {
              iVar2 = FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1);
              FUN_0c9abf8c(iVar3,param_2);
              if (iVar2 != 0) {
                FUN_0c9ab9e8(iVar2);
              }
            }
            else {
              FUN_0c9abf8c(iVar3,param_2);
            }
            if (*(int *)(iVar1 + 0x30) != 0) {
              FUN_0c9ab314(iVar1,*(int *)(iVar1 + 0x30),0);
            }
            goto LAB_0c9ac400;
          }
        }
        if ((*(int *)(iVar3 + 0x24) != 0) && (*(int *)(iVar3 + 0x30) != 0)) {
          FUN_0c9854d8();
        }
        FUN_0c9abf8c(iVar3,param_2);
        iVar1 = 0;
LAB_0c9ac400:
        FUN_0c9ab658(iVar3,param_3,iVar1,param_4);
        uRam2013edf8 = 0;
        return;
      }
      iVar3 = *(int *)(iVar3 + 0x44);
    } while (iVar3 != 0);
  }
  FUN_0c130d20(4,0x2ccac554,0x2ccabec8,0x2cdbb318,param_1);
  return;
}



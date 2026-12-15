// FUN_0c361778 @ 0xc361778  (thumb)

int FUN_0c361778(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbff454,0x2cda1224);
  }
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d50); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d50,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        FUN_0c36284c(param_1 + 0x10,0x2cbff4a0);
        if (*(char *)(param_1 + 0x28) != '\0') {
          iVar1 = FUN_0c367338(4);
          if (iVar1 != 0) {
            FUN_0ca4ef40(4,0,0x2cbff468);
          }
          iVar1 = FUN_0c361234(2);
          if (iVar1 == 0) {
            iVar1 = 3;
          }
          else {
            *(int *)(iVar1 + 4) = param_1;
            *(bool *)(iVar1 + 8) = param_2 != (char *)0x0;
            if (param_2 != (char *)0x0) {
              uVar5 = *(undefined4 *)(param_2 + 4);
              uVar3 = *(undefined4 *)(param_2 + 8);
              uVar4 = *(undefined4 *)(param_2 + 0xc);
              *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)param_2;
              *(undefined4 *)(iVar1 + 0x10) = uVar5;
              *(undefined4 *)(iVar1 + 0x14) = uVar3;
              *(undefined4 *)(iVar1 + 0x18) = uVar4;
              *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
            }
            FUN_0c347f98(*(undefined4 *)(param_1 + 0x24));
            iVar1 = 0;
          }
          return iVar1;
        }
        if (cRam20102d48 != '\0') {
          if (param_1 != 0) {
            for (iVar1 = FUN_0c347f3c(uRam20102d50); iVar1 != 0;
                iVar1 = FUN_0c347f5c(uRam20102d50,iVar1)) {
              iVar2 = FUN_0c347f80(iVar1);
              if (param_1 == iVar2) {
                if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
                  iVar1 = FUN_0c35f990(0,param_1 + 0x10);
                }
                else {
                  iVar1 = FUN_0c35f9d0(0,param_1 + 0x10,param_2,*param_2,unaff_r4,unaff_r5,unaff_r6,
                                       unaff_r7,unaff_r8,in_lr);
                }
                if (iVar1 == 0) {
                  *(undefined1 *)(param_1 + 0x28) = 1;
                }
                return iVar1;
              }
            }
          }
          return 7;
        }
        return 2;
      }
    }
  }
  return 7;
}



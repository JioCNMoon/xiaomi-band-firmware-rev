// FUN_0c361d24 @ 0xc361d24  (thumb)

int FUN_0c361d24(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short sStack_1a;
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar2 = FUN_0c347f3c(uRam20102d50); iVar2 != 0; iVar2 = FUN_0c347f5c(uRam20102d50,iVar2)) {
      iVar3 = FUN_0c347f80(iVar2);
      if (param_1 == iVar3) {
        if (param_2 == 0) {
          return 7;
        }
        sStack_1a = (short)param_2;
        iVar2 = FUN_0c348094(*(undefined4 *)(param_1 + 0x20),0xc361249,&sStack_1a);
        if (iVar2 != 0) {
          psVar4 = *(short **)(iVar2 + 0xc);
          if (0 < *(int *)(iVar2 + 8)) {
            iVar3 = 0;
            do {
              iVar3 = iVar3 + 1;
              if (*psVar4 == sStack_1a) {
                uVar1 = psVar4[0xd];
                if ((uVar1 & 0x30) == 0) {
                  return 6;
                }
                if (*(char *)(param_1 + 0x30) == '\0') {
                  iVar2 = FUN_0c35faec(0,param_1 + 0x10,param_2,uVar1,0);
                  if (iVar2 == 0) {
                    *(undefined1 *)(param_1 + 0x30) = 1;
                    return 0;
                  }
                  return iVar2;
                }
                iVar2 = FUN_0c367338(7);
                if (iVar2 != 0) {
                  FUN_0ca4ef40(7,0,0x2cbff520);
                }
                iVar2 = FUN_0c361234(5);
                if (iVar2 != 0) {
                  *(short *)(iVar2 + 4) = (short)param_2;
                  *(ushort *)(iVar2 + 6) = uVar1;
                  *(undefined1 *)(iVar2 + 8) = 0;
                  FUN_0c347f98(*(undefined4 *)(param_1 + 0x2c),iVar2);
                  return 0;
                }
                return 3;
              }
              psVar4 = psVar4 + 0x1a;
            } while (iVar3 != *(int *)(iVar2 + 8));
          }
        }
        return 0x30;
      }
    }
  }
  return 7;
}



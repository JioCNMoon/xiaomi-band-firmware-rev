// FUN_0c2fe914 @ 0xc2fe914  (thumb)

undefined4 FUN_0c2fe914(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined4 uVar6;
  short asStack_22 [3];
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam201046e4); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        if (param_2 == 0) {
          return 7;
        }
        if (param_3 == (undefined1 *)0x0) {
          return 7;
        }
        asStack_22[0] = (short)param_2;
        iVar1 = FUN_0c2e935c(*(undefined4 *)(param_1 + 0x3c),&UNK_0c3bdec5,asStack_22);
        if (iVar1 != 0) {
          psVar5 = *(short **)(iVar1 + 0xc);
          if (0 < *(int *)(iVar1 + 8)) {
            iVar2 = 0;
            do {
              iVar2 = iVar2 + 1;
              if (*psVar5 == asStack_22[0]) {
                *(short *)(param_3 + 2) = asStack_22[0];
                *param_3 = (char)psVar5[0xc];
                *(uint *)(param_3 + 0x18) = (uint)(ushort)psVar5[0xd];
                uVar4 = *(undefined4 *)(psVar5 + 2);
                uVar6 = *(undefined4 *)(psVar5 + 4);
                uVar3 = *(undefined4 *)(psVar5 + 8);
                *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(psVar5 + 6);
                *(undefined4 *)(param_3 + 4) = uVar4;
                *(undefined4 *)(param_3 + 8) = uVar6;
                *(undefined4 *)(param_3 + 0x10) = uVar3;
                *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(psVar5 + 10);
                return 0;
              }
              psVar5 = psVar5 + 0x1a;
            } while (iVar2 != *(int *)(iVar1 + 8));
          }
        }
        return 0x33;
      }
    }
  }
  return 7;
}



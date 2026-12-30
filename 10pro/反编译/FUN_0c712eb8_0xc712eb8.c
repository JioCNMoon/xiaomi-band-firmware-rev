// FUN_0c712eb8 @ 0xc712eb8  (thumb)

undefined4
FUN_0c712eb8(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  uVar1 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc21ab8,param_2,param_7);
  }
  iVar2 = FUN_0c717e94(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc210fc);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc2173c,0x2cd9dcec,param_1);
    }
  }
  else {
    iVar7 = *(int *)(iVar2 + 0x168);
    if (iVar7 == 0) {
      iVar2 = FUN_0c714708(0x2cc210fc);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc21afc,0x2cd9dcec);
      }
    }
    else {
      uVar1 = param_2 - 2 & 0xff;
      if ((uVar1 < 10) && (*(char *)(uVar1 + 0x2cd9dcc0) != '\0')) {
        FUN_0c713274(iVar2,param_3,param_4);
        FUN_0c642828(*(undefined4 *)(iVar7 + 4));
        piVar4 = *(int **)(iVar7 + 0x10);
        piVar5 = (int *)piVar4[1];
        piVar6 = (int *)piVar5[1];
        if (piVar5 != piVar4) {
          do {
            if ((((*(byte *)(piVar5 + 2) == param_2) && (param_4 == piVar5[4])) &&
                (param_6 == piVar5[6])) && (param_7 == piVar5[7])) {
              iVar2 = FUN_0c130b48(piVar5[3],param_3,param_4);
              if ((iVar2 == 0) && (iVar2 = FUN_0c130b48(piVar5[5],param_5,param_6), iVar2 == 0)) {
                uVar1 = FUN_0c714708(0x2cc210fc);
                if (2 < uVar1) {
                  FUN_0c6427d0(0x2cc21b48,param_2,param_7);
                }
                iVar2 = *piVar5;
                *(int *)piVar5[1] = iVar2;
                *(int *)(iVar2 + 4) = piVar5[1];
                *piVar5 = 0;
                piVar5[1] = 0;
                FUN_0c642850(*(undefined4 *)(iVar7 + 4));
                if (piVar5[9] != 0) {
                  uVar1 = FUN_0c714708(0x2cc210fc);
                  if (2 < uVar1) {
                    FUN_0c6427d0(0x2cc21b78);
                  }
                  (*(code *)piVar5[9])(param_1,(char)piVar5[2],piVar5[3],piVar5[4],0xffffffff);
                }
                if (piVar5[10] != 0) {
                  uVar1 = FUN_0c714708(0x2cc210fc);
                  if (2 < uVar1) {
                    FUN_0c6427d0(0x2cc21b9c);
                  }
                  (*(code *)piVar5[10])(param_1,(char)piVar5[2],piVar5[3],piVar5[4],0,0xffffffff);
                }
                if (piVar5[3] != 0) {
                  FUN_0c5f9cf0();
                }
                if (piVar5[5] != 0) {
                  FUN_0c5f9cf0();
                }
                FUN_0c5f9cf0(piVar5);
                goto LAB_0c712f74;
              }
              piVar4 = *(int **)(iVar7 + 0x10);
            }
            bVar8 = piVar4 != piVar6;
            piVar5 = piVar6;
            piVar6 = (int *)piVar6[1];
          } while (bVar8);
        }
        FUN_0c642850(*(undefined4 *)(iVar7 + 4));
LAB_0c712f74:
        if (((*(int *)(iVar7 + 0x14) != 0) &&
            (iVar2 = *(int *)(*(int *)(iVar7 + 0x14) + 0x28), iVar2 != 0)) &&
           ((*(byte *)(iVar2 + 8) == param_2 &&
            ((((*(int *)(iVar2 + 0x10) == param_4 && (*(int *)(iVar2 + 0x18) == param_6)) &&
              (*(int *)(iVar2 + 0x1c) == param_7)) &&
             ((iVar3 = FUN_0c130b48(*(undefined4 *)(iVar2 + 0xc),param_3,param_4), iVar3 == 0 &&
              (iVar2 = FUN_0c130b48(*(undefined4 *)(iVar2 + 0x14),param_5,param_6), iVar2 == 0))))))
           )) {
          uVar1 = FUN_0c714708(0x2cc210fc);
          if (2 < uVar1) {
            FUN_0c6427d0(0x2cc21b48,param_2,param_7);
          }
          FUN_0c712160(*(undefined4 *)(iVar7 + 0x14),0xffffffff);
        }
        return 0;
      }
      iVar2 = FUN_0c714708(0x2cc210fc);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc21b20,0x2cd9dcec,param_2);
      }
    }
  }
  return 0xffffffff;
}



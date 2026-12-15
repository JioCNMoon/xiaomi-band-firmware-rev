// FUN_0cb29198 @ 0xcb29198  (thumb)

int FUN_0cb29198(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  uStack_34 = 0;
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  if (param_3 == 0) {
    iVar3 = 0x11a0025b;
    iVar2 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0cb255ca(param_2);
    if (iVar1 == 0) {
      iVar3 = 0x12400259;
      iVar2 = 0;
    }
    else {
      FUN_0cb25606(iVar1,param_1,param_2,param_2);
      iVar2 = FUN_0cb256da(iVar1);
      if (iVar2 == 0) {
        iVar3 = 0x13000259;
      }
      else {
        do {
          do {
            iVar3 = FUN_0cb256fa(iVar2);
            if (iVar3 == 0) goto LAB_0cb29258;
            FUN_0cb2575c(iVar2,&uStack_34,&iStack_30,aiStack_2c);
            if (((uStack_34 == 0) || (iStack_30 == 0)) || (aiStack_2c[0] == 0)) {
              iVar3 = 0x13c00262;
              goto LAB_0cb29258;
            }
            iVar3 = FUN_0cb29174(8);
            iVar5 = 0;
            puVar7 = (uint *)0x2ce93548;
            uVar6 = iVar3 << 4;
            do {
              if ((uStack_34 & uVar6) == *puVar7) {
                if ((code *)puVar7[1] == (code *)0x0) {
                  FUN_0cb25808(0x2ce1c092,0x2ce1c010,0xb1,0x2ce9353a,(uStack_34 & uVar6) >> 4);
                }
                else {
                  iVar3 = (*(code *)puVar7[1])(uStack_34,iStack_30,aiStack_2c[0],param_3);
                  if (iVar3 != 0) {
                    FUN_0cb25808(0x2ce1c047,0x2ce1c010,0xaa,0x2ce9353a,(uStack_34 & uVar6) >> 4,
                                 iVar3);
                    if (iVar5 != 1) goto LAB_0cb292a6;
                    goto LAB_0cb29258;
                  }
                  iVar5 = 1;
                }
              }
              puVar7 = puVar7 + 2;
            } while (puVar7 != (uint *)0x2ce93588);
            iVar3 = iVar5;
          } while (iVar5 == 1);
LAB_0cb292a6:
          FUN_0cb25808(0x2ce1c0c4,0x2ce1c010,0xb6,0x2ce9353a,(uVar6 & uStack_34) >> 4);
        } while (iVar3 == 0);
LAB_0cb29258:
        if (*(int *)(param_3 + 8) == 0) {
          uVar4 = FUN_0cb255ca(1);
          *(undefined4 *)(param_3 + 8) = uVar4;
          FUN_0cb256bc(uVar4,0);
          for (uVar6 = 0; uVar6 < (uint)(*(int **)(param_3 + 8))[1]; uVar6 = uVar6 + 1) {
            iVar5 = **(int **)(param_3 + 8);
            *(byte *)(iVar5 + uVar6) =
                 *(byte *)(param_4 + (uVar6 - param_5 * (uVar6 / param_5))) ^
                 *(byte *)(iVar5 + uVar6);
          }
        }
      }
    }
  }
  FUN_0cb256f6(iVar2);
  FUN_0cb25612(iVar1);
  return iVar3;
}



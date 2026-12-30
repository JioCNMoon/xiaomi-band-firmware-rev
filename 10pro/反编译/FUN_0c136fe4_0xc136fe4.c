// FUN_0c136fe4 @ 0xc136fe4  (thumb)

int * FUN_0c136fe4(undefined4 param_1,uint *param_2,uint param_3,code *param_4,code *param_5,
                  int param_6,int param_7,int param_8,int param_9,uint param_10,uint param_11)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  
  if ((param_10 - 1 & param_10) == 0) {
    uVar4 = *param_2;
    if (param_3 != 0) {
      puVar3 = param_2 + -1;
      do {
        puVar3 = puVar3 + 1;
        if (*puVar3 <= uVar4) {
          uVar4 = *puVar3;
        }
      } while (param_2 + (param_3 - 1) != puVar3);
    }
    piVar1 = (int *)(*param_4)(param_7,4,param_3 * 0x5c + 0x5c);
    if (piVar1 != (int *)0x0) {
      piVar1[4] = param_7;
      piVar1[6] = (int)param_5;
      piVar1[5] = (int)param_4;
      piVar1[2] = param_10;
      piVar1[0x11] = param_8;
      piVar1[0x12] = param_9;
      piVar1[7] = param_6;
      iVar2 = (*param_5)(param_7,piVar1);
      piVar1[3] = uVar4;
      piVar6 = piVar1 + 0x17;
      *piVar1 = (int)piVar6;
      piVar1[1] = param_3;
      piVar1[0xf] = 0;
      piVar1[0x10] = 0;
      piVar1[8] = iVar2;
      piVar1[9] = 0;
      if (param_3 == 0) {
        piVar1[0x15] = param_11 >> 2;
        piVar1[0x13] = 0;
        piVar1[0x14] = 0x20 - LZCOUNT(param_11 / 0xc);
        iVar2 = FUN_0c136d68(piVar1,4,param_11 & 0xfffffffc);
        piVar1[0x16] = iVar2;
        if (iVar2 != 0) goto LAB_0c13711a;
      }
      else {
        uVar4 = 0;
        do {
          piVar6[uVar4 * 0x17] = param_2[uVar4];
          piVar5 = piVar6 + uVar4 * 0x17;
          piVar5[3] = param_10 - piVar1[3];
          piVar5[6] = (int)&UNK_0c1f6e11;
          piVar5[1] = 0;
          piVar5[2] = 0;
          piVar5[7] = (int)&UNK_0c1f6f61;
          piVar5[5] = (int)piVar1;
          piVar5[8] = (int)&UNK_0c1f6f85;
          iVar2 = FUN_0c1368b0(piVar5,param_1);
          if (iVar2 < 0) {
            uVar7 = uVar4;
            if (uVar4 == 0) goto LAB_0c137150;
            goto LAB_0c13713a;
          }
          uVar7 = uVar4 + 1;
          if (uVar7 == param_3) break;
          if (uVar4 == 0) {
            uVar7 = 1;
            piVar1[9] = param_2[uVar4 + 1] - param_2[uVar4];
          }
          else if (piVar1[9] != param_2[uVar4 + 1] - param_2[uVar4]) {
            piVar1[9] = 0;
          }
          uVar4 = uVar7;
        } while (uVar7 < param_3);
        piVar1[0x15] = param_11 >> 2;
        piVar1[0x13] = 0;
        piVar1[0x14] = 0x20 - LZCOUNT(param_11 / 0xc);
        iVar2 = FUN_0c136d68(piVar1,4,param_11 & 0xfffffffc);
        piVar1[0x16] = iVar2;
        if (iVar2 != 0) {
LAB_0c13711a:
          func_0x0c4c8980(iVar2,0,piVar1[0x15] << 2);
          FUN_0c1269d8(piVar1 + 10);
          return piVar1;
        }
LAB_0c13713a:
        piVar5 = piVar1 + uVar7 * 0x17;
        do {
          uVar7 = uVar7 - 1;
          FUN_0c136ccc(piVar5);
          piVar5 = piVar5 + -0x17;
        } while (uVar7 != 0);
      }
LAB_0c137150:
      if ((uint)piVar1[0x11] < (uint)piVar1[2]) {
        (*(code *)piVar1[7])(piVar1[4],piVar6);
      }
      else {
        FUN_0c136ecc(piVar1,piVar6);
      }
    }
  }
  return (int *)0x0;
}



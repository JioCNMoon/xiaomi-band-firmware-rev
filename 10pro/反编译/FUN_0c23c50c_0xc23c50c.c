// FUN_0c23c50c @ 0xc23c50c  (thumb)

uint FUN_0c23c50c(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined4 auStack_2c [2];
  
  if (param_3 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  bVar1 = *param_2;
  do {
    uVar4 = (uint)bVar1;
    if (((uVar4 != 0x20) && (uVar4 != 9)) && (uVar4 != 0x2c)) {
      pbVar8 = param_2;
      if (uVar4 == 0) {
        return 0;
      }
      do {
        pbVar6 = (byte *)0x0;
        param_2 = pbVar8;
        do {
          if (uVar4 != 0x20) {
            if (uVar4 < 0x21) {
              if (uVar4 - 9 < 5) goto LAB_0c23c5dc;
            }
            else if (uVar4 == 0x2c) break;
            pbVar6 = param_2 + (1 - (int)pbVar8);
          }
LAB_0c23c5dc:
          param_2 = param_2 + 1;
          uVar4 = (uint)*param_2;
        } while (uVar4 != 0);
        if (param_3 == 0) {
          if (pbVar6 != (byte *)0x0) {
LAB_0c23c560:
            iVar2 = 0x2cb414fc;
            puVar7 = (undefined4 *)0x2ccf5adc;
            piVar5 = (int *)0x2ccf5aec;
            while( true ) {
              iVar2 = FUN_0c261220(pbVar8,iVar2,pbVar6);
              if (((iVar2 != 0) && (pbVar6[*piVar5] == 0)) ||
                 ((piVar5[1] != 0 &&
                  ((iVar2 = FUN_0c261220(pbVar8,piVar5[1],pbVar6), iVar2 != 0 &&
                   (pbVar6[piVar5[1]] == 0)))))) goto LAB_0c23c598;
              puVar7 = puVar7 + 1;
              piVar5 = (int *)*puVar7;
              if (piVar5 == (int *)0x0) break;
              iVar2 = *piVar5;
            }
            piVar5 = (int *)0x2ccf5ac4;
LAB_0c23c598:
            uVar4 = FUN_0c25cabc(auStack_2c,param_1,piVar5,uVar3);
            if (uVar4 != 0) {
              return uVar4;
            }
            uVar4 = FUN_0c25cb30(param_1,auStack_2c[0]);
            if (uVar4 != 0) {
              FUN_0c25cb10(param_1,auStack_2c[0]);
              return uVar4;
            }
          }
LAB_0c23c5b6:
          bVar1 = *param_2;
        }
        else {
          if (pbVar6 != (byte *)0x7) {
            if (pbVar6 == (byte *)0x0) goto LAB_0c23c5b6;
LAB_0c23c556:
            if ((*(byte *)(param_1 + 0x65d) & 0x20) == 0) {
              return *(byte *)(param_1 + 0x65d) & 0x20;
            }
            goto LAB_0c23c560;
          }
          iVar2 = FUN_0c261220(pbVar8,0x2cb4076c,7);
          if (iVar2 == 0) goto LAB_0c23c556;
          *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 0x20;
          FUN_0c24f738(param_1);
          bVar1 = *param_2;
        }
        uVar4 = (uint)bVar1;
        if (uVar4 == 0) {
          return 0;
        }
      } while (((uVar4 != 0x20) && (uVar4 != 9)) && (pbVar8 = param_2, uVar4 != 0x2c));
    }
    bVar1 = param_2[1];
    param_2 = param_2 + 1;
  } while( true );
}



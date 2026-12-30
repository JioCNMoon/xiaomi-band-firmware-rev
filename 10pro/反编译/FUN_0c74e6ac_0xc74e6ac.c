// FUN_0c74e6ac @ 0xc74e6ac  (thumb)

int FUN_0c74e6ac(int param_1,uint *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    do {
      if (*(char *)(param_1 + 0xb) == '\x01') {
        pbVar6 = (byte *)(param_1 + 0x16) + *(ushort *)(param_1 + 0x12);
        pbVar1 = (byte *)(param_1 + 0x16);
        while( true ) {
          pbVar4 = pbVar1;
          if (pbVar6 <= pbVar4) break;
          uVar2 = (uint)*pbVar4;
          if (uVar2 == 0) goto LAB_0c74e6fa;
          if (pbVar4[1] - 8 < 2) goto LAB_0c74e6f6;
          pbVar1 = pbVar6;
          if ((int)uVar2 < (int)pbVar6 - (int)pbVar4) {
            pbVar1 = pbVar4 + uVar2 + 1;
          }
        }
        if (pbVar4 == pbVar6) {
LAB_0c74e6fa:
          uVar3 = *(undefined4 *)(param_1 + 8);
          puVar5 = (undefined4 *)param_2[4];
          *puVar5 = *(undefined4 *)(param_1 + 4);
          puVar5[1] = uVar3;
          puStack_18 = &UNK_0c80bb35;
          *param_2 = *param_2 & 0xf0ffffff | 0x1000000;
          uStack_14 = 0x1000000;
          FUN_0c764c40(&puStack_18,param_2[4]);
          return param_1;
        }
        uVar2 = (uint)*pbVar4;
LAB_0c74e6f6:
        if (uVar2 == 0) goto LAB_0c74e6fa;
      }
      param_1 = *(int *)(param_1 + -4);
    } while (param_1 != 0);
  }
  return param_1;
}



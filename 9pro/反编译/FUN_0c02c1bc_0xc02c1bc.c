//  @ 0xc02c1bc  (thumb)

void FUN_0c02c1bc(undefined2 *param_1,int param_2,char *param_3,int *param_4,int *param_5,
                 int param_6,int param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iStack_64;
  char *pcStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  int iStack_48;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iStack_50 = 0x7fffffff;
  puStack_54 = (undefined4 *)0x3c02b328;
  puStack_58 = (undefined4 *)0x3c02b4cc;
  iStack_64 = 0;
  pcStack_60 = (char *)0x3c02b4e4;
  iStack_48 = 0;
  puStack_5c = (undefined4 *)0x3c02b4d8;
  do {
    iVar8 = 0;
    uVar5 = *puStack_54;
    uVar6 = *puStack_5c;
    uVar7 = *puStack_58;
    cVar1 = *pcStack_60;
    iVar9 = *param_4;
    iVar14 = iVar8;
    if (0 < param_9) {
      puVar11 = auStack_38;
      puVar15 = puVar11 + param_9;
      iVar14 = 0;
      iVar12 = param_7;
      iVar13 = param_6;
      do {
        while( true ) {
          iVar3 = brainpoolP256r1(0x1855 - iVar9);
          func_0x0c02c840(puVar11,&iStack_34,&iStack_30,aiStack_2c,iVar13,iVar12,uVar6,uVar7,uVar5,
                          param_8,iVar3 + -0x33,(int)cVar1);
          iVar14 = iVar14 + iStack_34;
          if (iVar14 < 0) {
            iVar14 = 0x7fffffff;
          }
          iVar8 = iVar8 + iStack_30;
          if (iVar8 < 0) {
            iVar8 = 0x7fffffff;
          }
          iVar3 = func_0x0c02c55c(aiStack_2c[0] + 0x33);
          if (iVar3 + iVar9 < 0x380) break;
          puVar11 = puVar11 + 1;
          iVar3 = func_0x0c02c55c(aiStack_2c[0] + 0x33);
          iVar9 = iVar3 + iVar9 + -0x380;
          iVar13 = iVar13 + 100;
          iVar12 = iVar12 + 0x14;
          if (puVar15 == puVar11) goto LAB_0c02c2c6;
        }
        puVar11 = puVar11 + 1;
        iVar9 = 0;
        iVar13 = iVar13 + 100;
        iVar12 = iVar12 + 0x14;
      } while (puVar15 != puVar11);
    }
LAB_0c02c2c6:
    if (iVar8 <= iStack_50) {
      *param_3 = (char)iStack_64;
      func_0x0c034bec(param_2,auStack_38,param_9);
      iStack_50 = iVar8;
      iStack_48 = iVar9;
    }
    iStack_64 = iStack_64 + 1;
    pcStack_60 = pcStack_60 + 1;
    puStack_5c = puStack_5c + 1;
    puStack_58 = puStack_58 + 1;
    puStack_54 = puStack_54 + 1;
  } while (iStack_64 != 3);
  iVar8 = *(int *)(*param_3 * 4 + 0x3c02b4d8);
  if (0 < param_9) {
    pcVar4 = (char *)(param_2 + -1);
    pcVar10 = pcVar4 + param_9;
    do {
      pcVar4 = pcVar4 + 1;
      *param_1 = (short)((int)*(char *)(iVar8 + *pcVar4 * 5) << 7);
      param_1[1] = (short)((int)*(char *)(iVar8 + (short)*pcVar4 * 5 + 1) << 7);
      param_1[2] = (short)((int)*(char *)(iVar8 + (short)*pcVar4 * 5 + 2) << 7);
      param_1[3] = (short)((int)*(char *)(iVar8 + (short)*pcVar4 * 5 + 3) << 7);
      param_1[4] = (short)((int)*(char *)(iVar8 + (short)*pcVar4 * 5 + 4) << 7);
      param_1 = param_1 + 5;
    } while (pcVar10 != pcVar4);
    if (param_9 == 2) {
      iVar14 = iVar14 >> 1;
      goto LAB_0c02c36a;
    }
  }
  iVar14 = iVar14 >> 2;
LAB_0c02c36a:
  *param_4 = iStack_48;
  sVar2 = func_0x0c02c55c(iVar14);
  *param_5 = (short)(sVar2 + -0x780) * -3;
  return;
}



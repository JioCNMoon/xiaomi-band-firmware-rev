// todo_page_main_language_change_refresh @ 0xc745f14  (FUN_0c3a2658)

void todo_page_main_language_change_refresh
               (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  
  psVar7 = (short *)*param_2;
  iVar8 = *param_1;
  if (psVar7 == (short *)0x0) {
    sVar9 = 0;
    psVar7 = (short *)0x0;
  }
  else {
    sVar4 = 0;
    do {
      while( true ) {
        sVar2 = *psVar7;
        psVar1 = psVar7 + 1;
        sVar9 = sVar4 + 5;
        psVar7 = *(short **)(psVar7 + -4);
        if (sVar2 == *psVar1) break;
        sVar4 = sVar9;
        if (psVar7 == (short *)0x0) goto LAB_0c745f3e;
      }
      sVar9 = sVar4 + 3;
      sVar4 = sVar9;
    } while (psVar7 != (short *)0x0);
  }
LAB_0c745f3e:
  iVar3 = func_0x0c746fb4(iVar8,6,sVar9,psVar7,param_4);
  psVar7 = (short *)*param_2;
  puVar5 = (undefined1 *)(iVar8 + iVar3);
  do {
    puVar6 = puVar5;
    if (psVar7 == (short *)0x0) {
      *param_1 = (int)puVar5;
      return;
    }
    while (psVar7[1] == *psVar7) {
      *puVar6 = 9;
      puVar5 = puVar6 + 3;
      puVar6[1] = (char)((ushort)*psVar7 >> 8);
      puVar6[2] = (char)*psVar7;
      psVar7 = *(short **)(psVar7 + -4);
      puVar6 = puVar5;
      if (psVar7 == (short *)0x0) {
        *param_1 = (int)puVar5;
        return;
      }
    }
    *puVar6 = 10;
    puVar5 = puVar6 + 5;
    puVar6[1] = (char)((ushort)*psVar7 >> 8);
    puVar6[2] = (char)*psVar7;
    puVar6[3] = (char)((ushort)psVar7[1] >> 8);
    puVar6[4] = (char)psVar7[1];
    psVar7 = *(short **)(psVar7 + -4);
  } while( true );
}



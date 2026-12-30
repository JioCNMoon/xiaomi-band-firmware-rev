// gps_save_location @ 0xc00af44  (thumb)

undefined4 gps_save_location(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  
  if (param_2 != 0) goto LAB_0c00af66;
  BreamLtoData_Init(0x12,0x20081117,0x200811e6,param_1,param_1,0,param_3);
  uVar1 = 0x40b;
  do {
    while( true ) {
      func_0x0c00b744(0x200811b2,uVar1,0x2007fdd5);
LAB_0c00af66:
      LD2OS_writeFile();
      uVar3 = (uint)bRam20082c46;
      if (uVar3 < 10) break;
      BreamLtoData_Init(0x14,0x2008113b,0x200811e6,param_1,param_2,uVar3,param_3);
      uVar1 = 0x414;
    }
    iVar2 = 0;
    piVar5 = (int *)0x20082c14;
    while( true ) {
      if ((int)uVar3 <= iVar2) {
        if (uVar3 != 0) {
          puVar6 = (undefined4 *)(uVar3 * 4 + 0x20082c14);
          pbVar7 = (byte *)(uVar3 + 0x20082c3c);
          goto LAB_0c00afe6;
        }
        *(char *)(iVar2 + 0x20082c3c) = (char)param_1;
        *(int *)(iVar2 * 4 + 0x20082c14) = param_2;
        goto LAB_0c00af8c;
      }
      if (*piVar5 == param_2) break;
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
    }
    BreamLtoData_Init(0x14,0x2008116f,0x200811e6,param_1,param_2,*(undefined1 *)(iVar2 + 0x20082c3c)
                      ,param_3);
    uVar1 = 0x41b;
  } while( true );
  while( true ) {
    *pbVar7 = pbVar7[-1];
    *puVar6 = puVar6[-1];
    uVar3 = uVar4;
    puVar6 = puVar6 + -1;
    pbVar7 = pbVar7 + -1;
    if (uVar4 == 0) break;
LAB_0c00afe6:
    uVar4 = uVar3 - 1;
    if (param_1 < pbVar7[-1]) break;
  }
  *(char *)(uVar3 + 0x20082c3c) = (char)param_1;
  *(int *)(uVar3 * 4 + 0x20082c14) = param_2;
LAB_0c00af8c:
  bRam20082c46 = bRam20082c46 + 1;
  BreamHelper_EnableBlindGalSearch();
  return 0;
}



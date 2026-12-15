// FUN_0cb2fe58 @ 0xcb2fe58  (thumb)

void FUN_0cb2fe58(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = param_4 / 1000;
  iStack_2c = (param_4 % 1000) * 1000;
  if (param_4 < 0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = &iStack_30;
  }
  uVar11 = *param_3;
  FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd18ad0,uVar11);
  FUN_0c61b808(auStack_34);
  FUN_0c61b808(auStack_38);
  FUN_0c61b808(auStack_3c);
  iVar10 = -1;
  for (uVar7 = 0; uVar7 < uVar11; uVar7 = uVar7 + 1) {
    iVar5 = param_2 + uVar7 * 0xc;
    piVar8 = *(int **)(iVar5 + 4);
    iVar1 = *piVar8;
    if (iVar10 < iVar1) {
      iVar10 = iVar1;
    }
    if (*(char *)(iVar5 + 8) != '\0') {
      FUN_0c61b7f0(iVar1,auStack_34);
    }
    if (*(char *)(iVar5 + 9) != '\0') {
      FUN_0c61b7f0(*piVar8,auStack_38);
    }
    FUN_0c61b7f0(*piVar8,auStack_3c);
  }
  while( true ) {
    iVar5 = FUN_0c61b81c(iVar10 + 1,auStack_34,auStack_38,auStack_3c,piVar12);
    iVar1 = iVar5;
    FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd18adc,iVar5);
    if (0 < iVar5) break;
    if (iVar5 == 0) {
      *param_3 = 0;
      return;
    }
    if (iVar5 != -2) {
      FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18b18,iVar1);
      return;
    }
  }
  uVar7 = 0;
  do {
    if (uVar11 <= uVar7) {
LAB_0cb2ffd2:
      *param_3 = uVar11;
      return;
    }
    puVar6 = (undefined4 *)(param_2 + uVar7 * 0xc);
    while( true ) {
      puVar9 = (undefined4 *)puVar6[1];
      iVar10 = FUN_0c61b7d0(*puVar9,auStack_34);
      if (iVar10 != 0) {
        FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd18af0,iVar1);
        *(undefined1 *)(puVar6 + 2) = 1;
      }
      else {
        *(undefined1 *)(puVar6 + 2) = 0;
      }
      iVar5 = FUN_0c61b7d0(*puVar9,auStack_38);
      if (iVar5 != 0) {
        FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd18afc);
        *(undefined1 *)((int)puVar6 + 9) = 1;
      }
      else {
        *(undefined1 *)((int)puVar6 + 9) = 0;
      }
      iVar2 = FUN_0c61b7d0(*puVar9,auStack_3c);
      if (iVar2 != 0) break;
      *(undefined1 *)((int)puVar6 + 10) = 0;
      if (iVar5 != 0 || iVar10 != 0) goto LAB_0cb2ff6a;
      uVar11 = uVar11 - 1;
      if (uVar11 <= uVar7) goto LAB_0cb2ffd2;
      iVar10 = param_2 + uVar11 * 0xc;
      uVar3 = *(undefined4 *)(iVar10 + 4);
      uVar4 = *(undefined4 *)(iVar10 + 8);
      *puVar6 = *(undefined4 *)(param_2 + uVar11 * 0xc);
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
    }
    FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd18b08);
    *(undefined1 *)((int)puVar6 + 10) = 1;
LAB_0cb2ff6a:
    uVar7 = uVar7 + 1;
  } while( true );
}



// FUN_0c23e620 @ 0xc23e620  (thumb)

int FUN_0c23e620(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_r3;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puStack_2c;
  
  *in_r3 = 0;
  iVar1 = FUN_0c129314();
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar8 = (undefined4 *)0x0;
  if (puStack_2c == (undefined4 *)0x0) {
    iVar1 = 6;
  }
  else {
    puVar6 = puStack_2c;
    puVar7 = (undefined4 *)0x0;
    do {
      while( true ) {
        if (puVar6[6] == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = func_0x0c4c85b0();
          iVar1 = iVar1 + 1;
        }
        if (((puVar6[1] == 2) && (puVar6[5] != 0)) && (0xf < (uint)puVar6[4])) break;
        puVar6 = (undefined4 *)puVar6[7];
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c23e6dc;
      }
      puVar2 = (undefined4 *)(*pcRam200c9af0)(iVar1 + 0x30);
      if (puVar2 == (undefined4 *)0x0) {
        if (puStack_2c != (undefined4 *)0x0) {
          FUN_0c1292f0();
        }
        while (puVar8 != (undefined4 *)0x0) {
          puVar6 = (undefined4 *)puVar8[7];
          (*pcRam200c9aec)(puVar8);
          puVar8 = puVar6;
        }
        puVar8 = (undefined4 *)0x0;
        iVar1 = 5;
        goto LAB_0c23e6ee;
      }
      *puVar2 = *puVar6;
      puVar2[1] = puVar6[1];
      puVar2[2] = puVar6[2];
      uVar5 = puVar6[3];
      puVar2[7] = 0;
      puVar2[3] = uVar5;
      puVar2[4] = 0x10;
      puVar2[5] = 0;
      puVar2[6] = puVar2 + 8;
      puVar3 = (undefined4 *)puVar6[5];
      uVar9 = puVar3[1];
      uVar5 = puVar3[2];
      uVar4 = puVar3[3];
      puVar2[8] = *puVar3;
      puVar2[9] = uVar9;
      puVar2[10] = uVar5;
      puVar2[0xb] = uVar4;
      if (iVar1 != 0) {
        puVar2[5] = puVar2 + 0xc;
        func_0x0c4c8db0(puVar2 + 0xc,puVar6[6],iVar1);
      }
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = puVar2;
      }
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[7] = puVar2;
      }
      puVar6 = (undefined4 *)puVar6[7];
      puVar7 = puVar2;
    } while (puVar6 != (undefined4 *)0x0);
LAB_0c23e6dc:
    if (puStack_2c != (undefined4 *)0x0) {
      FUN_0c1292f0();
    }
    iVar1 = 0;
    if (puVar8 == (undefined4 *)0x0) {
      iVar1 = 6;
    }
  }
LAB_0c23e6ee:
  *in_r3 = puVar8;
  return iVar1;
}



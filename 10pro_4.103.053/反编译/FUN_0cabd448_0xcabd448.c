// FUN_0cabd448 @ 0xcabd448  (thumb)

void FUN_0cabd448(int param_1,undefined1 *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  byte *pbVar12;
  
  if ((bRam200cebe4 & 0x10) == 0) {
    puVar10 = (undefined1 *)0x2ce47204;
    iVar8 = 0x22;
  }
  else {
    puVar10 = (undefined1 *)0x2ce4711c;
    iVar8 = 0x1d;
  }
  iVar11 = *(int *)(puVar10 + 4);
  puVar9 = puVar10 + iVar8 * 8;
  if (param_1 == 0) {
    while( true ) {
      iVar8 = FUN_0caaf2b4(0x2cd0d208);
      if (iVar8 != 0) {
        FUN_0c1e805c(0x2cd0d294,0x2ce470a4,iVar11);
      }
      if (puVar10 + 8 == puVar9) break;
      iVar11 = *(int *)(puVar10 + 0xc);
      puVar10 = puVar10 + 8;
    }
LAB_0cabd50e:
    uVar6 = 5;
LAB_0cabd4d6:
    *param_2 = uVar6;
    return;
  }
  do {
    iVar8 = func_0x0cbbb1f8(param_1);
    iVar1 = func_0x0cbbb1f8(iVar11);
    if (iVar8 == iVar1) {
      if (iVar8 < 1) {
LAB_0cabd4d4:
        uVar6 = *puVar10;
        goto LAB_0cabd4d6;
      }
      pbVar3 = (byte *)(param_1 + -1);
      pbVar12 = (byte *)(iVar11 + -1);
      pbVar2 = pbVar3 + iVar8;
      while( true ) {
        pbVar3 = pbVar3 + 1;
        uVar7 = (uint)*pbVar3;
        uVar4 = uVar7 - 0x41;
        pbVar12 = pbVar12 + 1;
        uVar5 = (uint)*pbVar12;
        if (uVar4 < 0x1a) {
          uVar7 = uVar7 + 0x20;
        }
        if (uVar4 < 0x1a) {
          uVar7 = uVar7 & 0xff;
        }
        if (uVar5 - 0x41 < 0x1a) {
          uVar5 = uVar5 + 0x20 & 0xff;
        }
        if (uVar5 != uVar7) break;
        if (pbVar2 == pbVar3) goto LAB_0cabd4d4;
      }
    }
    if (puVar9 == puVar10 + 8) goto LAB_0cabd50e;
    iVar11 = *(int *)(puVar10 + 0xc);
    puVar10 = puVar10 + 8;
  } while( true );
}



// FUN_0c72249c @ 0xc72249c  (thumb)

void FUN_0c72249c(int param_1,undefined1 *param_2)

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
  
  if ((bRam200defe4 & 0x10) == 0) {
    puVar10 = (undefined1 *)0x2cd9edb4;
    iVar8 = 0x22;
  }
  else {
    puVar10 = (undefined1 *)0x2cd9eccc;
    iVar8 = 0x1d;
  }
  iVar11 = *(int *)(puVar10 + 4);
  puVar9 = puVar10 + iVar8 * 8;
  if (param_1 == 0) {
    while( true ) {
      iVar8 = FUN_0c714708(0x2cc281ec);
      if (iVar8 != 0) {
        FUN_0c6427d0(0x2cc28278,0x2cd9ec54,iVar11);
      }
      if (puVar10 + 8 == puVar9) break;
      iVar11 = *(int *)(puVar10 + 0xc);
      puVar10 = puVar10 + 8;
    }
LAB_0c722562:
    uVar6 = 5;
LAB_0c72252a:
    *param_2 = uVar6;
    return;
  }
  do {
    iVar8 = func_0x0c4c85b0(param_1);
    iVar1 = func_0x0c4c85b0(iVar11);
    if (iVar8 == iVar1) {
      if (iVar8 < 1) {
LAB_0c722528:
        uVar6 = *puVar10;
        goto LAB_0c72252a;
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
        if (pbVar2 == pbVar3) goto LAB_0c722528;
      }
    }
    if (puVar9 == puVar10 + 8) goto LAB_0c722562;
    iVar11 = *(int *)(puVar10 + 0xc);
    puVar10 = puVar10 + 8;
  } while( true );
}



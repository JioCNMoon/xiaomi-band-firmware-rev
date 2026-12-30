// FUN_0c4d7a2c @ 0xc4d7a2c  (thumb)

void FUN_0c4d7a2c(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  
  puVar8 = (undefined1 *)0x2c7b7f40;
  if ((bRam200a1744 & 0x10) == 0) {
    iVar9 = 0x22;
    puVar8 = (undefined1 *)0x2c7b7e30;
  }
  else {
    iVar9 = 0x1d;
  }
  puVar10 = puVar8 + iVar9 * 8;
  do {
    iVar9 = *(int *)(puVar8 + 4);
    if (param_1 == 0) {
      iVar1 = FUN_0c4ca1c8(0x2c7b758c);
      if (iVar1 != 0) {
        draw_alipay_select_list(0x2c7b7618,0x2c7b7e04,iVar9);
      }
    }
    else {
      iVar1 = func_0x0c434888(param_1);
      iVar2 = func_0x0c434888(iVar9);
      if (iVar1 == iVar2) {
        if (iVar1 < 1) {
LAB_0c4d7ac0:
          *param_2 = *puVar8;
          return;
        }
        pbVar4 = (byte *)(param_1 + -1);
        pbVar11 = (byte *)(iVar9 + -1);
        pbVar3 = pbVar4 + iVar1;
        while( true ) {
          pbVar4 = pbVar4 + 1;
          uVar7 = (uint)*pbVar4;
          uVar5 = uVar7 - 0x41;
          pbVar11 = pbVar11 + 1;
          uVar6 = (uint)*pbVar11;
          if (uVar5 < 0x1a) {
            uVar7 = uVar7 + 0x20;
          }
          if (uVar5 < 0x1a) {
            uVar7 = uVar7 & 0xff;
          }
          if (uVar6 - 0x41 < 0x1a) {
            uVar6 = uVar6 + 0x20 & 0xff;
          }
          if (uVar6 != uVar7) break;
          if (pbVar3 == pbVar4) goto LAB_0c4d7ac0;
        }
      }
    }
    puVar8 = puVar8 + 8;
    if (puVar10 == puVar8) {
      *param_2 = 5;
      return;
    }
  } while( true );
}



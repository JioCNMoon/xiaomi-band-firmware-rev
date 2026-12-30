// FUN_0c429370 @ 0xc429370  (thumb)

void FUN_0c429370(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r7;
  int *piVar8;
  undefined4 *puVar9;
  
  *(undefined4 *)(unaff_r7 + 0xc) = 0x200cf7b0;
  *(undefined4 *)(unaff_r7 + 8) = 0x200cf65c;
  piVar8 = (int *)(unaff_r7 + 0x10);
  puVar9 = (undefined4 *)0x200cf730;
  do {
    iVar1 = FUN_0c1f02b4();
    uVar3 = *puVar9;
    *piVar8 = iVar1;
    system_network_init(iVar1,0,uVar3,0);
    uVar5 = *(undefined4 *)(iVar1 + 0x50);
    uVar4 = **(undefined4 **)(unaff_r7 + 0xc);
    *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
    uVar3 = *puVar9;
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
    check_support_language(uVar5,uVar3,uVar4);
    iVar2 = FUN_0c2e6c74();
    if ((iVar2 != 0) && (unaff_r4 != 0)) {
      FUN_0c1c30aa(*(undefined4 *)(unaff_r7 + 4),0,0);
      FUN_0c1c308a(*(undefined4 *)(unaff_r7 + 4),3,0);
    }
    uVar3 = *(undefined4 *)(iVar1 + 0x60);
    FUN_0c3be218(uRam200cf630,uVar3);
    close_sync_timer(uVar3,&UNK_0c336961,7,4);
    FUN_0c1bbaba(uVar3,4);
    watch_sport_swim_outdoor(iVar1);
    piVar6 = *(int **)(unaff_r7 + 8);
    unaff_r4 = unaff_r4 + 1;
    *piVar6 = iVar1;
    *(int **)(unaff_r7 + 8) = piVar6 + 1;
    piVar8 = piVar8 + 1;
    puVar9 = puVar9 + 1;
  } while (unaff_r4 != 4);
  if (cRam200c9316 == '\x01') {
    if (cRam200c9317 == 'P') {
      uVar7 = 3;
    }
    else if (cRam200c9317 == 'U') {
      uVar7 = 2;
    }
    else {
      uVar7 = (uint)(cRam200c9317 == 'Z');
    }
  }
  else {
    uVar7 = 0;
  }
  FUN_0c3be240(*(undefined4 *)(*(int *)(unaff_r7 + uVar7 * 4 + 0x10) + 0x60));
  return;
}



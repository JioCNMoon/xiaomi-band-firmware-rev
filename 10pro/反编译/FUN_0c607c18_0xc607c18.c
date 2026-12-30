// FUN_0c607c18 @ 0xc607c18  (thumb)

void FUN_0c607c18(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_0c6077f4();
  iVar2 = (int)uVar15;
  *(int *)(iVar2 + 0x40) = iVar2 + 0x40;
  *(int *)(iVar2 + 0x44) = iVar2 + 0x40;
  uVar11 = 0x2cb86c50;
  puVar12 = (undefined4 *)0x2cd47084;
  do {
    iVar5 = (int)uVar15;
    uVar15 = FUN_0c31b0d0(uVar11,(int)((ulonglong)uVar15 >> 0x20),0,0);
    uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar10 = 0;
    do {
      while( true ) {
        uVar8 = 0x20 - uVar10;
        uVar3 = uVar10 - 0x20;
        uVar1 = uVar10 & 0xff;
        uVar14 = uVar10 >> 5;
        uVar4 = *(uint *)(iVar5 + uVar14 * 4);
        uVar9 = 1 << (uVar10 & 0x1f);
        uVar10 = uVar10 + 1;
        if (-1 < (int)(((uint)uVar15 >> uVar1 | uVar7 << (uVar8 & 0xff) | uVar7 >> (uVar3 & 0xff))
                      << 0x1f)) break;
        *(uint *)(iVar5 + uVar14 * 4) = uVar4 | uVar9;
        if (uVar10 == 0x40) {
          iVar5 = FUN_0c31aaac(uVar11);
          if (iVar5 < 0) goto LAB_0c607ce8;
          goto LAB_0c607c9a;
        }
      }
      *(uint *)(iVar5 + uVar14 * 4) = uVar4 & ~uVar9;
    } while (uVar10 != 0x40);
    iVar5 = FUN_0c31aaac(uVar11);
    if (-1 < iVar5) {
LAB_0c607c9a:
      piVar6 = (int *)report_screen_on_count_power_event(0x8c);
      if (piVar6 != (int *)0x0) {
        *piVar6 = iVar5;
        FUN_0c21c750(param_1,piVar6,iVar5);
        FUN_0c21c8b8(piVar6,1,&UNK_0c6c797d);
        goto LAB_0c607cba;
      }
      FUN_0c130d20(3,0x2cc04100,0x2cc04000,0x2cd47048);
      goto LAB_0c607cba;
    }
LAB_0c607ce8:
    FUN_0c130d20(3,0x2cc040dc,0x2cc04000,0x2cd47048,uVar11);
    puVar13 = puVar12;
    if (puVar12 == (undefined4 *)0x2cd47088) {
      return;
    }
    while( true ) {
      puVar12 = puVar13 + 1;
      uVar11 = *puVar13;
      uVar15 = func_0x0c4c9518(uVar11,0x2cb86c6c);
      if ((int)uVar15 == 0) break;
LAB_0c607cba:
      puVar13 = puVar12;
      if (puVar12 == (undefined4 *)0x2cd47088) {
        return;
      }
    }
    uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),iVar2 + 0x20);
  } while( true );
}



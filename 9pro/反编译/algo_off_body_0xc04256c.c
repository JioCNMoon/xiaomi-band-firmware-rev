// algo_off_body @ 0xc04256c  (thumb)

void algo_off_body(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  code *pcVar6;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *puVar7;
  undefined4 *unaff_r10;
  
  uVar5 = *(ushort *)(iRam200b11d0 + 0x1e) & 3;
  iVar4 = iRam200b11d0;
  if (uVar5 != 1) goto LAB_0c042594;
  uVar3 = 0x52;
  uVar1 = 0x2c5da17e;
LAB_0c042584:
  iVar4 = 0;
  iVar2 = FUN_0c064b8a(uVar1,uVar3);
  do {
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 != iVar2) goto LAB_0c0425a0;
    uVar1 = 1;
    while( true ) {
      FUN_0c03fb54(uVar1);
LAB_0c042594:
      unaff_r4 = 1;
      iVar2 = 0x101;
      unaff_r6 = *(int *)(*(int *)(*(int *)(iVar4 + 8) + 0x34) + 0x10);
LAB_0c0425a0:
      if (*(int *)(unaff_r6 + unaff_r4 * 4) != 0) break;
      pcVar6 = *(code **)(iVar4 + 0x18);
      if (uVar5 != 2) {
        if (pcVar6 != (code *)0x0) {
          if (iRam200b2c40 != 0) goto LAB_0c0425dc;
          puVar7 = (undefined4 *)&UNK_0c59643c;
          unaff_r10 = (undefined4 *)&UNK_0c596448;
          do {
            do {
              unaff_r8 = puVar7;
              if (unaff_r10 <= puVar7) {
                iRam200b2c40 = 1;
LAB_0c0425dc:
                (*pcVar6)(unaff_r4,unaff_r6);
                FUN_0c06a344();
              }
              puVar7 = unaff_r8 + 1;
            } while ((code *)*unaff_r8 == (code *)0x0);
            (*(code *)*unaff_r8)();
          } while( true );
        }
        uVar3 = 0x3a;
        uVar1 = 0x2c5da190;
        goto LAB_0c042584;
      }
      uVar1 = (*pcVar6)(unaff_r4,unaff_r6);
    }
  } while( true );
}



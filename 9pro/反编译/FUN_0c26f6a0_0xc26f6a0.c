// FUN_0c26f6a0 @ 0xc26f6a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26f6a0(void)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int in_r3;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar9;
  bool in_ZR;
  bool in_CY;
  longlong lVar10;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c26f6a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(ushort *)(in_r3 * 2 + 0xc26f6a6) * 2 + 0xc26f6a6))();
    return;
  }
  uVar9 = *unaff_r6;
  if (uVar9 < 2) {
    FUN_0c06b0e8(3,0x2c6b8773,0x2c6bf31a,0x2c6b91d2);
  }
  else {
    if (uVar9 < 0x60) {
      uVar9 = 0x60;
    }
    iVar4 = FUN_0c25d938();
    if (iVar4 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(uint **)(unaff_r7 + 0x10) = unaff_r6;
      *(short *)(unaff_r7 + 4) = (short)uVar9;
      uVar6 = FUN_0c2588ec(uVar9 & 0xffff);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
      FUN_0c26bbf8();
    }
  }
  uVar9 = *unaff_r6;
  if (iRam200cd8e8 != 0) {
    uVar6 = 0x2c6b878a;
LAB_0c26f756:
    FUN_0c06b0e8(6,uVar6,0x2c6bf31a,0x2c6b91b7);
    return;
  }
  cVar1 = FUN_0c2606ac(1);
  uVar6 = _FUN_0c26fa7c;
  if (cVar1 == '\x01') goto LAB_0c26f756;
  cVar2 = FUN_0c2606ac(2);
  if (cVar2 != '\0') {
    uVar6 = 0x2c6b87c3;
    goto LAB_0c26f756;
  }
  lVar10 = FUN_0c2606ac(0x11);
  if (lVar10 != 0) {
    uVar6 = 0x2c6b87e5;
    goto LAB_0c26f756;
  }
  if (cVar1 == '\x02') {
    lVar10 = FUN_0c2606ac(1);
    if (((lVar10 != 2) || (lVar10 = FUN_0c2606ac(10), lVar10 == 7)) ||
       (lVar10 = FUN_0c2606ac(7), lVar10 == 0)) {
      uVar6 = 0x2c6b880f;
      goto LAB_0c26f756;
    }
    uVar3 = FUN_0c2606ac(10);
    uVar5 = FUN_0c258888(uVar3);
    if (uVar5 < 9) {
      uVar5 = (uint)*(byte *)(uVar5 + 0x2c6b3728);
      goto LAB_0c26fab8;
    }
  }
  else {
    puVar8 = (uint *)FUN_0c2622f8(*(undefined4 *)(iRam200cd90c + 0x1c),0x26);
    if (puVar8 == (uint *)0x0) {
      uVar6 = 0x2c6b8206;
      goto LAB_0c26f756;
    }
    if (*puVar8 < 9) {
      uVar5 = (uint)*(byte *)(*puVar8 + 0x2c6b3728);
      goto LAB_0c26fab8;
    }
  }
  uVar5 = 1;
LAB_0c26fab8:
  if ((uVar9 & 0xffff) != uVar5) {
    return;
  }
  FUN_0c06b0e8(6,0x2c6b8826,0x2c6bf31a,0x2c6b91b7);
  uVar6 = FUN_0c3c8430();
  FUN_0c1baf58(uVar6,0x130,8);
  FUN_0c1c309a(uVar6,100,0);
  FUN_0c1c2f4a(uVar6,0x4c,0);
  uVar7 = async_cb();
  FUN_0c1c2f3a(uVar6,uVar7,0);
  uVar7 = async_cb();
  FUN_0c1c2f3a(uVar6,uVar7,0x20000);
  FUN_0c1dbc78(uVar6,0,100);
  close_sync_timer(uVar6,&UNK_0c2e7ced,0x23,0);
  FUN_0c25d938(uVar6,0x60,&UNK_0c2ebf01,iRam200cd90c);
  iRam200cd8e8 = uVar6;
  watch_sport_swim_outdoor(uVar6);
  return;
}



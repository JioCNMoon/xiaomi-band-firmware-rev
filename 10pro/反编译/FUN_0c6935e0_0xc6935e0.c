// FUN_0c6935e0 @ 0xc6935e0  (thumb)

undefined4 FUN_0c6935e0(void)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int iVar6;
  undefined1 uVar7;
  
  func_0x0c4c8db0();
  uVar7 = 0;
  iVar6 = 0;
  do {
    if ((int)*(short *)(unaff_r4 + 0x54) + (int)*(short *)(unaff_r4 + 0x8f8) <= iVar6) {
      *(undefined1 *)(unaff_r4 + 0x62) = uVar7;
      return 0;
    }
    iVar2 = FUN_0c693d5c(unaff_r4 + 0x1e8);
    if (iVar2 == -1) {
      return 0xffffff1a;
    }
    if ((*(short *)(unaff_r4 + 0x4c) < 3) &&
       (((*(short *)(unaff_r4 + 0x2ec) == 0 || (*(short *)(unaff_r4 + 0x4c) != 2)) &&
        (iVar2 = FUN_0c692f90(), iVar2 == -1)))) {
      return 0xffffff19;
    }
    sVar1 = *(short *)(unaff_r4 + 0x17e);
    if (sVar1 < 2) {
      if (sVar1 == 1) goto LAB_0c693662;
    }
    else {
      puVar3 = (undefined4 *)(unaff_r4 + 0x114);
      puVar5 = (undefined4 *)(unaff_r4 + 0x13c);
      do {
        puVar4 = puVar5 + 1;
        *puVar3 = *puVar5;
        puVar3 = puVar3 + 1;
        puVar5 = puVar4;
      } while (puVar4 != (undefined4 *)(unaff_r4 + 0x164));
      puVar3 = (undefined4 *)(unaff_r4 + 0xec);
      puVar5 = (undefined4 *)(unaff_r4 + 0x100);
      do {
        puVar4 = puVar5 + 1;
        *puVar3 = *puVar5;
        puVar3 = puVar3 + 1;
        puVar5 = puVar4;
      } while (puVar4 != (undefined4 *)(unaff_r4 + 0x114));
LAB_0c693662:
      *(short *)(unaff_r4 + 0x17e) = sVar1 + -1;
    }
    if (*(char *)(unaff_r4 + 0x62) == '\x01') {
      uVar7 = 1;
    }
    iVar6 = (int)(short)((short)iVar6 + 0x100);
  } while( true );
}



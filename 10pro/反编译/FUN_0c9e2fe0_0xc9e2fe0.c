// FUN_0c9e2fe0 @ 0xc9e2fe0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9e2fe0(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
  int unaff_r6;
  int iVar7;
  uint uVar8;
  uint unaff_r7;
  int unaff_r8;
  uint uVar9;
  uint *puVar10;
  bool bVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined4 in_cr15;
  undefined8 uVar15;
  
  uVar4 = unaff_r4;
  uVar15 = FUN_0c9e5318();
  uVar14 = true;
  uVar12 = (int)uVar15 < 0;
  uVar13 = (int)uVar15 == 0;
  iVar7 = unaff_r6;
  uVar8 = unaff_r7;
  if ((bool)uVar13) goto LAB_0c9e2f5c;
  iVar7 = unaff_r6 + -0xd8;
  *(char *)(unaff_r6 + -0xa8) = (char)unaff_r4;
  if (*(char *)(unaff_r6 + -0xc4) == '\0') goto LAB_0c9e2fc0;
  do {
    uVar14 = 1;
    uVar4 = 0;
    uVar13 = 1;
    uVar12 = 0;
    *(undefined1 *)(iVar7 + 0x14) = 0;
    uVar15 = FUN_0c9e345c();
    uVar8 = unaff_r7;
LAB_0c9e2f5c:
    while( true ) {
      do {
        iVar1 = (int)uVar15;
        puVar10 = (uint *)register0x00000054;
        if ((bool)uVar12) {
          puVar10 = (uint *)((int)register0x00000054 + unaff_r8 * 0x2000 * 4);
          uVar4 = *(uint *)register0x00000054;
        }
        if ((bool)uVar14 && !(bool)uVar13) {
          iVar1 = iVar1 + 0x8d;
        }
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),iVar1);
        if ((bool)uVar12) {
          uVar15 = func_0x0d6eb770();
        }
        bVar11 = (int)(uVar8 + 0x88) < 0;
                    /* WARNING: Could not recover jumptable at 0x0c9e2f6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if (0xffffff77 < uVar8) {
          (*(code *)((uint)uVar15 ^ uVar4 << 0x11))();
          return;
        }
        puVar2 = (uint *)*puVar10;
        uVar4 = puVar10[1];
        uVar3 = puVar10[2];
        uVar5 = puVar10[3];
        uVar6 = puVar10[4];
        unaff_r7 = puVar10[5];
        uVar9 = puVar10[7];
        register0x00000054 = (BADSPACEBASE *)(puVar10 + 9);
        *(short *)(iVar7 + 0xe) = (short)puVar2;
        unaff_r8 = 0x20140928;
                    /* WARNING: Could not recover jumptable at 0x0c9e2f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if (!SCARRY4(uVar8,0x88)) {
          (*(code *)((uint)puVar2 | 0xc9e2f))();
          return;
        }
        if (bVar11) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar8 < 0xffffff79) {
          *puVar2 = uVar5;
        }
        if (uVar8 == 0xffffff78 || bVar11 != SCARRY4(uVar8,0x88)) {
          coprocessor_load(7,in_cr15,uVar9);
        }
        FUN_0c124564(iVar7,(int)((ulonglong)uVar15 >> 0x20),uVar4,uVar3);
        *(uint *)register0x00000054 = 0x20140928;
        FUN_0c130d20(6,_FUN_0c9e3058,0x2ccb7f08,0x2cdc06e8);
        *(uint *)register0x00000054 = uVar6;
        puVar10[10] = uVar6;
        uVar4 = uVar6;
        uVar15 = FUN_0c9e5318(0x20140928,10,1);
        uVar12 = (int)uVar15 < 0;
        uVar13 = (int)uVar15 == 0;
        uVar14 = true;
        uVar8 = unaff_r7;
      } while ((bool)uVar13);
      iVar7 = 0x20140850;
      uRam20140880 = (undefined1)uVar6;
      if (cRam20140864 != '\0') break;
LAB_0c9e2fc0:
      uVar14 = true;
      uVar4 = 1;
      uVar13 = false;
      uVar12 = false;
      *(undefined1 *)(iVar7 + 0x14) = 1;
    }
  } while( true );
}



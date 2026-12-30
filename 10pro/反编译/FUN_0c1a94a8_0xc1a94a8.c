// FUN_0c1a94a8 @ 0xc1a94a8  (thumb)

undefined4 FUN_0c1a94a8(void)

{
  code *pcVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_r3;
  undefined4 unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  short *psVar8;
  int *piVar9;
  
  if (*(short **)(in_r3 + 0x1a8) == (short *)0x0) {
    return 0;
  }
  if (**(short **)(in_r3 + 0x1a8) == 0) {
    return 0;
  }
  iVar4 = FUN_0c1a1a0c();
  if ((iVar4 != 0) && (iVar4 = *unaff_r5, *(int *)(iVar4 + 0x44) == 0)) {
    if (*(int *)(iVar4 + 0xac) == 0) {
      return 0;
    }
    if (*(int *)(iVar4 + 0xa8) == 0) {
      return 0;
    }
    if (*(int *)(iVar4 + 0xa0) == 0) {
      return 0;
    }
    if (*(int *)(iVar4 + 0xa4) == 0) {
      return 0;
    }
  }
  iVar4 = FUN_0c1a1978();
  piVar9 = *(int **)(unaff_r5[0x10] + 0x1bc);
  if (piVar9 == (int *)0x0) {
    if (iVar4 != 0) {
      piVar9 = *(int **)(*unaff_r5 + 0x6c);
      if (piVar9 == (int *)0x0) {
        return 0;
      }
      goto LAB_0c1a94e2;
    }
  }
  else if (iVar4 != 0) {
LAB_0c1a94e2:
    do {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      iVar5 = FUN_0c1970d0(*piVar9 + 0xcc,iVar4);
      if ((iVar5 != 0) && (iVar5 = FUN_0c1a7020(*piVar9), iVar5 == 0)) {
        if (iVar4 != 4) {
LAB_0c1a954c:
          *(int **)(unaff_r5[0x10] + 0x1b8) = piVar9;
          break;
        }
        psVar8 = *(short **)(unaff_r5[0x10] + 0x1a8);
        uVar7 = *(undefined4 *)(*piVar9 + 0xd0);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(*piVar9 + 0xcc);
        *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
        iVar5 = FUN_0c197464((undefined4 *)(unaff_r7 + 8));
        if (2 < iVar5 - 2U) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc1a95b8);
          (*pcVar1)();
        }
        bVar2 = **(byte **)(unaff_r7 + 0xc);
        sVar3 = *psVar8;
        while (sVar3 != 0) {
          uVar6 = FUN_0c1a6f10();
          if (bVar2 == uVar6) goto LAB_0c1a954c;
          psVar8 = psVar8 + 1;
          sVar3 = *psVar8;
        }
      }
      piVar9 = (int *)piVar9[2];
      if (piVar9 == (int *)0x0) {
        return 0;
      }
    } while( true );
  }
  iVar4 = FUN_0c1a19b0();
  if (iVar4 != 0) {
    FUN_0c1a6de4();
    iVar4 = FUN_0c1a7f20();
    if (iVar4 == 0) {
      return 0;
    }
  }
  *unaff_r6 = unaff_r4;
  return 0;
}



// FUN_0c1cb8cc @ 0xc1cb8cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_0c1cb8cc(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  undefined4 *unaff_r5;
  int iVar5;
  undefined8 *unaff_r6;
  int *unaff_r7;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  do {
    uVar8 = *(undefined8 *)(unaff_r7 + 2);
    puVar4 = unaff_r5;
LAB_0c1cb82c:
    uVar6 = (undefined4)uVar8;
    uVar7 = (uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff;
    iVar1 = FUN_0c67e3e0(uVar6,uVar7,0xffffffff,0x7fefffff);
    if ((iVar1 != 0) || (iVar1 = FUN_0c67e3cc(uVar6,uVar7,0xffffffff,0x7fefffff), iVar1 != 0)) {
      iVar1 = *unaff_r7;
      iVar5 = unaff_r7[1];
      uVar7 = 0x7ff80000;
      piVar2 = (int *)0x0;
LAB_0c1cb898:
      if ((iVar1 == -1) && (*(short *)(iVar5 + 6) == 10)) {
        if ((0xfffffff4 < *(uint *)(iVar5 + 0x24)) &&
           (iVar1 = **(int **)(iVar5 + 0x20) + -1, **(int **)(iVar5 + 0x20) = iVar1, iVar1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10));
        }
        uVar3 = FUN_0c67e40c(piVar2,uVar7);
        lVar10 = FUN_0c67ddd8();
        if (lVar10 == CONCAT44(uVar7,piVar2)) {
          *(uint *)(iVar5 + 0x20) = uVar3;
          *(undefined4 *)(iVar5 + 0x24) = 0;
          uVar9 = (ulonglong)uVar3;
        }
        else if ((uVar7 & 0x7fffffff) < 0x7ff00000 ||
                 0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(piVar2 == (int *)0x0)) {
          uVar7 = uVar7 + 0x8007fff4;
          *(int **)(iVar5 + 0x20) = piVar2;
          *(uint *)(iVar5 + 0x24) = uVar7;
          uVar9 = CONCAT44(uVar7,piVar2);
          if (0xfffffff4 < uVar7) {
            *piVar2 = *piVar2 + 1;
            uVar9 = CONCAT44(uVar7,piVar2);
          }
        }
        else {
          uVar9 = 0xfffffff400000000;
          *(undefined4 *)(iVar5 + 0x20) = 0;
          *(undefined4 *)(iVar5 + 0x24) = 0xfffffff4;
        }
      }
      else {
        uVar9 = ActResBP(unaff_r7[5],0x2cb3afc8);
      }
      return uVar9;
    }
    uVar8 = FUN_0c680438(uVar6);
    *unaff_r6 = uVar8;
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r4 == puVar4) {
      iVar1 = *unaff_r7;
      iVar5 = unaff_r7[1];
      uVar8 = FUN_0c1b4c18(unaff_r7 + 8,unaff_r7[4]);
      uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
      piVar2 = (int *)uVar8;
      goto LAB_0c1cb898;
    }
    unaff_r5 = puVar4 + 2;
    piVar2 = (int *)*unaff_r5;
    uVar7 = puVar4[3];
    puVar4 = unaff_r5;
    if (uVar7 < 0xfffffff5) {
      if (uVar7 < 3) goto LAB_0c1cb824;
      if (uVar7 + 0xb < 0x12) goto LAB_0c1cb80a;
      unaff_r7[6] = (int)piVar2;
      unaff_r7[7] = uVar7 + 0x7ff8000c;
      uVar8 = *(undefined8 *)(unaff_r7 + 6);
      goto LAB_0c1cb82c;
    }
    *piVar2 = *piVar2 + 1;
LAB_0c1cb80a:
    uVar8 = FUN_0c1c4fdc(unaff_r7[5],extraout_r1,piVar2);
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar1 == 6) {
      return 0x600000000;
    }
    if (iVar1 + 0xbU < 0x12) {
      if (iVar1 != 0) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0c1cb824:
      uVar8 = FUN_0c67ddd8();
      goto LAB_0c1cb82c;
    }
    unaff_r7[2] = (int)uVar8;
    unaff_r7[3] = iVar1 + 0x7ff8000c;
  } while( true );
}



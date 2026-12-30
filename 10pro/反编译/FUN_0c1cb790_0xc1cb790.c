// FUN_0c1cb790 @ 0xc1cb790  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c1cb790(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                  uint param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 auStack_70 [9];
  
  uVar5 = (uint)((param_7 & 0xf00) == 0);
  puVar14 = auStack_70;
  uVar11 = param_7 & 0xf;
  uVar12 = FUN_0c1ca9e0();
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar10 = (param_7 << 0x14) >> 0x1c;
  if ((int)uVar12 < 0) {
    return (int *)0x0;
  }
  if (((int)uVar12 == 0) || (param_5 < 1)) {
LAB_0c1cb890:
    uVar11 = 0x7ff80000;
    piVar3 = (int *)0x0;
  }
  else {
    iVar8 = ((param_7 << 0x18) >> 0x1c) - uVar10;
    if (param_5 <= iVar8) {
      iVar8 = param_5;
    }
    if (0 < iVar8) {
      puVar9 = auStack_70 + uVar10;
      puVar7 = (undefined4 *)(param_6 + -8);
      do {
        puVar1 = puVar7 + 2;
        piVar3 = (int *)*puVar1;
        uVar10 = puVar7[3];
        if (uVar10 < 0xfffffff5) {
          if (uVar10 < 3) goto LAB_0c1cb824;
          if (uVar10 + 0xb < 0x12) goto LAB_0c1cb80a;
          uVar12 = CONCAT44(uVar10 + 0x7ff8000c,piVar3);
        }
        else {
          *piVar3 = *piVar3 + 1;
LAB_0c1cb80a:
          uVar12 = FUN_0c1c4fdc(param_1,uVar6,piVar3,uVar10,puVar14,uVar11,uVar5);
          iVar2 = (int)((ulonglong)uVar12 >> 0x20);
          if (iVar2 == 6) {
            return (int *)0x0;
          }
          if (iVar2 + 0xbU < 0x12) {
            if (iVar2 != 0) {
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0c1cb824:
            uVar12 = FUN_0c67ddd8();
          }
          else {
            uVar12 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar12);
          }
        }
        uVar6 = (undefined4)uVar12;
        uVar10 = (uint)((ulonglong)uVar12 >> 0x20) & 0x7fffffff;
        iVar2 = FUN_0c67e3e0(uVar6,uVar10,0xffffffff,0x7fefffff);
        if ((iVar2 != 0) || (iVar2 = FUN_0c67e3cc(uVar6,uVar10,0xffffffff,0x7fefffff), iVar2 != 0))
        goto LAB_0c1cb890;
        uVar12 = FUN_0c680438(uVar6);
        *puVar9 = uVar12;
        puVar9 = puVar9 + 1;
        uVar6 = extraout_r1;
        puVar7 = puVar1;
      } while ((undefined4 *)(param_6 + -8) + iVar8 * 2 != puVar1);
    }
    uVar12 = FUN_0c1b4c18(auStack_70,param_7 & 0xf);
    uVar11 = (uint)((ulonglong)uVar12 >> 0x20);
    piVar3 = (int *)uVar12;
  }
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 10)) {
    if ((0xfffffff4 < *(uint *)(param_3 + 0x24)) &&
       (iVar8 = **(int **)(param_3 + 0x20) + -1, **(int **)(param_3 + 0x20) = iVar8, iVar8 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    piVar4 = (int *)FUN_0c67e40c(piVar3,uVar11);
    lVar13 = FUN_0c67ddd8();
    if (lVar13 == CONCAT44(uVar11,piVar3)) {
      *(int **)(param_3 + 0x20) = piVar4;
      *(undefined4 *)(param_3 + 0x24) = 0;
    }
    else {
      piVar4 = (int *)0x0;
      if ((uVar11 & 0x7fffffff) < 0x7ff00000 ||
          0x7ff00000 - (uVar11 & 0x7fffffff) < (uint)(piVar3 == (int *)0x0)) {
        *(int **)(param_3 + 0x20) = piVar3;
        *(uint *)(param_3 + 0x24) = uVar11 + 0x8007fff4;
        piVar4 = piVar3;
        if (0xfffffff4 < uVar11 + 0x8007fff4) {
          *piVar3 = *piVar3 + 1;
        }
      }
      else {
        *(undefined4 *)(param_3 + 0x20) = 0;
        *(undefined4 *)(param_3 + 0x24) = 0xfffffff4;
      }
    }
  }
  else {
    piVar4 = (int *)ActResBP(param_1,0x2cb3afc8);
  }
  return piVar4;
}



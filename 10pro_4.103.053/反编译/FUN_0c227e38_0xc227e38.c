// FUN_0c227e38 @ 0xc227e38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c227e38(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                  uint param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 auStack_70 [9];
  
  uVar4 = (uint)((param_7 & 0xf00) == 0);
  puVar14 = auStack_70;
  uVar7 = param_7 & 0xf;
  uVar12 = FUN_0c227088();
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar9 = (param_7 << 0x14) >> 0x1c;
  if ((int)uVar12 < 0) {
LAB_0c227f4a:
    piVar3 = (int *)0x0;
  }
  else {
    if (((int)uVar12 == 0) || (param_5 < 1)) {
LAB_0c227f28:
      piVar6 = (int *)0x0;
      uVar7 = 0x7ff80000;
    }
    else {
      iVar8 = ((param_7 << 0x18) >> 0x1c) - uVar9;
      if (param_5 <= iVar8) {
        iVar8 = param_5;
      }
      if (0 < iVar8) {
        puVar10 = auStack_70 + uVar9;
        puVar11 = (undefined4 *)(param_6 + -8);
        do {
          puVar1 = puVar11 + 2;
          piVar3 = (int *)*puVar1;
          uVar9 = puVar11[3];
          if (uVar9 < 0xfffffff5) {
            if (uVar9 < 3) goto LAB_0c227ebe;
            if (uVar9 + 0xb < 0x12) goto LAB_0c227ea4;
            uVar12 = CONCAT44(uVar9 + 0x7ff8000c,piVar3);
          }
          else {
            *piVar3 = *piVar3 + 1;
LAB_0c227ea4:
            uVar12 = FUN_0c2217d4(param_1,uVar5,piVar3,uVar9,puVar14,uVar7,uVar4);
            iVar2 = (int)((ulonglong)uVar12 >> 0x20);
            if (iVar2 == 6) goto LAB_0c227f4a;
            if (iVar2 + 0xbU < 0x12) {
              if (iVar2 != 0) {
                FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
LAB_0c227ebe:
              uVar12 = FUN_0ca9d338();
            }
            else {
              uVar12 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar12);
            }
          }
          uVar5 = (undefined4)uVar12;
          uVar9 = (uint)((ulonglong)uVar12 >> 0x20) & 0x7fffffff;
          iVar2 = FUN_0ca9d940(uVar5,uVar9,0xffffffff,0x7fefffff);
          if ((iVar2 != 0) || (iVar2 = FUN_0ca9d92c(uVar5,uVar9,0xffffffff,0x7fefffff), iVar2 != 0))
          goto LAB_0c227f28;
          uVar12 = FUN_0ca9f950(uVar5);
          *puVar10 = uVar12;
          puVar10 = puVar10 + 1;
          uVar5 = extraout_r1;
          puVar11 = puVar1;
        } while ((undefined4 *)(param_6 + -8) + iVar8 * 2 != puVar1);
      }
      uVar12 = FUN_0c211260(auStack_70,param_7 & 0xf);
      uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
      piVar6 = (int *)uVar12;
    }
    if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
      piVar3 = (int *)FUN_0c226198(param_1,4,0x2cbe2364);
      return piVar3;
    }
    if ((0xfffffff4 < *(uint *)(param_3 + 0x24)) &&
       (iVar8 = **(int **)(param_3 + 0x20) + -1, **(int **)(param_3 + 0x20) = iVar8, iVar8 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    piVar3 = (int *)FUN_0ca9d96c(piVar6,uVar7);
    lVar13 = FUN_0ca9d338();
    if (lVar13 == CONCAT44(uVar7,piVar6)) {
      *(int **)(param_3 + 0x20) = piVar3;
      *(undefined4 *)(param_3 + 0x24) = 0;
    }
    else {
      piVar3 = (int *)0x0;
      if ((uVar7 & 0x7fffffff) < 0x7ff00000 ||
          0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(piVar6 == (int *)0x0)) {
        *(int **)(param_3 + 0x20) = piVar6;
        *(uint *)(param_3 + 0x24) = uVar7 + 0x8007fff4;
        piVar3 = piVar6;
        if (0xfffffff4 < uVar7 + 0x8007fff4) {
          *piVar6 = *piVar6 + 1;
        }
      }
      else {
        *(undefined4 *)(param_3 + 0x20) = 0;
        *(undefined4 *)(param_3 + 0x24) = 0xfffffff4;
      }
    }
  }
  return piVar3;
}



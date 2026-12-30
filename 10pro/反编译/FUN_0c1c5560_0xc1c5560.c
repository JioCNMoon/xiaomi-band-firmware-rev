// FUN_0c1c5560 @ 0xc1c5560  (thumb)

/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_0c1c5560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_50 = 0;
  uStack_4c = 0x3ff00000;
  if (param_5 != 0) {
    iVar11 = param_5;
    if (6 < param_5) {
      iVar11 = 7;
    }
    if (0 < param_5) {
      puVar10 = &uStack_60;
      iVar8 = 0;
      puVar9 = (undefined4 *)(param_6 + -8);
LAB_0c1c562a:
      do {
        puVar1 = puVar9 + 2;
        piVar4 = (int *)*puVar1;
        uVar5 = puVar9[3];
        if (uVar5 < 0xfffffff5) {
          if (uVar5 < 3) goto LAB_0c1c55e4;
          if (uVar5 + 0xb < 0x12) goto LAB_0c1c55c8;
          uVar12 = CONCAT44(uVar5 + 0x7ff8000c,piVar4);
        }
        else {
          *piVar4 = *piVar4 + 1;
LAB_0c1c55c8:
          uVar12 = FUN_0c1c4fdc(param_1,param_2,piVar4);
          iVar3 = (int)((ulonglong)uVar12 >> 0x20);
          if (iVar3 == 6) {
            return 0x600000000;
          }
          if (iVar3 + 0xbU < 0x12) {
            if (iVar3 != 0) {
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0c1c55e4:
            uVar12 = FUN_0c67ddd8();
          }
          else {
            uVar12 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar12);
          }
        }
        uVar7 = (undefined4)uVar12;
        uVar5 = (uint)((ulonglong)uVar12 >> 0x20) & 0x7fffffff;
        iVar3 = FUN_0c67e3e0(uVar7,uVar5,0xffffffff,0x7fefffff);
        if (iVar3 != 0) {
          return 0xfffffff400000000;
        }
        iVar3 = FUN_0c67e3cc(uVar7,uVar5,0xffffffff,0x7fefffff);
        if (iVar3 != 0) {
          return 0xfffffff400000000;
        }
        uVar12 = FUN_0c680438(uVar7);
        *puVar10 = uVar12;
        puVar10 = puVar10 + 1;
        param_2 = extraout_r1;
        puVar9 = puVar1;
        if (iVar8 != 0) {
LAB_0c1c5622:
          iVar8 = iVar8 + 1;
          if (iVar11 <= iVar8) break;
          goto LAB_0c1c562a;
        }
        uVar7 = (undefined4)uStack_60;
        uVar2 = uStack_60._4_4_;
        uVar12 = FUN_0c67e3b8((undefined4)uStack_60,uStack_60._4_4_,0,0);
        param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) goto LAB_0c1c5622;
        uVar12 = FUN_0c67e390(uVar7,uVar2,0,0x40590000);
        param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) goto LAB_0c1c5622;
        uStack_60 = fusion_center_subscribe_all(uVar7,uVar2,0,0x409db000);
        param_2 = (undefined4)((ulonglong)uStack_60 >> 0x20);
        iVar8 = 1;
      } while (1 < iVar11);
    }
    lVar13 = FUN_0c1b4c18(&uStack_60,0);
    uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
    iVar11 = (int)lVar13;
    uVar5 = FUN_0c67e40c(iVar11,uVar6);
    lVar14 = FUN_0c67ddd8();
    if (lVar14 == lVar13) {
      return (ulonglong)uVar5;
    }
    if ((uVar6 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(iVar11 == 0)
       ) {
      return CONCAT44(uVar6 + 0x8007fff4,iVar11);
    }
  }
  return 0xfffffff400000000;
}



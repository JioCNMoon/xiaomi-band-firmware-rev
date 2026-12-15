// FUN_0c221d58 @ 0xc221d58  (thumb)

/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_0c221d58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
LAB_0c221e22:
      do {
        puVar1 = puVar9 + 2;
        piVar4 = (int *)*puVar1;
        uVar5 = puVar9[3];
        if (uVar5 < 0xfffffff5) {
          if (uVar5 < 3) goto LAB_0c221ddc;
          if (uVar5 + 0xb < 0x12) goto LAB_0c221dc0;
          uVar12 = CONCAT44(uVar5 + 0x7ff8000c,piVar4);
        }
        else {
          *piVar4 = *piVar4 + 1;
LAB_0c221dc0:
          uVar12 = FUN_0c2217d4(param_1,param_2,piVar4);
          iVar3 = (int)((ulonglong)uVar12 >> 0x20);
          if (iVar3 == 6) {
            return 0x600000000;
          }
          if (iVar3 + 0xbU < 0x12) {
            if (iVar3 != 0) {
              FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0c221ddc:
            uVar12 = FUN_0ca9d338();
          }
          else {
            uVar12 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar12);
          }
        }
        uVar7 = (undefined4)uVar12;
        uVar5 = (uint)((ulonglong)uVar12 >> 0x20) & 0x7fffffff;
        iVar3 = FUN_0ca9d940(uVar7,uVar5,0xffffffff,0x7fefffff);
        if (iVar3 != 0) {
          return 0xfffffff400000000;
        }
        iVar3 = FUN_0ca9d92c(uVar7,uVar5,0xffffffff,0x7fefffff);
        if (iVar3 != 0) {
          return 0xfffffff400000000;
        }
        uVar12 = FUN_0ca9f950(uVar7);
        *puVar10 = uVar12;
        puVar10 = puVar10 + 1;
        param_2 = extraout_r1;
        puVar9 = puVar1;
        if (iVar8 != 0) {
LAB_0c221e1a:
          iVar8 = iVar8 + 1;
          if (iVar11 <= iVar8) break;
          goto LAB_0c221e22;
        }
        uVar7 = (undefined4)uStack_60;
        uVar2 = uStack_60._4_4_;
        uVar12 = FUN_0ca9d918((undefined4)uStack_60,uStack_60._4_4_,0,0);
        param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) goto LAB_0c221e1a;
        uVar12 = FUN_0ca9d8f0(uVar7,uVar2,0,0x40590000);
        param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) goto LAB_0c221e1a;
        uStack_60 = FUN_0ca9d0a0(uVar7,uVar2,0,0x409db000);
        param_2 = (undefined4)((ulonglong)uStack_60 >> 0x20);
        iVar8 = 1;
      } while (1 < iVar11);
    }
    lVar13 = FUN_0c211260(&uStack_60,0);
    uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
    iVar11 = (int)lVar13;
    uVar5 = FUN_0ca9d96c(iVar11,uVar6);
    lVar14 = FUN_0ca9d338();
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



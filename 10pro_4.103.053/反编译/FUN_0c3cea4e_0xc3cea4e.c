// FUN_0c3cea4e @ 0xc3cea4e  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c3cea4e(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  int *piVar5;
  byte *unaff_r4;
  byte *pbVar6;
  byte *pbVar7;
  byte *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  byte unaff_r9;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int unaff_r11;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  do {
    uVar8 = unaff_r6 + 0x4000;
    if (unaff_r6 < uVar8) {
      if ((uint)(unaff_r8 - (int)unaff_r4) < 0x4000) {
        if ((int)uVar8 < 0) {
LAB_0c3cec44:
          uVar3 = FUN_0ca47fd4();
          *(char *)(*(short *)(unaff_r4 + (int)param_3) + 0x1b) =
               (char)*(short *)(unaff_r4 + (int)param_3);
          UNRECOVERED_JUMPTABLE = (code *)FUN_0c3a0d60(uVar3,4);
                    /* WARNING: Could not recover jumptable at 0x0c3cec94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar5 = (int *)(*UNRECOVERED_JUMPTABLE)(uVar3,UNRECOVERED_JUMPTABLE,param_3,param_4);
          return piVar5;
        }
        pbVar7 = (byte *)0x3fffffff;
        uVar12 = unaff_r8 - (int)unaff_r5;
        if (uVar12 < 0x3fffffff) {
          uVar11 = uVar12 * 2;
          if (uVar12 * 2 < uVar8) {
            uVar11 = uVar8;
          }
        }
        else {
          uVar11 = 0x7fffffff;
        }
        unaff_r7[3] = uVar12;
        iVar9 = FUN_0c9c1e5c(uVar11);
        pbVar10 = (byte *)(unaff_r6 + iVar9);
        pbVar6 = (byte *)(uVar8 + iVar9);
        bVar13 = pbVar10 != pbVar6;
        if (bVar13) {
          pbVar7 = pbVar10;
        }
        iVar1 = unaff_r7[3];
        unaff_r8 = uVar11 + iVar9;
        while (bVar13) {
          if (pbVar7 != (byte *)0x0) {
            *pbVar7 = unaff_r9;
          }
          pbVar7 = pbVar7 + 1;
          bVar13 = pbVar6 != pbVar7;
        }
        pbVar2 = pbVar10;
        pbVar7 = unaff_r4;
        if (unaff_r4 != unaff_r5) {
          do {
            pbVar7 = pbVar7 + -1;
            param_4 = (byte *)(uint)*pbVar7;
            pbVar2[-1] = *pbVar7;
            pbVar2 = pbVar2 + -1;
          } while (unaff_r5 != pbVar7);
          pbVar10 = pbVar10 + ((int)unaff_r5 - (int)unaff_r4);
        }
        if (unaff_r5 == (byte *)0x0) {
          uVar12 = 0x4000;
          param_3 = (byte *)unaff_r7[0xf];
          unaff_r5 = pbVar10;
        }
        else {
          FUN_0c9c1eac(unaff_r5,iVar1);
          uVar12 = 0x4000;
          param_3 = (byte *)unaff_r7[0xf];
          unaff_r5 = pbVar10;
        }
      }
      else {
        param_4 = unaff_r4 + 0x4000;
        if (unaff_r4 == (byte *)0x0) {
          uRam00000001 = 0;
          unaff_r4 = (byte *)0x2;
        }
        do {
          pbVar6 = unaff_r4 + 1;
          *unaff_r4 = unaff_r9;
          unaff_r4 = pbVar6;
        } while (pbVar6 != param_4);
        uVar12 = 0x4000;
      }
    }
    else {
      uVar12 = 0x4000;
      pbVar6 = unaff_r5 + uVar8;
    }
    do {
      param_3 = param_3 + (int)unaff_r5;
      unaff_r7[0xd] = (int)param_3;
      unaff_r7[0xe] = uVar12;
      uVar8 = FUN_0c28d420(unaff_r7 + 10,0);
      unaff_r4 = pbVar6;
      if (uVar8 < 2) {
        if (uVar8 == 1) {
          iVar9 = unaff_r7[2];
          if (*unaff_r7 == 0) goto LAB_0c3cea0c;
          uVar12 = unaff_r7[0xf];
          uVar8 = (int)pbVar6 - (int)unaff_r5;
          if (uVar12 <= uVar8) {
            if (uVar12 <= uVar8) {
              uVar8 = uVar12;
            }
            goto LAB_0c3ceb8c;
          }
          param_4 = (byte *)(uVar12 - uVar8);
          if ((byte *)(unaff_r8 - (int)pbVar6) < param_4) {
            if (-1 < (int)uVar12) {
              uVar11 = unaff_r8 - (int)unaff_r5;
              if (uVar11 < 0x3fffffff) {
                uVar4 = uVar11 * 2;
                if (uVar11 * 2 < uVar12) {
                  uVar4 = uVar12;
                }
                unaff_r7[3] = uVar4;
              }
              else {
                uVar4 = 0x7fffffff;
                unaff_r7[3] = 0x7fffffff;
              }
              unaff_r7[2] = (int)param_4;
              iVar9 = FUN_0c9c1e5c(uVar4);
              uVar4 = unaff_r7[2];
              pbVar10 = (byte *)(iVar9 + uVar8);
              for (pbVar7 = pbVar10; pbVar7 != (byte *)(uVar12 + iVar9); pbVar7 = pbVar7 + 1) {
                if (pbVar7 != (byte *)0x0) {
                  *pbVar7 = 0;
                }
              }
              if (pbVar6 == unaff_r5) {
                if (unaff_r5 != (byte *)0x0) goto LAB_0c3cec20;
              }
              else {
                pbVar10 = pbVar10 + ((int)unaff_r5 - (int)pbVar6);
                func_0x0c595e30(pbVar10,unaff_r5,uVar8);
                uVar4 = (int)(uVar12 + iVar9) - (int)pbVar10;
LAB_0c3cec20:
                FUN_0c9c1eac(unaff_r5,uVar11);
              }
              unaff_r8 = iVar9 + unaff_r7[3];
              unaff_r5 = pbVar10;
              uVar8 = uVar4;
              goto LAB_0c3ceb8c;
            }
            goto LAB_0c3cec44;
          }
          param_4 = pbVar6 + (int)param_4;
          if (pbVar6 != (byte *)0x0) goto LAB_0c3ceb82;
          if (param_4 != (byte *)0x1) {
            pbVar6 = (byte *)0x1;
LAB_0c3ceb82:
            do {
              pbVar7 = pbVar6 + 1;
              *pbVar6 = 0;
              pbVar6 = pbVar7;
            } while (param_4 != pbVar7);
          }
          uVar8 = (int)param_4 - (int)unaff_r5;
LAB_0c3ceb8c:
          FUN_0c28eba4(unaff_r7 + 10);
          piVar5 = (int *)FUN_0c3a05f8(8,0x3a);
          FUN_0c3a0170(unaff_r7 + 4,unaff_r7[1],unaff_r5,uVar8);
          iVar9 = unaff_r7[5];
          *piVar5 = unaff_r7[4];
          piVar5[1] = iVar9;
          if (unaff_r5 != (byte *)0x0) {
LAB_0c3cea26:
            FUN_0c9c1eac(unaff_r5,unaff_r8 - (int)unaff_r5);
          }
          return piVar5;
        }
      }
      else {
        iVar9 = unaff_r7[2];
        FUN_0c290ebc();
        FUN_0c3ce8f0(3,0x2cc13f08,0x2cc13ee8,0x5f);
        FUN_0c28eba4(unaff_r7 + 10);
LAB_0c3cea0c:
        do {
          iVar9 = iVar9 + 1;
          if (iVar9 == 3) {
            FUN_0c3ce8f0(3,0x2cc13f40,0x2cc13ee8,0x72);
            piVar5 = (int *)0x0;
            if (unaff_r5 == (byte *)0x0) {
              return (int *)0x0;
            }
            goto LAB_0c3cea26;
          }
          param_4 = (byte *)0x38;
          iVar1 = FUN_0c28d238(unaff_r7 + 10,*(undefined4 *)(unaff_r11 + iVar9 * 4),0x2cbe76e4);
        } while (iVar1 != 0);
        *unaff_r7 = 0;
        unaff_r7[2] = iVar9;
      }
      param_3 = (byte *)unaff_r7[0xf];
      unaff_r6 = (int)pbVar6 - (int)unaff_r5;
      uVar12 = unaff_r6 - (int)param_3;
    } while (0x3fff < uVar12);
  } while( true );
}



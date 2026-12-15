// FUN_0c3ce964 @ 0xc3ce964  (thumb)

undefined4 * FUN_0c3ce964(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 *in_stack_00000000;
  undefined1 auStack_d0 [40];
  int iStack_a8;
  byte *pbStack_a4;
  byte *pbStack_a0;
  undefined1 *puStack_9c;
  byte *pbStack_98;
  undefined4 uStack_94;
  byte *pbStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  byte *pbStack_70;
  int aiStack_6c [4];
  byte *pbStack_5c;
  undefined1 auStack_58 [4];
  byte *pbStack_54;
  uint uStack_50;
  byte *pbStack_4c;
  
  if (in_stack_00000000 != (undefined4 *)0x0) {
    uVar16 = FUN_0c3a09f4();
    uStack_84 = (undefined4)uVar16;
    uVar7 = *in_stack_00000000;
    uVar9 = in_stack_00000000[1];
    pbStack_70 = (byte *)0x0;
    iVar1 = FUN_0c3a0100(uStack_84,(int)((ulonglong)uVar16 >> 0x20),uVar7,uVar9);
    if (iVar1 == 6) {
      iVar1 = FUN_0c3a01e0(uStack_84,&pbStack_70,uVar7,uVar9);
      pbStack_90 = pbStack_70;
      FUN_0c3ce8f0(1,0x2cc13eb0,0x2cc13e6c,0x18);
      if (iVar1 != 0) {
        pbVar2 = (byte *)FUN_0c9c1e5c(0x4000);
        pbVar11 = pbVar2 + 0x4000;
        pbVar5 = pbVar2;
        do {
          if (pbVar5 != (byte *)0x0) {
            *pbVar5 = 0;
          }
          pbVar5 = pbVar5 + 1;
        } while (pbVar5 != pbVar11);
        pbVar5 = (byte *)0x0;
        func_0x0c596e18(auStack_58,0);
        iVar10 = 1;
        aiStack_6c[3] = iVar1;
        pbStack_5c = pbStack_70;
        aiStack_6c[0] = iRam2cda5f14;
        aiStack_6c[1] = uRam2cda5f18;
        aiStack_6c[2] = uRam2cda5f1c;
        pbVar13 = pbVar11;
LAB_0c3ce9fa:
        pbVar6 = (byte *)0x38;
        iVar1 = FUN_0c28d238(aiStack_6c + 3,aiStack_6c[(int)pbVar5],0x2cbe76e4,0x38);
        pbVar12 = pbVar13;
        if (iVar1 != 0) goto LAB_0c3cea0c;
        do {
          pbStack_80 = pbVar5;
          iStack_88 = iVar10;
          pbVar5 = pbVar13 + -(int)pbVar2;
          uVar14 = (int)pbVar5 - (int)pbStack_4c;
          pbVar12 = pbVar13;
          if (uVar14 < 0x4000) {
            pbVar12 = pbVar5 + 0x4000;
            if (pbVar5 < pbVar12) {
              if ((uint)((int)pbVar11 - (int)pbVar13) < 0x4000) {
                pbVar4 = pbStack_4c;
                if ((int)pbVar12 < 0) goto LAB_0c3cec44;
                pbVar4 = (byte *)0x3fffffff;
                pbStack_7c = pbVar11 + -(int)pbVar2;
                if (pbStack_7c < (byte *)0x3fffffff) {
                  pbVar11 = (byte *)((int)pbStack_7c * 2);
                  if ((byte *)((int)pbStack_7c * 2) < pbVar12) {
                    pbVar11 = pbVar12;
                  }
                }
                else {
                  pbVar11 = (byte *)0x7fffffff;
                }
                iVar1 = FUN_0c9c1e5c(pbVar11);
                pbVar5 = pbVar5 + iVar1;
                pbVar12 = pbVar12 + iVar1;
                bVar15 = pbVar5 != pbVar12;
                if (bVar15) {
                  pbVar4 = pbVar5;
                }
                pbVar11 = pbVar11 + iVar1;
                while (bVar15) {
                  if (pbVar4 != (byte *)0x0) {
                    *pbVar4 = 0;
                  }
                  pbVar4 = pbVar4 + 1;
                  bVar15 = pbVar12 != pbVar4;
                }
                pbVar3 = pbVar5;
                pbVar4 = pbVar13;
                if (pbVar13 != pbVar2) {
                  do {
                    pbVar4 = pbVar4 + -1;
                    pbVar6 = (byte *)(uint)*pbVar4;
                    pbVar3[-1] = *pbVar4;
                    pbVar3 = pbVar3 + -1;
                  } while (pbVar2 != pbVar4);
                  pbVar5 = pbVar5 + ((int)pbVar2 - (int)pbVar13);
                }
                if (pbVar2 == (byte *)0x0) {
                  uVar14 = 0x4000;
                  pbVar2 = pbVar5;
                }
                else {
                  FUN_0c9c1eac(pbVar2,pbStack_7c);
                  uVar14 = 0x4000;
                  pbVar2 = pbVar5;
                }
              }
              else {
                pbVar6 = pbVar13 + 0x4000;
                if (pbVar13 == (byte *)0x0) {
                  uRam00000001 = 0;
                  pbVar13 = (byte *)0x2;
                }
                do {
                  pbVar12 = pbVar13 + 1;
                  *pbVar13 = 0;
                  pbVar13 = pbVar12;
                } while (pbVar12 != pbVar6);
                uVar14 = 0x4000;
              }
            }
            else {
              uVar14 = 0x4000;
              pbVar12 = pbVar2 + (int)pbVar12;
            }
          }
          pbVar4 = pbStack_4c + (int)pbVar2;
          pbStack_54 = pbVar4;
          uStack_50 = uVar14;
          uVar14 = FUN_0c28d420(aiStack_6c + 3,0);
          pbVar5 = pbStack_80;
          if (1 < uVar14) {
            uStack_8c = FUN_0c290ebc();
            pbStack_90 = pbVar5;
            FUN_0c3ce8f0(3,0x2cc13f08,0x2cc13ee8,0x5f);
            FUN_0c28eba4(aiStack_6c + 3);
            goto LAB_0c3cea96;
          }
          pbVar13 = pbVar12;
          iVar10 = iStack_88;
        } while (uVar14 != 1);
        if (iStack_88 == 0) {
LAB_0c3cea96:
          iVar10 = 0;
          goto LAB_0c3cea0c;
        }
        pbVar5 = pbVar12 + -(int)pbVar2;
        if (pbStack_4c <= pbVar5) {
          if (pbStack_4c <= pbVar5) {
            pbVar5 = pbStack_4c;
          }
          goto LAB_0c3ceb8c;
        }
        pbVar6 = pbStack_4c + -(int)pbVar5;
        if (pbVar11 + -(int)pbVar12 < pbVar6) {
          if ((int)pbStack_4c < 0) {
LAB_0c3cec44:
            uVar9 = 0xc3cec49;
            uVar7 = FUN_0ca47fd4();
            pbVar12 = pbStack_90;
            iStack_a8 = (int)*(short *)(pbVar4 + (int)pbVar13);
            *(char *)(iStack_a8 + 0x1b) = (char)*(short *)(pbVar4 + (int)pbVar13);
            puStack_9c = auStack_d0;
            pbStack_a0 = pbVar5 + -0x27c;
            pbStack_a4 = pbVar2;
            pbStack_98 = pbVar11;
            uStack_94 = uVar9;
            UNRECOVERED_JUMPTABLE = (code *)FUN_0c3a0d60(uVar7,4);
            pbStack_90 = (byte *)**(undefined4 **)pbVar12;
                    /* WARNING: Could not recover jumptable at 0x0c3cec94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar8 = (undefined4 *)
                     (*UNRECOVERED_JUMPTABLE)(uVar7,UNRECOVERED_JUMPTABLE,pbVar4,pbVar6);
            return puVar8;
          }
          uVar14 = (int)pbVar11 - (int)pbVar2;
          if (uVar14 < 0x3fffffff) {
            pbStack_7c = (byte *)(uVar14 * 2);
            if (pbStack_7c < pbStack_4c) {
              pbStack_7c = pbStack_4c;
            }
          }
          else {
            pbStack_7c = (byte *)0x7fffffff;
          }
          pbStack_80 = pbVar6;
          iVar1 = FUN_0c9c1e5c(pbStack_7c);
          pbVar13 = pbVar5 + iVar1;
          for (pbVar11 = pbVar13; pbVar11 != pbStack_4c + iVar1; pbVar11 = pbVar11 + 1) {
            if (pbVar11 != (byte *)0x0) {
              *pbVar11 = 0;
            }
          }
          if (pbVar12 == pbVar2) {
            pbVar5 = pbStack_80;
            if (pbVar2 != (byte *)0x0) goto LAB_0c3cec20;
          }
          else {
            pbVar13 = pbVar13 + ((int)pbVar2 - (int)pbVar12);
            func_0x0c595e30(pbVar13,pbVar2,pbVar5);
            pbVar5 = pbStack_4c + iVar1 + -(int)pbVar13;
LAB_0c3cec20:
            FUN_0c9c1eac(pbVar2,uVar14);
          }
          pbVar11 = pbStack_7c + iVar1;
          pbVar2 = pbVar13;
          goto LAB_0c3ceb8c;
        }
        pbVar6 = pbVar12 + (int)pbVar6;
        if (pbVar12 != (byte *)0x0) goto LAB_0c3ceb82;
        if (pbVar6 != (byte *)0x1) {
          pbVar12 = (byte *)0x1;
LAB_0c3ceb82:
          do {
            pbVar5 = pbVar12 + 1;
            *pbVar12 = 0;
            pbVar12 = pbVar5;
          } while (pbVar6 != pbVar5);
        }
        pbVar5 = pbVar6 + -(int)pbVar2;
LAB_0c3ceb8c:
        FUN_0c28eba4(aiStack_6c + 3);
        puVar8 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
        pbStack_90 = (byte *)0x1;
        FUN_0c3a0170(&uStack_78,uStack_84,pbVar2,pbVar5);
        *puVar8 = uStack_78;
        puVar8[1] = uStack_74;
        goto joined_r0x0c3cea24;
      }
    }
    else {
      pbStack_90 = (byte *)0x2cc13e6c;
      FUN_0c3ce8f0(3,0x2cc13e78,0x2cc13e6c,0x14);
    }
  }
  return (undefined4 *)0x0;
LAB_0c3cea0c:
  pbVar5 = pbVar5 + 1;
  pbVar13 = pbVar12;
  if (pbVar5 == (byte *)0x3) goto code_r0x0c3cea16;
  goto LAB_0c3ce9fa;
code_r0x0c3cea16:
  FUN_0c3ce8f0(3,0x2cc13f40,0x2cc13ee8,0x72);
  puVar8 = (undefined4 *)0x0;
joined_r0x0c3cea24:
  if (pbVar2 != (byte *)0x0) {
    FUN_0c9c1eac(pbVar2,(int)pbVar11 - (int)pbVar2);
  }
  return puVar8;
}



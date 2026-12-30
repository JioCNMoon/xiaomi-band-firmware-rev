// FUN_0c0275ae @ 0xc0275ae  (thumb)

/* WARNING: Instruction at (ram,0x0c02763a) overlaps instruction at (ram,0x0c027638)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c064492: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c064496) */
/* WARNING: Removing unreachable block (ram,0x0c0644a6) */
/* WARNING: Removing unreachable block (ram,0x0c0644a8) */
/* WARNING: Removing unreachable block (ram,0x0c06461c) */
/* WARNING: Removing unreachable block (ram,0x0c064622) */
/* WARNING: Removing unreachable block (ram,0x0c064640) */
/* WARNING: Removing unreachable block (ram,0x0c06462c) */
/* WARNING: Removing unreachable block (ram,0x0c0646f8) */
/* WARNING: Removing unreachable block (ram,0x0c064632) */
/* WARNING: Removing unreachable block (ram,0x0c0646f2) */
/* WARNING: Removing unreachable block (ram,0x0c064634) */
/* WARNING: Removing unreachable block (ram,0x0c0644c8) */
/* WARNING: Removing unreachable block (ram,0x0c06446e) */
/* WARNING: Removing unreachable block (ram,0x0c0646fc) */
/* WARNING: Removing unreachable block (ram,0x0c064704) */
/* WARNING: Removing unreachable block (ram,0x0c0644cc) */
/* WARNING: Removing unreachable block (ram,0x0c0644d0) */
/* WARNING: Removing unreachable block (ram,0x0c0644f6) */
/* WARNING: Removing unreachable block (ram,0x0c0644de) */
/* WARNING: Removing unreachable block (ram,0x0c064618) */
/* WARNING: Removing unreachable block (ram,0x0c0644e6) */
/* WARNING: Removing unreachable block (ram,0x0c0644e8) */
/* WARNING: Removing unreachable block (ram,0x0c0645f8) */
/* WARNING: Removing unreachable block (ram,0x0c06460a) */
/* WARNING: Removing unreachable block (ram,0x0c064612) */

undefined4 FUN_0c0275ae(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  int *unaff_r4;
  uint uVar9;
  undefined4 *unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  undefined4 in_r12;
  uint *puVar10;
  undefined4 in_lr;
  undefined8 *puVar11;
  bool in_ZR;
  bool in_CY;
  char cVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  char cVar15;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 in_d30;
  undefined8 uVar16;
  uint uStack_28;
  undefined4 uStack_24;
  
  puVar10 = &uStack_28;
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    uVar14 = 3 < param_1;
    cVar15 = SBORROW4(param_1,4);
    cVar12 = (int)(param_1 - 4) < 0;
    uVar13 = param_1 == 4;
    uStack_28 = param_1;
    uStack_24 = param_2;
    if (param_1 < 5) {
      puVar11 = (undefined8 *)((uint)*(byte *)(param_1 + 0xc0275c0) * 2 + 0xc0275c0);
      uVar9 = param_1;
      switch(param_1) {
      case 0:
        while ((bool)cVar12) {
code_r0x0c027626:
          if ((bool)uVar13) {
            uRam00000004 = 0xc02762e;
            uRamffffffe4 = 4;
            uRam00000000 = in_lr;
            iRamffffffe8 = param_2;
            uRamffffffec = param_3;
            iRamfffffff0 = param_4;
            iRamfffffff4 = param_2;
            uRamfffffff8 = in_r12;
            puRamfffffffc = puVar10;
          }
          *puVar11 = in_d30;
          puVar11 = (undefined8 *)((int)puVar11 + param_1);
          unaff_r9 = unaff_r9 + param_1 * 0x200000;
          uVar9 = (uint)*unaff_r9;
code_r0x0c027632:
          if (!(bool)cVar12) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *puVar11 = in_d30;
          puVar11 = (undefined8 *)((int)puVar11 + unaff_r8);
          *(char *)(uVar9 + param_1 * 0x100000) = (char)param_2;
        }
        while( true ) {
          uVar16 = func_0x0cdbed00();
          if ((bool)cVar15) {
            uVar16 = *(undefined8 *)(puVar10 + 1);
            param_3 = puVar10[3];
            unaff_r9 = (byte *)puVar10[4];
            unaff_r10 = puVar10[5];
            puVar10 = (uint *)puVar10[6];
          }
          iVar2 = 0xc06478e;
          uVar16 = func_0x0cdc6dd0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          if ((bool)uVar14 && !(bool)uVar13) {
            *(undefined8 *)(iVar2 + 4) = uVar16;
            *(uint *)(iVar2 + 0xc) = param_3;
            *(int *)(iVar2 + 0x10) = unaff_r8;
            *(byte **)(iVar2 + 0x14) = unaff_r9;
            *(uint *)(iVar2 + 0x18) = unaff_r10;
            *(uint **)(iVar2 + 0x1c) = puVar10;
            *(int *)(iVar2 + 0x20) = iVar2;
          }
          iVar2 = 0xc064796;
          uVar16 = func_0x0cdbef10();
          if ((bool)uVar14 && !(bool)uVar13) {
            func_0x0c4c7a70();
            func_0x0c4c8c60(0x2010d348,0xf);
            func_0x0c4c8bd8(0x2010d348,8);
            func_0x0c4c7cc0(0x2010d348,3);
            func_0x0c4c79d0(0x2010d348,3);
            func_0x0c4c8ca0(0x2010d348,3);
            func_0x0c4c7a80(0x2010d348,3);
            func_0x0c4c9398(0x2010d33c);
            *(short *)(unaff_r7 + 2) = (short)unaff_r8;
            *(char *)((int)unaff_r7 + 10) = (char)uVar9;
            func_0x0c4c7e40(0x2010d33c,unaff_r7[2]);
            func_0x0c4c90b8(0x2010d33c,0x4c);
            *(short *)(unaff_r7 + 1) = (short)uVar9;
            *(char *)((int)unaff_r7 + 6) = (char)unaff_r8;
            func_0x0c4c91b8(0x2010d33c,unaff_r7[1]);
            func_0x0c4c8bd8(0x2010d33c,2);
            func_0x0c4c9398(0x2010d330);
            *(short *)unaff_r7 = (short)uVar9;
            *(char *)((int)unaff_r7 + 2) = (char)unaff_r8;
            func_0x0c4c7e40(0x2010d330,*unaff_r7);
            func_0x0c4c9028(0x2010d330,param_2);
            func_0x0c4c7cc0(0x2010d330,unaff_r9);
            func_0x0c4c90b8(0x2010d330,0xff);
            func_0x0c4c8bd8(0x2010d330,0x7fff);
            func_0x0c4c89f0(unaff_r4,0x2010d348,0);
            func_0x0c4c89f0(unaff_r4,0x2010d33c,0x20000);
            func_0x0c4c89f0(unaff_r4,0x2010d330,0x30000);
            uVar1 = PanelModel(unaff_r4,0x20000);
            return uVar1;
          }
          if ((bool)cVar15) break;
          if (!(bool)cVar12) {
            *(undefined8 **)(param_2 + -0xb31) = puVar11;
          }
          if ((bool)cVar15) {
            param_2 = coprocessor_movefromRt(0xb,9,in_cr9);
            iVar2 = coprocessor_movefromRt2(0xb,9,in_cr9);
          }
          iVar8 = (int)((int6)*(int *)(param_4 + 0x24) * (int6)*(short *)(param_3 + 0x10) +
                        (int6)(int)((uint6)((int6)*(int *)(param_4 + 0x28) *
                                            (int6)*(short *)(param_3 + 0xe) +
                                           (int6)(int)((uint6)((int6)*(int *)(param_4 + 0x2c) *
                                                               (int6)*(short *)(param_3 + 0xc) +
                                                              (int6)(int)((uint6)((int6)*(int *)(
                                                  param_4 + 0x30) * (int6)*(short *)(param_3 + 10) +
                                                  (int6)(int)((uint6)((int6)*(int *)(param_4 + 0x34)
                                                                      * (int6)*(short *)(param_3 + 8
                                                                                        ) +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  ((ulonglong)uVar16 >> 0x20) *
                                                  (int6)*(short *)(param_3 + 6) +
                                                  (int6)(int)((uint6)((int6)*(int *)(param_4 + 0x3c)
                                                                      * (int6)*(short *)(param_3 + 4
                                                                                        ) +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  unaff_r7 * (int6)*(short *)(param_3 + 2) +
                                                  (int6)(int)((uint6)((int6)param_2 *
                                                                      (int6)(short)unaff_r4 +
                                                                     (int6)(int)uVar9 * 0x10000) >>
                                                             0x10) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                   >> 0x10) * 0x10000 >> 0x15) + 1;
          iVar4 = iVar8 >> 1;
          if (iVar8 < 0x10000) {
            if (iVar4 + 0x8000 < 0 == SCARRY4(iVar4,0x8000)) {
              uVar6 = (undefined2)iVar4;
            }
            else {
              uVar6 = 0x8000;
            }
            iVar4 = *(int *)((int)puVar10 + 8);
            *(undefined2 *)unaff_r9 = uVar6;
          }
          else {
            iVar4 = *(int *)((int)puVar10 + 8);
            unaff_r9[0] = 0xff;
            unaff_r9[1] = 0x7f;
          }
          uVar9 = (int)uVar16 + iVar4;
          if (unaff_r11 <= (int)uVar9) {
            *(int *)((int)puVar10 + 0x10) =
                 *(int *)((int)puVar10 + 0x10) - *(int *)((int)puVar10 + 0x18);
            *(int *)((int)puVar10 + 0xc) =
                 *(int *)((int)puVar10 + 0xc) + *(int *)((int)puVar10 + 0x18) * 2;
            uVar1 = (*(code *)0x276661)();
            return uVar1;
          }
          cVar15 = SBORROW4(unaff_r11,uVar9);
          unaff_r9 = unaff_r9 + 2;
          iVar3 = (int)((ulonglong)((longlong)(int)(uVar9 & 0xffff) * (longlong)(short)in_r12) >>
                       0x10);
          uVar14 = ((int)uVar9 >> 0xf & 1U) != 0;
          iVar4 = (int)uVar9 >> 0x10;
          cVar12 = iVar4 < 0;
          uVar13 = iVar4 == 0;
          param_4 = unaff_r8 + iVar4 * 4;
          iVar8 = unaff_r10 + iVar3 * 0x12;
          param_3 = unaff_r10 + (iVar2 - iVar3) * 0x12;
          unaff_r4 = (int *)(uint)*(ushort *)(unaff_r10 + (iVar2 - iVar3) * 0x12);
          uVar9 = *(uint *)(param_4 + 0x10);
          param_2 = (int)((uint6)((int6)(int)uVar9 * (int6)*(short *)(iVar8 + 8) +
                                 (int6)(int)((uint6)((int6)*(int *)(param_4 + 0xc) *
                                                     (int6)*(short *)(iVar8 + 6) +
                                                    (int6)(int)((uint6)((int6)*(int *)(param_4 + 8)
                                                                        * (int6)*(short *)(iVar8 + 4
                                                                                          ) +
                                                                       (int6)(int)((uint6)((int6)*(
                                                  int *)(param_4 + 4) * (int6)*(short *)(iVar8 + 2)
                                                  + (int6)(int)((ulonglong)
                                                                ((longlong)
                                                                 *(int *)(unaff_r8 + iVar4 * 4) *
                                                                (longlong)
                                                                *(short *)(unaff_r10 + iVar3 * 0x12)
                                                                ) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                         >> 0x10);
          unaff_r7 = (undefined4 *)(uint)*(ushort *)(iVar8 + 10);
        }
        if (!(bool)cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if ((bool)cVar15) {
          func_0x0cafb3f2();
          coprocessor_load(4,in_cr13,0xc6bfaf2);
          coprocessor_movefromRt(10,7,4,in_cr4,in_cr13);
          if ((bool)uVar13 || cVar12 != cVar15) {
            puVar11 = (undefined8 *)*unaff_r4;
          }
          coprocessor_load(7,in_cr14,0xc6bfb3a);
          coprocessor_movefromRt(10,5,4,in_cr4,in_cr13);
                    /* WARNING: Could not recover jumptable at 0x0c6bf846. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          if ((bool)uVar13 || cVar12 != cVar15) {
            uVar1 = (**(code **)(param_4 + -0xa10))();
            return uVar1;
          }
          if (!(bool)cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (!(bool)cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          func_0x0cafb41e();
          if (cVar12 == cVar15) {
            func_0x0cafcd5a();
          }
          coprocessor_movefromRt(10,7,4,in_cr4,in_cr4);
          if ((bool)uVar13 || cVar12 != cVar15) {
            *(undefined8 **)(param_4 + -0xa10) = puVar11;
          }
          if (cVar12 != cVar15) {
            func_0x0c7fd872();
          }
          if (!(bool)cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (!(bool)cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          func_0x0cafb446();
          coprocessor_load(4,in_cr13,0xc6bfb72);
          coprocessor_function(10,0xf,4,in_cr7,in_cr4,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 1:
        if (!(bool)cVar12) goto code_r0x0c027626;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 2:
        unaff_r10 = 0x1000;
        goto code_r0x0c027626;
      case 3:
        goto code_r0x0c027632;
      case 4:
        uVar5 = 0x800;
      }
    }
    else {
      uVar5 = 0x4000;
    }
    uVar1 = FUN_0c028ce8();
    uVar9 = 0;
    piVar7 = (int *)0x200b26b4;
    do {
      if (*piVar7 != 0) break;
      uVar9 = uVar9 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar9 != 6);
    *(int *)(param_1 * 4 + 0x200b26b4) = param_2;
    FUN_0c023edc(0x3041,(int)&uStack_24 + 2);
    if (param_2 == 0) {
      uVar5 = uStack_24._2_2_ & ~uVar5;
    }
    else {
      uVar5 = uVar5 | uStack_24._2_2_;
    }
    uStack_24 = CONCAT22(uVar5,(undefined2)uStack_24);
    FUN_0c023f8c(0x3041);
    if (param_2 == 0) {
      if (param_1 == uVar9) {
        do {
          if (*(int *)(uVar9 * 4 + 0x200b26b4) != 0) goto LAB_0c027614;
          uVar9 = uVar9 + 1;
        } while (uVar9 != 6);
        uRame000e184 = 0x400;
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
    }
    else if (uVar9 == 6) {
      iVar2 = FUN_0c028d00();
      if (iVar2 == 1) {
        *(undefined4 *)(iRame000ed08 + 0xe8) = 0x29a509;
        DataSynchronizationBarrier(0xf);
      }
      else {
        func_0x0c02952c(0x2a,&UNK_0c220325,0x29a509);
      }
      uRame000e42a = 0xa0;
      uRame000e284 = 0x400;
      uRame000e104 = 0x400;
    }
LAB_0c027614:
    FUN_0c028cf6(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}



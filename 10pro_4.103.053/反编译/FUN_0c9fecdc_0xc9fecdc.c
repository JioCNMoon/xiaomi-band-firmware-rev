// FUN_0c9fecdc @ 0xc9fecdc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c9fecdc(int param_1,int param_2,code *UNRECOVERED_JUMPTABLE,undefined4 param_4,
                  undefined4 param_5,uint param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE_01;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 unaff_r5;
  int *piVar13;
  int *unaff_r6;
  uint uVar14;
  int unaff_r8;
  int unaff_r9;
  undefined8 uVar15;
  undefined1 auStack_80 [4];
  ushort uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  ushort uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  
  uVar9 = param_2 - 0x2801;
  piVar13 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  switch(uVar9) {
  case 0:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (piVar3 = (int *)*piVar13, piVar3 != (int *)0x0))
    {
      UNRECOVERED_JUMPTABLE_01 = (code *)*piVar3;
      break;
    }
    goto code_r0x0c9ff2ba;
  case 1:
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
code_r0x0c9ff38c:
      FUN_0ca3dfe4(0x2ccf7fbc,0x2a9,UNRECOVERED_JUMPTABLE);
code_r0x0c9ff398:
      FUN_0ca3dfe4(0x2ccf7fbc,0x127,piVar13);
code_r0x0c9ff3a4:
      if (uVar9 < 5) {
        uVar6 = 1;
        goto code_r0x0c9fede8;
      }
code_r0x0c9fede6:
      uVar6 = 2;
code_r0x0c9fede8:
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x20) = uVar6;
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x2c) = uStack_60 & 0xffff;
      return unaff_r6;
    }
    iVar10 = *piVar13;
    if (iVar10 == 0) {
      FUN_0ca3dfe4(0x2ccf7fbc,0x58e);
LAB_0c9fec16:
      FUN_0ca3dfe4(0x2ccf7fbc,0x58f);
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
      if (iVar10 == 0) goto LAB_0c9fec16;
      unaff_r5 = 0;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 8) = 0;
      *(undefined4 *)UNRECOVERED_JUMPTABLE = 0;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 4) = 0;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0xc) = 0;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x10) = 0;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14) = 0;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x18) = 0;
      UNRECOVERED_JUMPTABLE[10] = UNRECOVERED_JUMPTABLE[10];
      piVar3 = (int *)(**(code **)(*piVar13 + 4))(*piVar13,(char)piVar13[1],UNRECOVERED_JUMPTABLE);
      if ((int)piVar3 < 0) {
        return piVar3;
      }
      bVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar7 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar10 = piVar13[6];
      unaff_r6 = piVar13;
      if (iVar10 != 0) {
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x18) = *(undefined4 *)(piVar13[5] + 0x4c);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar7);
        }
        return (int *)0x0;
      }
    }
    uVar15 = FUN_0ca3dfe4(0x2ccf7fbc,0xcb);
    puVar2 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
    piVar13 = (int *)uVar15;
    uStack_2c = param_6 >> 0x10 & 0xff;
    uStack_28 = unaff_r5;
    piStack_24 = unaff_r6;
    puStack_20 = &stack0xffffffe8;
    if (iVar10 == -1) {
      piVar3 = (int *)FUN_0c9febbc(piVar13,&uStack_78,0);
      if ((int)piVar3 < 0) {
        return piVar3;
      }
      piVar13 = (int *)(**(code **)*piVar13)((undefined4 *)*piVar13,auStack_80);
      if ((int)piVar13 < 0) {
        return piVar13;
      }
      *puVar2 = uStack_78;
      puVar2[1] = uStack_74;
      *(undefined2 *)(puVar2 + 2) = uStack_70;
      if (uStack_68 != 0) {
        uVar8 = (undefined1)(uStack_68 / uStack_7c);
        goto LAB_0c9fecbc;
      }
    }
    else {
      iVar12 = *piVar13;
      if (*(int *)(iVar12 + 0x18) != 0) {
        func_0x0cbbb510(&uStack_78,0,0x48);
        piVar13 = (int *)(**(code **)(iVar12 + 0x18))(iVar12,iVar10,&uStack_78);
        if (-1 < (int)piVar13) {
          *puVar2 = uStack_78;
          puVar2[1] = uStack_74;
          *(undefined2 *)(puVar2 + 2) = uStack_70;
          if (uStack_60 == 0) {
            uVar8 = 1;
          }
          else {
            uVar8 = (undefined1)(uStack_60 / uStack_68);
          }
          piVar13 = (int *)0x0;
          *(undefined1 *)((int)puVar2 + 10) = uVar8;
          *(undefined1 *)((int)puVar2 + 0xb) = uStack_6e._1_1_;
        }
        return piVar13;
      }
      FUN_0ca3dfe4(0x2ccf7fbc,0x558);
    }
    uVar8 = 1;
LAB_0c9fecbc:
    *(undefined1 *)((int)puVar2 + 10) = uVar8;
    *(undefined1 *)((int)puVar2 + 0xb) = uStack_6e._1_1_;
    return (int *)0x0;
  default:
    UNRECOVERED_JUMPTABLE_01 = *(code **)(*piVar13 + 0x54);
    if (UNRECOVERED_JUMPTABLE_01 == (code *)0x0) {
      return (int *)0xffffffe7;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9fed46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar13 = (int *)(*UNRECOVERED_JUMPTABLE_01)(*piVar13,param_2,UNRECOVERED_JUMPTABLE);
    return piVar13;
  case 6:
    piVar3 = (int *)*piVar13;
    if (piVar3 == (int *)0x0) {
code_r0x0c9ff380:
      FUN_0ca3dfe4(0x2ccf7fbc,0x2f5,piVar3);
      goto code_r0x0c9ff38c;
    }
    UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[4];
    break;
  case 7:
    iVar10 = *piVar13;
    unaff_r8 = *(int *)(param_1 + 0x14);
    if (iVar10 == 0) {
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccf7fbc,0x306);
code_r0x0c9ff374:
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccf7fbc,0x3d5,piVar3);
      goto code_r0x0c9ff380;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar10 + 0x14);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9ff03c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar13 = (int *)(*UNRECOVERED_JUMPTABLE)(iVar10);
      return piVar13;
    }
    goto code_r0x0c9ff2d2;
  case 8:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (iVar10 = *piVar13, iVar10 != 0)) {
      if (*(code **)(iVar10 + 0x18) == (code *)0x0) {
        return (int *)0xffffffe7;
      }
      piVar3 = (int *)(**(code **)(iVar10 + 0x18))
                                (iVar10,UNRECOVERED_JUMPTABLE[10],UNRECOVERED_JUMPTABLE);
      if ((int)piVar3 < 0) {
        return piVar3;
      }
      bVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar7 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if ((byte)UNRECOVERED_JUMPTABLE[10] + 1 < (uint)piVar13[6]) {
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x20) =
             *(undefined4 *)(piVar13[5] + ((byte)UNRECOVERED_JUMPTABLE[10] + 1) * 0x50 + 0x4c);
        bVar1 = (bool)isCurrentModePrivileged();
        if (!bVar1) {
          return (int *)0x0;
        }
        setBasePriority((uint)bVar7);
        return (int *)0x0;
      }
      goto LAB_0c9ff1ec;
    }
    goto code_r0x0c9ff266;
  case 9:
    unaff_r8 = *(int *)(param_1 + 0x14);
    if ((unaff_r8 == 0) || (*piVar13 == 0)) goto code_r0x0c9ff242;
    if (*(int *)(*piVar13 + 0x18) == 0) {
      return (int *)0xffffffe7;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0xffffffff) {
      func_0x0cbbb510(&uStack_68,0,0x48);
      piVar13 = (int *)(**(code **)(*piVar13 + 0x18))(*piVar13,UNRECOVERED_JUMPTABLE,&uStack_68);
      if ((int)piVar13 < 0) {
        return piVar13;
      }
      goto LAB_0c9fefca;
    }
    goto code_r0x0c9ff1f6;
  case 10:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (piVar3 = (int *)*piVar13, piVar3 != (int *)0x0))
    {
      UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[7];
      break;
    }
    goto code_r0x0c9ff25a;
  case 0xb:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (piVar3 = (int *)*piVar13, piVar3 != (int *)0x0))
    {
      UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[8];
      break;
    }
    goto code_r0x0c9ff24e;
  case 0xc:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (piVar3 = (int *)*piVar13, piVar3 != (int *)0x0))
    {
      UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[9];
      break;
    }
    goto code_r0x0c9ff2c6;
  case 0xd:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (piVar3 = (int *)*piVar13, piVar3 != (int *)0x0))
    {
      UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[10];
      break;
    }
    goto code_r0x0c9ff27e;
  case 0xe:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (piVar3 = (int *)*piVar13, piVar3 != (int *)0x0))
    {
      UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[0xb];
      break;
    }
    goto code_r0x0c9ff2a2;
  case 0xf:
    if ((UNRECOVERED_JUMPTABLE == (code *)0x0) || (piVar3 = (int *)*piVar13, piVar3 == (int *)0x0))
    goto code_r0x0c9ff206;
    UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[0xc];
    break;
  case 0x10:
    if ((UNRECOVERED_JUMPTABLE == (code *)0x0) || (piVar3 = (int *)*piVar13, piVar3 == (int *)0x0))
    goto code_r0x0c9ff212;
    UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[0xd];
    break;
  case 0x11:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (piVar3 = (int *)*piVar13, piVar3 != (int *)0x0))
    {
      UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[0xe];
      break;
    }
    goto code_r0x0c9ff272;
  case 0x12:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (*piVar13 != 0)) {
      func_0x0cbbb388(&uStack_68,UNRECOVERED_JUMPTABLE,0x48);
      UNRECOVERED_JUMPTABLE_01 = *(code **)(*piVar13 + 0x3c);
      if (UNRECOVERED_JUMPTABLE_01 != (code *)0x0) {
        (*UNRECOVERED_JUMPTABLE_01)(*piVar13,UNRECOVERED_JUMPTABLE);
      }
      piVar13 = (int *)FUN_0c9fe964(piVar13,&uStack_68,UNRECOVERED_JUMPTABLE[10]);
      return piVar13;
    }
    goto code_r0x0c9ff28a;
  case 0x13:
    piVar3 = (int *)*piVar13;
    if (piVar3 == (int *)0x0) goto code_r0x0c9ff374;
    UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[0x14];
    break;
  case 0x14:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (*piVar13 != 0)) {
      UNRECOVERED_JUMPTABLE_01 = *(code **)(*piVar13 + 0x4c);
joined_r0x0c9fef42:
      if (UNRECOVERED_JUMPTABLE_01 == (code *)0x0) {
        return (int *)0xffffffe7;
      }
      uVar6 = (*UNRECOVERED_JUMPTABLE_01)();
      *(undefined4 *)UNRECOVERED_JUMPTABLE = uVar6;
      return (int *)0x0;
    }
    goto code_r0x0c9ff21e;
  case 0x15:
    piVar3 = (int *)*piVar13;
    if ((piVar3 != (int *)0x0) &&
       (UNRECOVERED_JUMPTABLE_01 = (code *)piVar3[0x11], UNRECOVERED_JUMPTABLE_01 != (code *)0x0))
    goto code_r0x0c9fef10;
    goto code_r0x0c9ff2ae;
  case 0x16:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (*piVar13 != 0)) {
      UNRECOVERED_JUMPTABLE_01 = *(code **)(*piVar13 + 0x48);
      goto joined_r0x0c9fef42;
    }
    FUN_0ca3dfe4(0x2ccf7fbc,0x3f3,0);
code_r0x0c9ff206:
    FUN_0ca3dfe4(0x2ccf7fbc,0x391,0);
code_r0x0c9ff212:
    FUN_0ca3dfe4(0x2ccf7fbc,0x3a2,0);
code_r0x0c9ff21e:
    FUN_0ca3dfe4(0x2ccf7fbc,0x3e4,0);
code_r0x0c9ff22a:
    FUN_0ca3dfe4(0x2ccf7fbc,0x42a,0);
code_r0x0c9ff236:
    FUN_0ca3dfe4(0x2ccf7fbc,0x48b,0);
code_r0x0c9ff242:
    FUN_0ca3dfe4(0x2ccf7fbc,0x318,0);
code_r0x0c9ff24e:
    FUN_0ca3dfe4(0x2ccf7fbc,0x351,0);
code_r0x0c9ff25a:
    FUN_0ca3dfe4(0x2ccf7fbc,0x341,0);
code_r0x0c9ff266:
    FUN_0ca3dfe4(0x2ccf7fbc,0x331,0);
code_r0x0c9ff272:
    FUN_0ca3dfe4(0x2ccf7fbc,0x3b2,0);
code_r0x0c9ff27e:
    FUN_0ca3dfe4(0x2ccf7fbc,0x371,0);
code_r0x0c9ff28a:
    FUN_0ca3dfe4(0x2ccf7fbc,0x3c4,0);
code_r0x0c9ff296:
    FUN_0ca3dfe4(0x2ccf7fbc,0x40c,0);
code_r0x0c9ff2a2:
    FUN_0ca3dfe4(0x2ccf7fbc,0x381,0);
code_r0x0c9ff2ae:
    FUN_0ca3dfe4(0x2ccf7fbc,0x400,0);
code_r0x0c9ff2ba:
    FUN_0ca3dfe4(0x2ccf7fbc,0x299,0);
code_r0x0c9ff2c6:
    FUN_0ca3dfe4(0x2ccf7fbc,0x361,0);
code_r0x0c9ff2d2:
    iVar10 = *(int *)(unaff_r8 + 4);
    piVar3 = (int *)FUN_0c9fec2c(piVar13,&uStack_68,iVar10);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    iVar12 = *(int *)(*piVar13 + 0x58);
    if (iVar12 == 0) {
      return piVar3;
    }
    uVar9 = iVar10 + 1;
    if ((-1 < (int)uVar9) && (uVar9 < *(uint *)(iVar12 + 0x18))) {
      iVar10 = *(int *)(iVar12 + 0x14) + uVar9 * 0x50;
      if (iVar10 == 0) {
        return piVar3;
      }
      uVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar9 & 0xff);
      }
      if ((uint)uStack_60._2_1_ != (uint)(*(int *)(iVar10 + 8) - *(int *)(iVar10 + 0xc)) / 0x48) {
        return piVar3;
      }
      puVar4 = (uint *)(unaff_r8 + 0x10);
      puStack_20 = (undefined1 *)*puVar4;
      if ((*(uint *)(unaff_r8 + 0x14) & 4) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,UNRECOVERED_JUMPTABLE);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0 < (int)puStack_20) {
        uVar9 = *puVar4;
        if ((undefined1 *)uVar9 == puStack_20) {
          bVar1 = (bool)hasExclusiveAccess(puVar4);
          UNRECOVERED_JUMPTABLE = (code *)0x1;
          if (bVar1) {
            UNRECOVERED_JUMPTABLE = (code *)0x0;
            *puVar4 = (int)puStack_20 - 1;
          }
        }
        if ((undefined1 *)uVar9 == puStack_20 && UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return (int *)0x0;
        }
      }
      piVar13 = piRam200b8060;
      uVar14 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar14 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if ((*(uint *)(unaff_r8 + 0x14) & 4) == 0) {
        uVar9 = *puVar4;
        *puVar4 = uVar9 - 1;
        if (0 < (int)uVar9) goto LAB_0ca67d1a;
LAB_0ca67d32:
        unaff_r9 = piVar13[0x1f];
        if (unaff_r9 != 0) goto LAB_0ca67db8;
        piVar13[0x1f] = (int)puVar4;
        *(undefined2 *)((int)piVar13 + 0x52) = 0;
        if (piVar13[0xd] < 1) goto LAB_0ca67dc2;
        FUN_0ca66738(piVar13);
        *(undefined1 *)(piVar13 + 0x12) = 5;
        if (piVar13[0xe] < 1) goto LAB_0ca67dcc;
        for (piVar3 = *(int **)(unaff_r8 + 0x18); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if (piVar3[0xe] < piVar13[0xe]) {
            puVar2 = (undefined4 *)piVar3[1];
            if (puVar2 == (undefined4 *)0x0) {
              *piVar13 = (int)piVar3;
              piVar13[1] = 0;
              piVar3[1] = (int)piVar13;
              *(int **)(unaff_r8 + 0x18) = piVar13;
            }
            else {
              *piVar13 = (int)piVar3;
              piVar13[1] = (int)puVar2;
              *puVar2 = piVar13;
              piVar3[1] = (int)piVar13;
            }
            goto LAB_0ca67d76;
          }
        }
        puVar2 = *(undefined4 **)(unaff_r8 + 0x1c);
        unaff_r9 = 0;
        if (puVar2 == (undefined4 *)0x0) goto LAB_0ca67dd8;
        *piVar13 = 0;
        piVar13[1] = (int)puVar2;
        *puVar2 = piVar13;
        *(int **)(unaff_r8 + 0x1c) = piVar13;
      }
      else {
        uVar5 = *puVar4;
        *puVar4 = uVar5 | 0x80000000;
        uVar5 = uVar5 & 0x7fffffff;
        if (uVar5 != piRam200b8060[0xd]) {
          if ((uVar5 == 0x7fffffff) || (iVar10 = FUN_0ca6682c(uVar5,uVar9), iVar10 == 0)) {
            uVar9 = piVar13[0xd];
            if (*(int *)(unaff_r8 + 0x18) != 0) {
              uVar9 = uVar9 | 0x80000000;
            }
            *puVar4 = uVar9;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar14 & 0xff);
            }
            return (int *)0x0;
          }
          FUN_0ca668c4();
          goto LAB_0ca67d32;
        }
        FUN_0ca3dfe4(0x2ccff348,0x66,0);
LAB_0ca67db8:
        FUN_0ca3dfe4(0x2ccff348,0xb4,0);
LAB_0ca67dc2:
        FUN_0ca3dfe4(0x2ccff348,0xdb,unaff_r9);
LAB_0ca67dcc:
        FUN_0ca3dfe4(0x2ccfef30,0x1f0);
LAB_0ca67dd8:
        *piVar13 = unaff_r9;
        piVar13[1] = 0;
        *(int **)(unaff_r8 + 0x18) = piVar13;
        *(int **)(unaff_r8 + 0x1c) = piVar13;
      }
LAB_0ca67d76:
      FUN_0ca67360(piRam200b8060,piVar13);
      if (*(short *)((int)piVar13 + 0x52) != 0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar14 & 0xff);
        }
        return (int *)-(int)*(short *)((int)piVar13 + 0x52);
      }
LAB_0ca67d1a:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar14 & 0xff);
      }
      return (int *)0x0;
    }
    goto LAB_0c9ff1ec;
  case 0x17:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (*piVar13 != 0)) {
      uStack_68 = *(uint *)UNRECOVERED_JUMPTABLE;
      uStack_64 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 4);
      uStack_60 = *(uint *)(UNRECOVERED_JUMPTABLE + 8);
      uStack_5c = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0xc);
      uStack_58 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x10);
      uStack_54 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14);
      uStack_50 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x18);
      piVar3 = (int *)FUN_0c9fe964(piVar13,&uStack_68,0xffffffff);
      UNRECOVERED_JUMPTABLE_01 = *(code **)(*piVar13 + 0x40);
      if (UNRECOVERED_JUMPTABLE_01 == (code *)0x0) {
        return piVar3;
      }
      if (piVar3 == (int *)0x0) {
        (*UNRECOVERED_JUMPTABLE_01)(*piVar13,UNRECOVERED_JUMPTABLE);
        return (int *)0x0;
      }
      return piVar3;
    }
    goto code_r0x0c9ff296;
  case 0x18:
    if (piVar13 == (int *)0x0) goto code_r0x0c9ff398;
    UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1;
    if ((-1 < (int)UNRECOVERED_JUMPTABLE) && (UNRECOVERED_JUMPTABLE < (code *)piVar13[6])) {
      if (piVar13[5] + (int)UNRECOVERED_JUMPTABLE * 0x50 == 0) {
        return (int *)0xffffffea;
      }
      bVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar7 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0ca4209c();
      bVar1 = (bool)isCurrentModePrivileged();
      if (!bVar1) {
        return (int *)0x0;
      }
      setBasePriority((uint)bVar7);
      return (int *)0x0;
    }
    goto LAB_0c9ff1ec;
  case 0x19:
    piVar13[2] = (uint)(UNRECOVERED_JUMPTABLE + 99) / 100;
    piVar13[3] = 0;
    return (int *)0x0;
  case 0x1a:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) &&
       (puVar2 = (undefined4 *)*piVar13, puVar2 != (undefined4 *)0x0)) {
      if ((code *)*puVar2 == (code *)0x0) {
        return (int *)0xffffffe7;
      }
      piVar3 = (int *)(*(code *)*puVar2)(puVar2,&uStack_70);
      if (-1 < (int)piVar3) {
        piVar13 = (int *)FUN_0c9febbc(piVar13,&uStack_68,0);
        if ((int)piVar13 < 0) {
          return piVar13;
        }
        func_0x0cbbb510(UNRECOVERED_JUMPTABLE + 0x20,0);
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0xc) = uStack_58;
        *(uint *)(UNRECOVERED_JUMPTABLE + 0x18) = (uint)uStack_60._3_1_;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x10) = uStack_54;
        *(uint *)(UNRECOVERED_JUMPTABLE + 0x1c) = (uint)((byte)uStack_70 < 5);
        *(uint *)UNRECOVERED_JUMPTABLE = (uint)uStack_6e;
        *(uint *)(UNRECOVERED_JUMPTABLE + 4) = (uint)uStack_6c;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14) = uStack_50;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 8) = uStack_5c;
        switch((byte)uStack_70) {
        case 0:
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x24) = 1;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x30) = 1;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3c) = 1;
          return piVar13;
        default:
          return piVar13;
        case 3:
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x24) = 8;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x30) = 8;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3c) = 8;
          return piVar13;
        case 10:
          uVar11 = 5;
          uVar6 = 10;
          break;
        case 0xb:
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x20) = 0xb;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x24) = 5;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x2c) = 5;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x30) = 6;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3c) = 5;
          return piVar13;
        case 0xc:
        case 0xd:
          uVar11 = 8;
          uVar6 = 0x10;
          break;
        case 0x15:
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x2c) = 8;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x20) = 0x10;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x44) = 0x18;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x24) = 8;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x30) = 8;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3c) = 8;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x48) = 8;
          return piVar13;
        }
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x20) = uVar6;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x24) = uVar11;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x2c) = uVar11;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x30) = uVar11;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3c) = uVar11;
        return piVar13;
      }
      return piVar3;
    }
    goto code_r0x0c9ff22a;
  case 0x1b:
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) &&
       (puVar2 = (undefined4 *)*piVar13, puVar2 != (undefined4 *)0x0)) {
      if ((code *)*puVar2 == (code *)0x0) {
        return (int *)0xffffffe7;
      }
      piVar3 = (int *)(*(code *)*puVar2)(puVar2,&uStack_70);
      if ((int)piVar3 < 0) {
        return piVar3;
      }
      unaff_r6 = (int *)FUN_0c9febbc(piVar13,&uStack_68,0);
      if ((int)unaff_r6 < 0) {
        return unaff_r6;
      }
      func_0x0cbbb510(UNRECOVERED_JUMPTABLE,0,0x44);
      uVar9 = (uint)(byte)uStack_70;
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x10) = uStack_68;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14) = uStack_64;
      if (0x10 < uVar9 - 0x2e) goto code_r0x0c9ff3a4;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x18) = 2;
      goto code_r0x0c9fede6;
    }
    goto code_r0x0c9ff236;
  case 0x1c:
    iVar10 = *(int *)(*piVar13 + 0x58);
    if (iVar10 == 0) {
      return (int *)0xffffffea;
    }
    UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1;
    if ((-1 < (int)UNRECOVERED_JUMPTABLE) && (UNRECOVERED_JUMPTABLE < *(code **)(iVar10 + 0x18))) {
      iVar10 = *(int *)(iVar10 + 0x14) + (int)UNRECOVERED_JUMPTABLE * 0x50;
      if (iVar10 == 0) {
        return (int *)0xffffffea;
      }
      bVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar7 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      piVar13 = (int *)((uint)(*(int *)(iVar10 + 8) - *(int *)(iVar10 + 0xc)) / 0x48);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar7);
        return piVar13;
      }
      return piVar13;
    }
LAB_0c9ff1ec:
    FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0);
code_r0x0c9ff1f6:
    piVar13 = (int *)0x0;
LAB_0c9fefca:
    *(code **)(unaff_r8 + 4) = UNRECOVERED_JUMPTABLE;
    return piVar13;
  }
  if (UNRECOVERED_JUMPTABLE_01 == (code *)0x0) {
    return (int *)0xffffffe7;
  }
code_r0x0c9fef10:
                    /* WARNING: Could not recover jumptable at 0x0c9fef1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar13 = (int *)(*UNRECOVERED_JUMPTABLE_01)(piVar3,UNRECOVERED_JUMPTABLE);
  return piVar13;
}



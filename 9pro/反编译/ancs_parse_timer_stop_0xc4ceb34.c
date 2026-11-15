// ancs_parse_timer_stop @ 0xc4ceb34  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce32a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ced9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce142: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce0d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cec98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cedc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cee06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cedfc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cedee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cebe0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cedf2) */
/* WARNING: Removing unreachable block (ram,0x0c4cee00) */
/* WARNING: Removing unreachable block (ram,0x0c4cee0a) */
/* WARNING: Removing unreachable block (ram,0x0c4cedc8) */
/* WARNING: Removing unreachable block (ram,0x0c4cec9c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce0dc) */
/* WARNING: Removing unreachable block (ram,0x0c4ce146) */
/* WARNING: Removing unreachable block (ram,0x0c4ceda2) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce32e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce338) */
/* WARNING: Removing unreachable block (ram,0x0c4cebe4) */
/* WARNING: Type propagation algorithm not settling */

uint *******
ancs_parse_timer_stop(uint *******param_1,int param_2,uint *******param_3,uint *******param_4)

{
  byte bVar1;
  uint *******pppppppuVar2;
  uint *******pppppppuVar3;
  int iVar4;
  undefined4 uVar5;
  uint ******ppppppuVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *******pppppppuVar10;
  uint *******pppppppuVar11;
  byte *pbVar12;
  int *piVar13;
  uint *******unaff_r4;
  int *piVar14;
  uint *******unaff_r5;
  byte *pbVar15;
  uint *******pppppppuVar16;
  int *piVar17;
  uint *******unaff_r7;
  uint *******pppppppuVar18;
  uint uVar19;
  uint ******in_lr;
  bool bVar20;
  undefined8 uVar21;
  uint auStack_30 [2];
  uint uStack_28;
  uint *******pppppppuStack_24;
  uint *******pppppppuStack_20;
  
  if (-1 < (int)((uint)bRam200a1744 << 0x1a)) {
    return param_1;
  }
  pppppppuVar10 = param_3;
  pppppppuStack_20 = param_4;
  iVar7 = func_0x0c4cd4ac();
  if (iVar7 == 0) {
    pppppppuVar10 = (uint *******)FUN_0c4ca1c8(0x2c7b2bec);
    if (pppppppuVar10 == (uint *******)0x0) {
      return (uint *******)0x0;
    }
    ppppppuVar6 = (uint ******)0x2c7b30e0;
    pppppppuVar3 = (uint *******)0x2c7b3444;
    pppppppuVar11 = pppppppuStack_20;
    goto SUB_0c0ec318;
  }
  pppppppuVar11 = (uint *******)0x0;
  *(undefined1 *)(iVar7 + 0x544) = 0;
  func_0x0c0e9410(*(undefined4 *)(iVar7 + 0x528));
  uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
  pppppppuVar18 = (uint *******)(iVar7 + 0x404);
  if (2 < uVar8) {
    iVar9 = func_0x0c0eb6d8();
    iVar9 = iVar9 - *(int *)(iVar7 + 0x548);
    ppppppuVar6 = (uint ******)0x2c7b310c;
    in_lr = (uint ******)0xc4cebe5;
    pppppppuVar3 = (uint *******)(iVar9 / 1000);
    param_1 = pppppppuVar10;
    pppppppuVar11 = (uint *******)(iVar9 * 0x10624dd3);
    unaff_r7 = pppppppuVar18;
    register0x00000054 = (BADSPACEBASE *)&pppppppuStack_20;
    goto SUB_0c0ec318;
  }
  if (param_2 == 0) {
    pbVar12 = (byte *)0x200aef6c;
    if (*(char *)(iVar7 + 0x520) == '\0') {
      pppppppuVar10 = (uint *******)0x3;
    }
    else {
      pppppppuVar10 = (uint *******)0x2;
      pbVar12 = (byte *)0x200aefcc;
    }
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if ((((uint *******)(uint)*(ushort *)(pbVar12 + 2) <= param_3) &&
          (param_3 <= (uint *******)(uint)*(ushort *)(pbVar12 + 4))) &&
         (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 6), pbVar15 = pbVar12,
         param_1 == param_4)) goto LAB_0c4cecb4;
      param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x22);
      pbVar15 = pbVar12 + 0x20;
      if (((param_1 <= param_3) &&
          (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x24), param_3 <= param_1)) &&
         (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x26), param_1 == param_4))
      goto LAB_0c4cecb4;
      if (pppppppuVar10 == (uint *******)0x3) {
        param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x42);
        pbVar15 = pbVar12 + 0x40;
        if (((param_1 <= param_3) &&
            (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x44), param_3 <= param_1)) &&
           (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x46), param_1 == param_4))
        goto LAB_0c4cecb4;
      }
      else {
LAB_0c4cedf4:
        pppppppuVar10 = (uint *******)0x3;
      }
    }
    else {
      pbVar15 = pbVar12 + 0x10;
      if (((param_3 < (uint *******)(uint)*(ushort *)(pbVar12 + 0x12)) ||
          ((uint *******)(uint)*(ushort *)(pbVar12 + 0x14) < param_3)) ||
         (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x16), param_1 != param_4)) {
        param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x32);
        pbVar15 = pbVar12 + 0x30;
        if (((param_3 < param_1) ||
            (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x34), param_1 < param_3)) ||
           (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x36), param_1 != param_4)) {
          if (pppppppuVar10 != (uint *******)0x3) goto LAB_0c4cedf4;
          param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x52);
          pbVar15 = pbVar12 + 0x50;
          if (((param_3 < param_1) ||
              (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x54), param_1 < param_3)) ||
             (param_1 = (uint *******)(uint)*(ushort *)(pbVar12 + 0x56), param_1 != param_4))
          goto LAB_0c4cec42;
        }
      }
LAB_0c4cecb4:
      uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (3 < uVar8) {
        ppppppuVar6 = (uint ******)0x2c7b31ac;
        in_lr = (uint ******)0xc4cedf3;
        pppppppuVar3 = (uint *******)0x2c7b341c;
        param_1 = param_3;
        pppppppuVar11 = (uint *******)(uint)*pbVar15;
        unaff_r7 = pppppppuVar18;
        register0x00000054 = (BADSPACEBASE *)&pppppppuStack_20;
        goto SUB_0c0ec318;
      }
      pppppppuVar10 = (uint *******)(uint)*pbVar15;
    }
LAB_0c4cec42:
    pppppppuVar11 = (uint *******)(uint)*(byte *)(iVar7 + 0x521);
    *(char *)(iVar7 + 0x522) = (char)pppppppuVar10;
    if (pppppppuVar11 == pppppppuVar10) {
      uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (3 < uVar8) {
        param_1 = pppppppuVar10;
        func_0x0c0ec318(0x2c7b31cc,0x2c7b3444);
      }
      pppppppuVar3 = (uint *******)FUN_0c4ce17c(pppppppuVar18,pppppppuVar10);
      if (pppppppuVar10 != (uint *******)0x1) {
        if (pppppppuVar10 != (uint *******)0x0) {
          return pppppppuVar3;
        }
        pppppppuVar10 = (uint *******)func_0x0c4cf944(iVar7 + 0x410);
        if (pppppppuVar10 != (uint *******)0x0) {
          return pppppppuVar10;
        }
        uVar19 = FUN_0c4ca1c8(0x2c7b2bec);
        if (3 < uVar19) {
          ppppppuVar6 = (uint ******)0x2c7b3218;
          in_lr = (uint ******)0xc4cee0b;
          pppppppuVar3 = (uint *******)0x2c7b3444;
          unaff_r7 = pppppppuVar18;
          register0x00000054 = (BADSPACEBASE *)&pppppppuStack_20;
          goto SUB_0c0ec318;
        }
        uVar8 = (int)(char)bRam200a1744 >> 0x20 & 3000;
        if (uVar19 < 3) {
          uVar8 = 7000;
        }
        iVar7 = *(int *)(iVar7 + 0x530);
        goto SUB_0c0e9398;
      }
      uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar8 < 4) {
        iVar7 = *(int *)(iVar7 + 0x534);
        uVar8 = 15000;
        goto SUB_0c0e9398;
      }
      ppppppuVar6 = (uint ******)0x2c7b31f0;
      in_lr = (uint ******)0xc4cee01;
      pppppppuVar3 = (uint *******)0x2c7b3444;
      unaff_r7 = pppppppuVar18;
      register0x00000054 = (BADSPACEBASE *)&pppppppuStack_20;
      goto SUB_0c0ec318;
    }
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar8) {
      func_0x0c0ec318(0x2c7b3258,0x2c7b3444,*(undefined1 *)(iVar7 + 0x521));
      pppppppuVar11 = pppppppuVar10;
    }
    unaff_r5 = (uint *******)(uint)*(byte *)(iVar7 + 0x521);
    pppppppuVar10 = (uint *******)FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint *******)0x3 < pppppppuVar10) {
      ppppppuVar6 = (uint ******)0x2c7b2dc0;
      in_lr = (uint ******)0xc4cedc9;
      pppppppuVar3 = (uint *******)0x2c7b33ac;
      param_1 = unaff_r5;
      unaff_r7 = pppppppuVar18;
      register0x00000054 = (BADSPACEBASE *)&pppppppuStack_20;
      goto SUB_0c0ec318;
    }
  }
  else {
    iVar9 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar9 != 0) {
      ppppppuVar6 = (uint ******)0x2c7b3128;
      in_lr = (uint ******)0xc4cec9d;
      pppppppuVar3 = (uint *******)0x2c7b3444;
      param_1 = pppppppuVar10;
      unaff_r7 = pppppppuVar18;
      register0x00000054 = (BADSPACEBASE *)&pppppppuStack_20;
      goto SUB_0c0ec318;
    }
    pppppppuVar10 = (uint *******)(uint)*(byte *)(iVar7 + 0x521);
    if (pppppppuVar10 == (uint *******)(uint)*(byte *)(iVar7 + 0x523)) {
      uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (3 < uVar8) {
        func_0x0c0ec318(0x2c7b3150,0x2c7b3444);
      }
      pppppppuVar2 = pppppppuStack_20;
      bVar1 = *(byte *)(iVar7 + 0x523);
      param_1 = (uint *******)(uint)bVar1;
      pppppppuVar11 = pppppppuStack_20;
      pppppppuVar3 = (uint *******)FUN_0c4ca1c8(0x2c7b2bec);
      if ((uint *******)0x3 < pppppppuVar3) {
        ppppppuVar6 = (uint ******)0x2c7b2bf8;
        in_lr = (uint ******)0xc4ce0dd;
        pppppppuVar3 = (uint *******)0x2c7b3430;
        register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
        goto SUB_0c0ec318;
      }
      if (pppppppuVar18 == (uint *******)0x0) {
        return pppppppuVar3;
      }
      pppppppuVar16 = (uint *******)(uint)*(ushort *)((int)*pppppppuVar18 + 0xe);
      pppppppuVar3 = pppppppuVar16;
      if (param_1 != (uint *******)0x3) {
        if (*(char *)(iVar7 + 0x520) != '\0') {
          iVar9 = 0x200aefcc;
          if (*(char *)(iVar7 + 0x545) == '\0') {
            if ((uint *******)(uint)bRam200aefcc != param_1) {
              if ((uint *******)(uint)bRam200aefec != param_1) goto LAB_0c4ce0c8;
LAB_0c4ce06a:
              iVar9 = iVar9 + 0x20;
            }
LAB_0c4ce06c:
            pppppppuVar10 = (uint *******)(uint)*(ushort *)(iVar9 + 0xe);
            pppppppuVar11 = *(uint ********)(iVar7 + 0x540);
            if ((int)pppppppuVar10 <= (int)pppppppuVar11) {
              pppppppuVar10 = (uint *******)0x0;
              pppppppuVar11 = (uint *******)0x1;
              *(undefined4 *)(iVar7 + 0x540) = 0;
              *(undefined1 *)(iVar7 + 0x545) = 1;
              uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
              if (3 < uVar8) {
                func_0x0c0ec318(0x2c7b2c70);
              }
            }
          }
          else {
            if ((uint *******)(uint)bRam200aefdc == param_1) {
LAB_0c4ce154:
              iVar9 = iVar9 + 0x10;
            }
            else {
              if ((uint *******)(uint)bRam200aeffc != param_1) goto LAB_0c4ce0c8;
LAB_0c4ce0ec:
              iVar9 = iVar9 + 0x30;
            }
LAB_0c4ce0ee:
            pppppppuVar10 = (uint *******)(uint)*(ushort *)(iVar9 + 0xe);
            pppppppuVar11 = *(uint ********)(iVar7 + 0x540);
            if ((int)pppppppuVar10 <= (int)pppppppuVar11) {
              *(undefined4 *)(iVar7 + 0x540) = 0;
              *(undefined1 *)(iVar7 + 0x545) = 0;
              pppppppuVar11 = (uint *******)FUN_0c4ca1c8(0x2c7b2bec);
              if (pppppppuVar11 == (uint *******)0x0) {
                return (uint *******)0x0;
              }
              ppppppuVar6 = (uint ******)0x2c7b2c40;
              param_1 = pppppppuVar10;
              pppppppuVar11 = pppppppuVar2;
              goto SUB_0c0ec318;
            }
          }
          uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
          if (uVar8 < 4) {
            *(byte *)(iVar7 + 0x524) = bVar1;
            uVar8 = (uint)*(ushort *)(iVar9 + 0xc);
            iVar7 = *(int *)(iVar7 + 0x52c);
            goto SUB_0c0e9398;
          }
          ppppppuVar6 = (uint ******)0x2c7b2c94;
          in_lr = (uint ******)0xc4ce147;
          pppppppuVar3 = param_1;
          param_1 = pppppppuVar10;
          unaff_r7 = pppppppuVar16;
          register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
          goto SUB_0c0ec318;
        }
        iVar9 = 0x200aef6c;
        if (*(char *)(iVar7 + 0x545) == '\0') {
          if ((uint *******)(uint)bRam200aef6c != param_1) {
            if ((uint *******)(uint)bRam200aef8c == param_1) goto LAB_0c4ce06a;
            if ((uint *******)(uint)bRam200aefac != param_1) goto LAB_0c4ce0c8;
            iVar9 = 0x200aefac;
          }
          goto LAB_0c4ce06c;
        }
        if ((uint *******)(uint)bRam200aef7c == param_1) goto LAB_0c4ce154;
        if ((uint *******)(uint)bRam200aef9c == param_1) goto LAB_0c4ce0ec;
        if ((uint *******)(uint)bRam200aefbc == param_1) {
          iVar9 = 0x200aefbc;
          goto LAB_0c4ce0ee;
        }
      }
LAB_0c4ce0c8:
      pppppppuVar11 = (uint *******)FUN_0c4ca1c8(0x2c7b2bec);
      if (pppppppuVar11 == (uint *******)0x0) {
        return (uint *******)0x0;
      }
      ppppppuVar6 = (uint ******)0x2c7b2c14;
      param_1 = pppppppuVar10;
      pppppppuVar11 = pppppppuVar2;
      goto SUB_0c0ec318;
    }
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar8) {
      func_0x0c0ec318(0x2c7b3178,0x2c7b3444);
    }
    pppppppuVar11 = (uint *******)0x0;
    *(undefined4 *)(iVar7 + 0x540) = 0;
    *(undefined1 *)(iVar7 + 0x545) = 0;
    unaff_r5 = (uint *******)(uint)*(byte *)(iVar7 + 0x521);
    pppppppuVar10 = (uint *******)FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint *******)0x3 < pppppppuVar10) {
      ppppppuVar6 = (uint ******)0x2c7b2dc0;
      in_lr = (uint ******)0xc4ceda3;
      pppppppuVar3 = (uint *******)0x2c7b33ac;
      param_1 = unaff_r5;
      unaff_r7 = pppppppuVar18;
      register0x00000054 = (BADSPACEBASE *)&pppppppuStack_20;
      goto SUB_0c0ec318;
    }
  }
  if (unaff_r5 == (uint *******)0x3) {
    return pppppppuVar10;
  }
  param_1 = (uint *******)*pppppppuVar18;
  pppppppuVar11 = (uint *******)(uint)*(byte *)(iVar7 + 0x544);
  pppppppuVar10 = (uint *******)(uint)*(ushort *)((int)param_1 + 0xe);
  if (pppppppuVar11 != (uint *******)0x0) {
    uVar21 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint *******)uVar21 < (uint *******)0x4) {
      return (uint *******)uVar21;
    }
    ppppppuVar6 = (uint ******)0x2c7b2cc0;
    pppppppuVar3 = (uint *******)((ulonglong)uVar21 >> 0x20);
    goto SUB_0c0ec318;
  }
  pppppppuVar11 = (uint *******)(uint)*(byte *)(iVar7 + 0x522);
  pppppppuVar3 = pppppppuVar10;
  if (pppppppuVar11 == unaff_r5) {
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar8 < 4) {
      func_0x0c0ec354(*(undefined4 *)(iVar7 + 0x40c));
      piVar13 = *(int **)(iVar7 + 0x51c);
      piVar17 = (int *)(iVar7 + 0x518);
      piVar14 = (int *)piVar13[1];
      if (piVar13 != piVar17) {
        if (unaff_r5 == (uint *******)0x0) {
          do {
            if ((char)piVar13[4] != '\0') {
              if ((code *)piVar13[5] != (code *)0x0) {
                (*(code *)piVar13[5])(*(undefined2 *)((int)*pppppppuVar18 + 0xe),piVar13[3],1);
              }
              if (piVar13[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar9 = *piVar13;
              *(int *)piVar13[1] = iVar9;
              *(int *)(iVar9 + 4) = piVar13[1];
              *piVar13 = 0;
              piVar13[1] = 0;
              func_0x0c0e0aa0(piVar13);
            }
            bVar20 = piVar17 != piVar14;
            piVar13 = piVar14;
            piVar14 = (int *)piVar14[1];
          } while (bVar20);
        }
        else if (unaff_r5 == (uint *******)0x2) {
          do {
            if ((char)piVar13[4] == '\0') {
              if ((code *)piVar13[5] != (code *)0x0) {
                (*(code *)piVar13[5])(*(undefined2 *)((int)*pppppppuVar18 + 0xe),piVar13[3],0);
              }
              if (piVar13[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar9 = *piVar13;
              *(int *)piVar13[1] = iVar9;
              *(int *)(iVar9 + 4) = piVar13[1];
              *piVar13 = 0;
              piVar13[1] = 0;
              func_0x0c0e0aa0(piVar13);
            }
            bVar20 = piVar17 != piVar14;
            piVar13 = piVar14;
            piVar14 = (int *)piVar14[1];
          } while (bVar20);
        }
        else if (((int)unaff_r5 - 1U & 0xff) < 2) {
          do {
            if (*(char *)(iVar7 + 0x520) != '\0') {
              piVar13 = (int *)piVar14[1];
              if (piVar17 != piVar14) goto LAB_0c4ce20c;
              break;
            }
            if ((char)piVar13[4] == '\0') {
              if ((code *)piVar13[5] != (code *)0x0) {
                (*(code *)piVar13[5])(*(undefined2 *)((int)*pppppppuVar18 + 0xe),piVar13[3]);
              }
              if (piVar13[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar9 = *piVar13;
              *(int *)piVar13[1] = iVar9;
              *(int *)(iVar9 + 4) = piVar13[1];
              *piVar13 = 0;
              piVar13[1] = 0;
              func_0x0c0e0aa0(piVar13);
            }
            bVar20 = piVar17 != piVar14;
            piVar13 = piVar14;
            piVar14 = (int *)piVar14[1];
          } while (bVar20);
        }
        else {
          do {
            bVar20 = piVar17 != piVar14;
            piVar14 = (int *)piVar14[1];
          } while (bVar20);
        }
      }
      iVar7 = *(int *)(iVar7 + 0x40c);
SUB_0c0ec37c:
      if (iVar7 == 0) {
        pppppppuVar10 = (uint *******)func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        pppppppuVar10 = (uint *******)func_0x0c03cc28();
      }
      return pppppppuVar10;
    }
    ppppppuVar6 = (uint ******)0x2c7b2ce0;
    in_lr = (uint ******)0xc4ce3f9;
    unaff_r7 = pppppppuVar10;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  if (*(char *)(iVar7 + 0x520) == '\0') {
    iVar9 = 0x200aef6c;
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if ((uint *******)(uint)bRam200aef6c != unaff_r5) {
        if ((uint *******)(uint)bRam200aef8c == unaff_r5) goto LAB_0c4ce398;
        pppppppuVar11 = (uint *******)(uint)bRam200aefac;
        if (pppppppuVar11 != unaff_r5) goto LAB_0c4ce364;
        iVar9 = 0x200aefac;
      }
    }
    else {
      if ((uint *******)(uint)bRam200aef7c == unaff_r5) goto LAB_0c4ce3fa;
      if ((uint *******)(uint)bRam200aef9c == unaff_r5) goto LAB_0c4ce2d6;
      pppppppuVar11 = (uint *******)(uint)bRam200aefbc;
      if (pppppppuVar11 != unaff_r5) goto LAB_0c4ce364;
      iVar9 = 0x200aefbc;
    }
  }
  else {
    iVar9 = 0x200aefcc;
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if ((uint *******)(uint)bRam200aefcc != unaff_r5) {
        pppppppuVar11 = (uint *******)(uint)bRam200aefec;
        if (pppppppuVar11 != unaff_r5) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar9 = iVar9 + 0x20;
      }
    }
    else if ((uint *******)(uint)bRam200aefdc == unaff_r5) {
LAB_0c4ce3fa:
      iVar9 = iVar9 + 0x10;
    }
    else {
      pppppppuVar11 = (uint *******)(uint)bRam200aeffc;
      if (pppppppuVar11 != unaff_r5) {
LAB_0c4ce364:
        pppppppuVar10 = (uint *******)FUN_0c4ca1c8(0x2c7b2bec);
        if (pppppppuVar10 == (uint *******)0x0) {
          return (uint *******)0x0;
        }
        ppppppuVar6 = (uint ******)0x2c7b2c14;
        goto SUB_0c0ec318;
      }
LAB_0c4ce2d6:
      iVar9 = iVar9 + 0x30;
    }
  }
  uVar19 = *(uint *)(iVar9 + 2);
  param_1 = *(uint ********)(iVar9 + 6);
  uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
  pppppppuVar11 = (uint *******)((uint)param_1 & 0xffff);
  if (uVar8 < 4) {
    pppppppuVar11 = (uint *******)&pppppppuStack_20;
    uStack_28 = uVar19;
    pppppppuStack_24 = param_1;
    iVar4 = func_0x0c0e1012(pppppppuVar10,uVar19);
    if (iVar4 == 0) {
      *(char *)(iVar7 + 0x523) = (char)unaff_r5;
      *(undefined1 *)(iVar7 + 0x544) = 1;
      uVar5 = func_0x0c0eb6d8();
      *(undefined4 *)(iVar7 + 0x548) = uVar5;
      uVar8 = (uint)*(ushort *)(iVar9 + 10);
      iVar7 = *(int *)(iVar7 + 0x528);
      in_lr = (uint ******)0xc4ce32f;
      unaff_r4 = pppppppuVar18;
      unaff_r7 = pppppppuVar10;
      register0x00000054 = (BADSPACEBASE *)auStack_30;
SUB_0c0e9398:
      *(uint *******)((int)register0x00000054 + -4) = in_lr;
      *(uint ********)((int)register0x00000054 + -8) = unaff_r7;
      *(uint ********)((int)register0x00000054 + -0xc) = unaff_r5;
      *(uint ********)((int)register0x00000054 + -0x10) = unaff_r4;
      if (iVar7 == 0) {
        func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
        pppppppuVar10 = (uint *******)0x5;
      }
      else {
        *(uint ********)(iVar7 + 0x60) = pppppppuVar18;
        func_0x0c094de8(uRam200ba4d8);
        if (*(char *)(iVar7 + 0x58) == '\x01') {
          *(uint *)((int)register0x00000054 + -0x18) = uVar8;
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x18) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
        }
        pppppppuVar10 = (uint *******)func_0x0c099a74(iVar7,&UNK_0c167841,uVar8);
        if (pppppppuVar10 != (uint *******)0x0) {
          *(uint ********)((int)register0x00000054 + -0x18) = pppppppuVar10;
          func_0x0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e);
          pppppppuVar10 = (uint *******)0x12;
        }
      }
      return pppppppuVar10;
    }
    pppppppuVar10 = (uint *******)FUN_0c4ca1c8(0x2c7b2bec);
    if (pppppppuVar10 == (uint *******)0x0) {
      return (uint *******)0x0;
    }
    ppppppuVar6 = (uint ******)0x2c7b2d4c;
  }
  else {
    ppppppuVar6 = (uint ******)0x2c7b2d10;
    auStack_30[0] = (uint)param_1 >> 0x10;
    in_lr = (uint ******)0xc4ce3d1;
    pppppppuVar3 = (uint *******)(uVar19 & 0xffff);
    param_1 = (uint *******)(uVar19 >> 0x10);
    unaff_r7 = pppppppuVar10;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
  }
SUB_0c0ec318:
  *(uint ********)((int)register0x00000054 + -4) = pppppppuVar11;
  *(uint ********)((int)register0x00000054 + -8) = param_1;
  *(uint ********)((int)register0x00000054 + -0xc) = pppppppuVar3;
  *(uint *******)((int)register0x00000054 + -0x10) = ppppppuVar6;
  *(uint *******)((int)register0x00000054 + -0x14) = in_lr;
  *(uint ********)((int)register0x00000054 + -0x18) = unaff_r7;
  *(uint ********)((int)register0x00000054 + -0x1c) = (uint *******)((int)register0x00000054 + -0xc)
  ;
  pppppppuVar10 = (uint *******)func_0x0c06aeb8(6,*(uint *******)((int)register0x00000054 + -0x10));
  return pppppppuVar10;
LAB_0c4ce20c:
  do {
    bVar20 = piVar17 != piVar13;
    piVar13 = (int *)piVar13[1];
  } while (bVar20);
  iVar7 = *(int *)(iVar7 + 0x40c);
  goto SUB_0c0ec37c;
}



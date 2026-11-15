//  @ 0xc4c8948  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c8978: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8730: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c85c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c840e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c844e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8550: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c85d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8548: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c87c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c87ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8204: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8216: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c828a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c824e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c82e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8280: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c87b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c86bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8850: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8a4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8a24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c89a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c8a28) */
/* WARNING: Removing unreachable block (ram,0x0c4c8a50) */
/* WARNING: Removing unreachable block (ram,0x0c4c8854) */
/* WARNING: Removing unreachable block (ram,0x0c4c86c0) */
/* WARNING: Removing unreachable block (ram,0x0c4c87bc) */
/* WARNING: Removing unreachable block (ram,0x0c4c8284) */
/* WARNING: Removing unreachable block (ram,0x0c4c82ea) */
/* WARNING: Removing unreachable block (ram,0x0c4c8252) */
/* WARNING: Removing unreachable block (ram,0x0c4c828e) */
/* WARNING: Removing unreachable block (ram,0x0c4c821a) */
/* WARNING: Removing unreachable block (ram,0x0c4c8208) */
/* WARNING: Removing unreachable block (ram,0x0c4c87ee) */
/* WARNING: Removing unreachable block (ram,0x0c4c87c8) */
/* WARNING: Removing unreachable block (ram,0x0c4c854c) */
/* WARNING: Removing unreachable block (ram,0x0c4c85d6) */
/* WARNING: Removing unreachable block (ram,0x0c4c8554) */
/* WARNING: Removing unreachable block (ram,0x0c4c8452) */
/* WARNING: Removing unreachable block (ram,0x0c4c8412) */
/* WARNING: Removing unreachable block (ram,0x0c4c85cc) */
/* WARNING: Removing unreachable block (ram,0x0c4c8734) */
/* WARNING: Removing unreachable block (ram,0x0c4c897c) */
/* WARNING: Removing unreachable block (ram,0x0c4c89aa) */
/* WARNING: Removing unreachable block (ram,0x0c4c8258) */
/* WARNING: Removing unreachable block (ram,0x0c4c829e) */
/* WARNING: Removing unreachable block (ram,0x0c4c8270) */
/* WARNING: Removing unreachable block (ram,0x0c4c8276) */
/* WARNING: Removing unreachable block (ram,0x0c4c84bc) */
/* WARNING: Removing unreachable block (ram,0x0c4c849e) */
/* WARNING: Removing unreachable block (ram,0x0c4c84a6) */
/* WARNING: Removing unreachable block (ram,0x0c4c8576) */
/* WARNING: Removing unreachable block (ram,0x0c4c85ce) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c4c8948(int *param_1,int *param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *unaff_r7;
  undefined4 in_lr;
  undefined8 uVar13;
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  code *pcStack_1c;
  
  piVar8 = param_3;
  uVar4 = func_0x0c4ca1c8(0x2c7affb0);
  if (3 < uVar4) {
    uVar3 = 0x2c7b0554;
    in_lr = 0xc4c89ab;
    piVar12 = param_3;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  uVar4 = func_0x0c4cd4ac(param_1);
  if (uVar4 == 0) {
    iVar10 = func_0x0c4ca1c8(0x2c7affb0);
    if (iVar10 == 0) {
      return 0;
    }
    uVar3 = 0x2c7b04e8;
    piVar12 = (int *)0x2c7b091c;
    param_2 = param_1;
    goto SUB_0c0ec318;
  }
  piVar11 = *(int **)(uVar4 + 0x55c);
  if (piVar11 == (int *)0x0) {
    return uVar4;
  }
  if (param_3 == (int *)0x0) {
    uVar13 = func_0x0c4ca1c8(0x2c7affb0);
    if ((int)uVar13 == 0) {
      return 0;
    }
    uVar3 = 0x2c7b058c;
    piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
    param_2 = piVar8;
    goto SUB_0c0ec318;
  }
  param_4 = (int *)piVar11[4];
  if (param_4 != param_3) {
    uVar4 = func_0x0c4ca1c8(0x2c7affb0);
    if (uVar4 < 4) {
      return uVar4;
    }
    uVar3 = 0x2c7b05b8;
    piVar12 = (int *)piVar11[4];
    param_2 = param_3;
    goto SUB_0c0ec318;
  }
  if ((int *)param_3[8] != (int *)0x0) {
    in_lr = 0xc4c897d;
    piVar8 = (int *)param_3[8];
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0e0aa0;
  }
  if ((int)param_2 < 0) {
    iVar10 = func_0x0c4ca1c8(0x2c7affb0);
    if (iVar10 != 0) {
      uVar3 = 0x2c7b05f4;
      in_lr = 0xc4c8a29;
      piVar12 = param_2;
      param_2 = piVar8;
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
      goto SUB_0c0ec318;
    }
    uVar3 = 0xffffffff;
    param_2 = piVar8;
LAB_0c4c8a0e:
    unlock_timeout_handler(param_3,uVar3);
    *(undefined1 *)(piVar11 + 2) = 0;
  }
  else {
    if (param_2 != (int *)0x0) {
      return 0;
    }
    uVar4 = func_0x0c4ca1c8(0x2c7affb0);
    if (3 < uVar4) {
      iVar10 = piVar11[4];
      func_0x0c0ec318(0x2c7b061c,*(undefined2 *)(iVar10 + 0x10),*(undefined2 *)(iVar10 + 0xe),
                      *(undefined2 *)(iVar10 + 0xc));
    }
    param_4 = (int *)piVar11[4];
    param_2 = (int *)(uint)*(ushort *)(param_4 + 4);
    if (((int *)(uint)*(ushort *)(param_4 + 3) <= (int *)(uint)*(ushort *)((int)param_4 + 0xe)) &&
       ((int *)(uint)*(ushort *)((int)param_4 + 0xe) == param_2)) {
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if (3 < (uint)uVar13) {
        uVar3 = 0x2c7b0664;
        in_lr = 0xc4c8a51;
        piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
        goto SUB_0c0ec318;
      }
      uVar3 = 0;
      goto LAB_0c4c8a0e;
    }
    param_2 = (int *)((int)param_2 + 1);
    *(short *)(param_4 + 4) = (short)param_2;
    uVar13 = func_0x0c4ca1c8(0x2c7affb0);
    if (3 < (uint)uVar13) {
      uVar3 = 0x2c7b0418;
      in_lr = 0xc4c8855;
      piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
      goto SUB_0c0ec318;
    }
    if ((piVar11 == (int *)0x0) || (param_4 = (int *)piVar11[4], param_4 == (int *)0x0)) {
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if ((uint)uVar13 < 4) {
        return (uint)uVar13;
      }
      uVar3 = 0x2c7b043c;
      piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
      goto SUB_0c0ec318;
    }
    param_2 = (int *)(uint)*(byte *)(piVar11 + 2);
    if (param_2 == (int *)0x2) {
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if ((uint)uVar13 < 4) {
        return (uint)uVar13;
      }
      uVar3 = 0x2c7b0468;
      piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
      goto SUB_0c0ec318;
    }
    uVar4 = param_4[7];
    if (uVar4 != 0) {
      uVar4 = FUN_0c4c80f4();
      param_4 = (int *)piVar11[4];
    }
    *(short *)((int)param_4 + 0xe) = *(short *)((int)param_4 + 0xe) + 1;
    param_2 = (int *)(uint)*(ushort *)(piVar11[4] + 0xe);
    param_4 = (int *)(uint)*(ushort *)(piVar11[4] + 0xc);
    if (param_4 < param_2) {
      return uVar4;
    }
    uVar4 = func_0x0c4ca1c8(0x2c7affb0);
    if (3 < uVar4) {
      param_4 = (int *)piVar11[4];
      func_0x0c0ec318(0x2c7b0488,*(undefined2 *)((int)param_4 + 0xe));
    }
    uVar13 = func_0x0c4ca1c8(0x2c7affb0);
    if (3 < (uint)uVar13) {
      uVar3 = 0x2c7b02b0;
      in_lr = 0xc4c86c1;
      piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
      goto SUB_0c0ec318;
    }
    if (piVar11 == (int *)0x0) {
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if ((int)uVar13 == 0) {
        return 0;
      }
      uVar3 = 0x2c7b02d4;
      piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
      goto SUB_0c0ec318;
    }
    piVar8 = (int *)piVar11[4];
    if (piVar8 == (int *)0x0) {
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if ((int)uVar13 == 0) {
        return 0;
      }
      uVar3 = 0x2c7b0308;
      piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
      goto SUB_0c0ec318;
    }
    param_4 = (int *)(uint)*(byte *)(piVar11 + 2);
    if (param_4 == (int *)0x2) {
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if ((int)uVar13 == 0) {
        return 0;
      }
      uVar3 = 0x2c7b033c;
      piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
      goto SUB_0c0ec318;
    }
    param_4 = (int *)piVar8[7];
    if (param_4 == (int *)0x0) {
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if ((int)uVar13 != 0) {
        uVar3 = 0x2c7b0364;
        in_lr = 0xc4c87bd;
        piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
        goto SUB_0c0ec318;
      }
      *(undefined1 *)(piVar11 + 2) = 0;
    }
    else {
      uVar4 = (uint)*(byte *)(param_4 + 2);
      if (uVar4 < 2) {
        uVar1 = *(ushort *)((int)piVar8 + 0xe);
        iVar10 = 4;
      }
      else {
        if (uVar4 == 4) {
          iVar10 = 4;
        }
        else if (uVar4 - 2 < 2) {
          iVar10 = 6;
        }
        else {
          iVar10 = 0;
        }
        uVar1 = *(ushort *)((int)piVar8 + 0xe);
      }
      param_2 = (int *)(uint)uVar1;
      iVar5 = iVar10;
      if (param_2 == (int *)0x1) {
        iVar5 = param_4[4] + param_4[6] + iVar10;
      }
      if ((int *)(uint)*(ushort *)(piVar8 + 3) == param_2) {
        iVar5 = iVar5 + 4;
      }
      uVar4 = param_4[8] + iVar5;
      if (0xfff < uVar4) {
        uVar4 = 0x1000;
      }
      piVar12 = (int *)(uVar4 - iVar5);
      iVar5 = func_0x0c0e0a8c(uVar4 + 0xc);
      piVar8[8] = iVar5;
      if (iVar5 == 0) {
        uVar4 = func_0x0c4ca1c8(0x2c7affb0);
        if (uVar4 < 4) {
          if (piVar8 != (int *)0x0) {
            param_2 = (int *)piVar8[2];
            *(undefined1 *)(param_2 + 2) = 0;
            if (-1 < *piVar8) {
              func_0x0c0ec4b4();
              *piVar8 = -1;
            }
            param_4 = (int *)piVar8[7];
            if ((param_4 == (int *)0x0) || (param_4 = (int *)param_4[9], param_4 == (int *)0x0)) {
              uVar13 = func_0x0c4ca1c8(0x2c7affb0);
              if (3 < (uint)uVar13) {
                uVar3 = 0x2c7b00d8;
                in_lr = 0xc4c8253;
                piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
                register0x00000054 = (BADSPACEBASE *)&iStack_28;
                goto SUB_0c0ec318;
              }
            }
            else {
              uVar4 = func_0x0c4ca1c8(0x2c7affb0);
              if (3 < uVar4) {
                uVar3 = 0x2c7b00a4;
                in_lr = 0xc4c828f;
                piVar12 = (int *)0xffffffff;
                register0x00000054 = (BADSPACEBASE *)&iStack_28;
                goto SUB_0c0ec318;
              }
              iVar10 = piVar8[7];
              iStack_28 = -1;
              (**(code **)(iVar10 + 0x24))
                        (*(undefined2 *)(*(int *)piVar8[2] + 0xe),*(undefined1 *)(iVar10 + 8),
                         *(undefined4 *)(iVar10 + 0xc),*(undefined4 *)(iVar10 + 0x10));
              *(undefined4 *)(piVar8[7] + 0x24) = 0;
            }
            piVar12 = (int *)piVar8[7];
            if (piVar12 == (int *)0x0) {
              if (piVar8[8] != 0) {
                func_0x0c0e0aa0();
                piVar8[8] = 0;
              }
              FUN_0c4c8018(piVar8);
              *(undefined4 *)(piVar8[2] + 0x10) = 0;
            }
            else if ((int *)piVar12[3] == (int *)0x0) {
              if (piVar12[5] != 0) {
                func_0x0c0e0aa0();
                piVar12 = (int *)piVar8[7];
              }
              piVar8 = piVar12;
              in_lr = 0xc4c821b;
              register0x00000054 = (BADSPACEBASE *)&iStack_28;
            }
            else {
              in_lr = 0xc4c8209;
              piVar8 = (int *)piVar12[3];
              register0x00000054 = (BADSPACEBASE *)&iStack_28;
            }
            goto SUB_0c0e0aa0;
          }
          uVar13 = func_0x0c4ca1c8(0x2c7affb0);
          if ((int)uVar13 == 0) {
            return 0;
          }
          uVar3 = 0x2c7b0024;
          piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
        }
        else {
          uVar3 = 0x2c7afff8;
          in_lr = 0xc4c8285;
          piVar12 = piVar8;
          register0x00000054 = (BADSPACEBASE *)&iStack_28;
        }
        goto SUB_0c0ec318;
      }
      *(int *)(iVar5 + 4) = iVar10;
      *(undefined4 *)(piVar8[8] + 8) = 0;
      *(int **)piVar8[8] = piVar8;
      iVar10 = piVar8[8];
      uVar4 = (uint)*(byte *)(piVar8[7] + 8);
      if ((uVar4 < 2) || (uVar4 == 4)) {
        *(short *)(iVar10 + 0xc) = (short)piVar8[3];
        *(undefined2 *)(iVar10 + 0xe) = *(undefined2 *)((int)piVar8 + 0xe);
        iVar10 = piVar8[8];
      }
      else if (uVar4 - 2 < 2) {
        *(undefined1 *)(iVar10 + 0xc) = 0;
        if (*(char *)(piVar8[7] + 8) == '\x02') {
          uVar6 = 0x81;
        }
        else {
          uVar6 = 0x82;
        }
        *(undefined1 *)(iVar10 + 0xd) = uVar6;
        *(short *)(iVar10 + 0xe) = (short)piVar8[3];
        *(undefined2 *)(iVar10 + 0x10) = *(undefined2 *)((int)piVar8 + 0xe);
        iVar10 = piVar8[8];
      }
      param_2 = (int *)(uint)*(ushort *)((int)piVar8 + 0xe);
      iVar5 = *(int *)(iVar10 + 4);
      piVar11 = (int *)(iVar10 + 0xc);
      param_4 = piVar11;
      if (param_2 == (int *)0x1) {
        uVar4 = func_0x0c4ca1c8(0x2c7affb0);
        if (4 < uVar4) {
          param_4 = (int *)piVar8[7];
          uVar3 = 0x2c7b0398;
          in_lr = 0xc4c87ef;
          piVar12 = (int *)param_4[4];
          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
          goto SUB_0c0ec318;
        }
        param_2 = *(int **)(piVar8[7] + 0x10);
        if (param_2 != (int *)0x0) {
          func_0x0c4349f0((int)piVar11 + *(int *)(piVar8[8] + 8) + iVar5,
                          *(undefined4 *)(piVar8[7] + 0xc));
          param_2 = (int *)piVar8[8];
          param_2[2] = param_2[2] + *(int *)(piVar8[7] + 0x10);
        }
        uVar4 = func_0x0c4ca1c8(0x2c7affb0);
        if (4 < uVar4) {
          param_4 = (int *)piVar8[7];
          uVar3 = 0x2c7b03b8;
          in_lr = 0xc4c87c9;
          piVar12 = (int *)param_4[6];
          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
          goto SUB_0c0ec318;
        }
        param_4 = (int *)piVar8[7];
        param_2 = (int *)param_4[6];
        if (param_2 != (int *)0x0) {
          func_0x0c4349f0((int)piVar11 + *(int *)(piVar8[8] + 8) + iVar5,param_4[5]);
          param_2 = (int *)piVar8[8];
          param_4 = (int *)(param_2[2] + *(int *)(piVar8[7] + 0x18));
          param_2[2] = (int)param_4;
        }
      }
      if (piVar12 != (int *)0x0) {
        uVar4 = func_0x0c4ca1c8(0x2c7affb0);
        if (uVar4 < 4) {
          iStack_28 = *piVar8;
          iStack_24 = (int)piVar11 + *(int *)(piVar8[8] + 8) + iVar5;
          pcStack_1c = (code *)0xc548471;
          piStack_20 = piVar12;
          if (iStack_28 == 0x3f3f3f3f) {
            func_0x0c06b56e(0x200a095c);
            for (iVar10 = iRam200a093c; iVar10 != 0x200a0938; iVar10 = *(int *)(iVar10 + 4)) {
              if (*(int *)(iVar10 + 0xc) == 0x3f3f3f3f) {
                func_0x0c03cc28(0x200a095c);
                piVar8 = (int *)(*(int *)(iVar10 + 0x20) - *(int *)(iVar10 + 0x24));
                if (piStack_20 <= piVar8) {
                  piVar8 = piStack_20;
                }
                func_0x0c4349f0(iStack_24,*(int *)(iVar10 + 0x1c) + *(int *)(iVar10 + 0x24),piVar8);
                *(int *)(iVar10 + 0x24) = *(int *)(iVar10 + 0x24) + (int)piVar8;
                if (pcStack_1c == (code *)0x0) {
                  return 0;
                }
                (*pcStack_1c)(iStack_28,piVar8);
                return 0;
              }
            }
            func_0x0c03cc28(0x200a095c);
          }
          else {
            puVar2 = (undefined4 *)FUN_0c071170(0x10);
            if (puVar2 != (undefined4 *)0x0) {
              func_0x0c4349f0(puVar2,&iStack_28,0x10);
              iVar10 = iRam200ba4d8;
              iStack_30 = puVar2[1];
              uStack_2c = puVar2[2];
              uRam200bb03c = *puVar2;
              uRam200baf84 = 6;
              uRam200bafa0 = 3;
              uRam200bafac = 0;
              uRam200bafb0 = 0;
              uRam200bafb4 = 0;
              uRam200bb038 = 0;
              puRam200bafa8 = &UNK_0c167b95;
              iRam200bafa4 = iRam200ba4d8;
              uRam200bb048 = 1;
              uRam200bb04c = 0x200bb084;
              puRam200baf80 = puVar2;
              func_0x0c4349f0(0x200bb084,&iStack_30,8);
              uRam200bb050 = 0xffffffff;
              uRam200bb054 = 0xffffffff;
              *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
              puStack_38 = &UNK_0c11b9c1;
              func_0x0c096d40(iVar10,0x200bb070,1,&UNK_0c11cea1);
            }
          }
          return 0;
        }
        uVar3 = 0x2c7b03dc;
        in_lr = 0xc4c8735;
        param_2 = (int *)*piVar8;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
        goto SUB_0c0ec318;
      }
      piVar12 = (int *)*piVar8;
      uVar4 = func_0x0c4ca1c8(0x2c7affb0);
      if (3 < uVar4) {
        uVar3 = 0x2c7b01a4;
        in_lr = 0xc4c854d;
        param_2 = (int *)0x0;
        register0x00000054 = (BADSPACEBASE *)auStack_40;
        goto SUB_0c0ec318;
      }
      iVar10 = FUN_0c4c80b4(piVar12);
      if (iVar10 == 0) {
        uVar13 = func_0x0c4ca1c8(0x2c7affb0);
        piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 == 0) {
          return 0;
        }
        uVar3 = 0x2c7b01d0;
        goto SUB_0c0ec318;
      }
      piVar11 = *(int **)(iVar10 + 8);
      if (piVar11 == (int *)0x0) {
        uVar13 = func_0x0c4ca1c8(0x2c7affb0);
        piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 == 0) {
          return 0;
        }
        uVar3 = 0x2c7b01f4;
        goto SUB_0c0ec318;
      }
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if (2 < (uint)uVar13) {
        uVar3 = 0x2c7b0238;
        in_lr = 0xc4c8555;
        piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
        unaff_r7 = piVar11;
        register0x00000054 = (BADSPACEBASE *)auStack_40;
        goto SUB_0c0ec318;
      }
      iVar5 = *(int *)(iVar10 + 0x20);
      if (iVar5 != 0) {
        iVar5 = iVar5 + 0xc + *(int *)(iVar5 + 4);
        *(undefined4 *)(*(int *)(iVar10 + 0x1c) + 0x20) =
             *(undefined4 *)(*(int *)(iVar10 + 0x1c) + 0x20);
        uStack_34 = func_0x0c4c9888(iVar5,*(undefined4 *)(*(int *)(iVar10 + 0x20) + 8),
                                    *(undefined4 *)(iVar10 + 0x14));
        *(uint *)(iVar10 + 0x14) = uStack_34;
        if (*(short *)(iVar10 + 0xe) == *(short *)(iVar10 + 0xc)) {
          uStack_34 = ~uStack_34;
          puStack_3c = &uStack_34;
          func_0x0c4349f0(*(int *)(*(int *)(iVar10 + 0x20) + 8) + iVar5,puStack_3c,4);
          *(int *)(*(int *)(iVar10 + 0x20) + 8) = *(int *)(*(int *)(iVar10 + 0x20) + 8) + 4;
          puVar2 = puStack_3c;
        }
        else {
          puVar2 = &uStack_34;
        }
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        uVar4 = (uint)*(byte *)(*(int *)(iVar10 + 0x1c) + 8);
        if (uVar4 < 5) {
          uVar6 = *(undefined1 *)(uVar4 + 0x2c7b08f4);
        }
        else {
          uVar6 = 2;
        }
        uStack_34 = (uint)CONCAT11(2,uVar6);
        iVar5 = *(int *)(iVar10 + 0x20);
        iStack_30 = iVar5 + 0xc;
        piStack_20 = (int *)0xc548949;
        uStack_2c = CONCAT22(uStack_2c._2_2_,
                             (short)*(undefined4 *)(iVar5 + 4) + (short)*(undefined4 *)(iVar5 + 8));
        pcStack_1c = (code *)iVar10;
        uVar4 = func_0x0c4cc844(*piVar11);
        return uVar4;
      }
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if ((int)uVar13 != 0) {
        uVar3 = 0x2c7b0288;
        in_lr = 0xc4c85cd;
        piVar12 = (int *)((ulonglong)uVar13 >> 0x20);
        unaff_r7 = piVar11;
        register0x00000054 = (BADSPACEBASE *)auStack_40;
        goto SUB_0c0ec318;
      }
      unlock_timeout_handler(iVar10,0xffffffff);
      *(undefined1 *)(piVar11 + 2) = 0;
    }
  }
  param_4 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    func_0x0c0ec354(piVar11[1]);
    piVar9 = (int *)((int *)piVar11[3])[1];
    if ((int *)piVar11[3] != piVar9) {
      iVar10 = *piVar9;
      *(int *)piVar9[1] = iVar10;
      *(int *)(iVar10 + 4) = piVar9[1];
      *piVar9 = 0;
      piVar9[1] = 0;
      func_0x0c0ec37c(piVar11[1]);
      uVar4 = (uint)*(byte *)(piVar9 + 2);
      if ((uVar4 < 2) || (uVar4 == 4)) {
        uVar7 = 0xffc;
      }
      else {
        uVar7 = 0xffa;
        if (1 < uVar4 - 2) {
          uVar7 = 0x1000;
        }
      }
      uVar4 = piVar9[7] + piVar9[4] + 4 + piVar9[6];
      param_4 = (int *)(uVar4 / uVar7);
      if (uVar4 != uVar7 * (int)param_4) {
        param_4 = (int *)((int)param_4 + 1);
      }
      piVar8 = (int *)func_0x0c0e0aaa(1,0x24);
      if (piVar8 == (int *)0x0) {
        return 0;
      }
      unaff_r7 = param_4;
      if (piVar8 == piRam200ee41c) {
        func_0x0c0e0aaa(1,0x24);
        in_lr = 0xc4c8453;
        register0x00000054 = (BADSPACEBASE *)&piStack_20;
SUB_0c0e0aa0:
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(int **)((int)register0x00000054 + -8) = unaff_r7;
        uVar4 = func_0x0c070790(piVar8);
        return uVar4;
      }
      *(undefined2 *)((int)piVar8 + 0xe) = 1;
      piVar8[5] = -1;
      *(undefined2 *)(piVar8 + 4) = 1;
      piVar8[2] = (int)piVar11;
      piVar8[7] = (int)piVar9;
      *(short *)(piVar8 + 3) = (short)param_4;
      piRam200ee41c = piVar8;
      iVar10 = func_0x0c0eb6d8();
      piVar8[6] = iVar10;
      uVar4 = func_0x0c4ca1c8(0x2c7affb0);
      if (uVar4 < 4) {
        if (piVar8[7] != 0) {
          FUN_0c4c80f4();
        }
        iVar10 = FUN_0c4c7f58();
        *piVar8 = -1;
        piVar8[1] = iVar10;
        FUN_0c4c7f7c(piVar8);
        piVar11[4] = (int)piVar8;
        *(undefined1 *)(piVar11 + 2) = 1;
        piStack_20 = (int *)0xc548a79;
        uVar4 = func_0x0c0ec588((char)piVar9[2],piVar9[3],piVar9[4],piVar8[1]);
        return uVar4;
      }
      uVar3 = 0x2c7b0164;
      piStack_20 = piVar8;
      in_lr = 0xc4c8413;
      piVar12 = (int *)0x2c7b092c;
      param_2 = (int *)piVar9[7];
      register0x00000054 = (BADSPACEBASE *)&piStack_20;
      goto SUB_0c0ec318;
    }
    func_0x0c0ec37c(piVar11[1]);
    param_4 = (int *)0x0;
    param_2 = (int *)0x0;
    func_0x0c4ce900(*(undefined2 *)(*piVar11 + 0xe),0x2c7b0120);
  }
  uVar4 = func_0x0c4ca1c8(0x2c7affb0);
  if (uVar4 < 4) {
    return uVar4;
  }
  uVar3 = 0x2c7b0130;
  piVar12 = (int *)0x2c7b092c;
SUB_0c0ec318:
  *(int **)((int)register0x00000054 + -4) = param_4;
  *(int **)((int)register0x00000054 + -8) = param_2;
  *(int **)((int)register0x00000054 + -0xc) = piVar12;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  uVar4 = func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return uVar4;
}



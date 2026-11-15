// sports_group_cnt_add @ 0xc162960  (thumb)

/* WARNING: Instruction at (ram,0x0c1e2be0) overlaps instruction at (ram,0x0c1e2bde)
    */
/* WARNING: Removing unreachable block (ram,0x0c1e31fe) */
/* WARNING: Removing unreachable block (ram,0x0c1e3262) */
/* WARNING: Removing unreachable block (ram,0x0c1e3200) */

int * sports_group_cnt_add
                (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                undefined4 param_18)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  ushort uVar12;
  undefined *puVar13;
  int *piVar14;
  uint uVar15;
  byte *pbVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *puVar20;
  uint unaff_r6;
  int *piVar21;
  undefined2 unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int iVar22;
  int unaff_r10;
  uint unaff_r11;
  int in_lr;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  short sStack00000054;
  short sStack00000056;
  undefined4 in_stack_00000068;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 *in_stack_0000009c;
  undefined1 *in_stack_000000a0;
  undefined1 *in_stack_000000a4;
  undefined4 in_stack_000000c4;
  int *in_stack_000000c8;
  ushort uStack00000158;
  byte bStack0000015b;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uVar15 = param_1[4];
  puVar20 = (undefined4 *)((uint)param_2 & 2);
  piVar21 = (int *)-(((int)param_2 << 0x1e) >> 0x1f);
  piVar4 = unaff_r8;
  piVar14 = unaff_r9;
  uVar11 = unaff_r11;
  if ((int)(uVar15 + 0x49) < 0 != SCARRY4(uVar15,0x49)) {
    if ((int)(uVar15 + 0x55) < 0 == SCARRY4(uVar15,0x55)) {
      piVar17 = (int *)(uVar15 + 0x55);
      bVar25 = SBORROW4((int)piVar17,0xb);
      bVar24 = (int)(uVar15 + 0x4a) < 0;
      bVar23 = piVar17 == (int *)0xb;
      puVar13 = &UNK_0c1629a4;
      piVar7 = param_1;
      switch(piVar17) {
      case (int *)0x0:
        goto code_r0x0c1e2bcc;
      case (int *)0x1:
        goto code_r0x0c1e2c06;
      case (int *)0x2:
        goto code_r0x0c1e2c16;
      case (int *)0x3:
      case (int *)0x4:
      case (int *)0x5:
      case (int *)0x6:
      case (int *)0x8:
      case (int *)0x9:
      case (int *)0xa:
code_r0x0c1e2986:
        if (param_1 != (int *)0x0) {
          puVar20[3] = &param_11;
          uVar15 = func_0x0c1ba6ac(param_1,0);
          unaff_r10 = func_0x0c1ba18c(param_1,0);
          unaff_r4 = func_0x0c1ba19a(param_1,0);
          unaff_r9 = (int *)func_0x0c1ba2b8(param_1,0);
          piVar4 = (int *)func_0x0c1ba2c6(param_1,0);
          unaff_r7 = (undefined2)param_1[8];
          param_1[8] = param_1[8] & 0xfffb0000U | 0x40000;
          func_0x0c1c3e7c(&stack0x00000128);
          func_0x0c1ba83a(param_1,0x50000,&stack0x00000128);
          func_0x0c1c3e1c(&stack0x00000064);
          func_0x0c1baae4(param_1,0x50000,&stack0x00000064);
          *(undefined2 *)(param_1 + 8) = unaff_r7;
          *(byte *)((int)param_1 + 0x22) = *(byte *)((int)param_1 + 0x22) & 0xfb;
          param_10._2_2_ = func_0x0c1bbd02(param_1);
          uVar11 = uVar15 & 0xffff;
          param_10._2_2_ =
               (*(short *)((int)param_1 + 0x16) + -1 + (short)unaff_r10 + (short)uVar15) -
               param_10._2_2_;
          uStack_28 = func_0x0c1bbcc8(param_1);
          param_6 = func_0x0c1baf34(param_1,0);
          piVar21 = (int *)0x0;
          piVar7 = (int *)func_0x0c1bf0b8(&stack0x00000090,puVar20);
          unaff_r11 = 0;
          in_stack_000000c4 = 0x50000;
          in_stack_00000098 = 0;
          in_stack_00000094 = 0x2c6837b0;
          in_stack_000000a0 = &stack0x000000d8;
          in_stack_000000a4 = &stack0x00000038;
          goto code_r0x0c1e2a6e;
        }
        return (int *)0x0;
      case (int *)0x7:
        goto code_r0x0c1e2bd8;
      case (int *)0xb:
        while( true ) {
          iVar5 = (int)piVar17 * 2;
          piVar17 = (int *)((int)piVar17 + 1);
          puVar13 = (undefined *)(int)(short)((short)puVar13 + *(short *)((int)puVar20 + iVar5));
          if (((int)param_1 < (int)puVar13) ||
             (piVar21 = (int *)((uint)piVar17 & 0xffff), param_2 <= piVar21)) break;
          puVar20 = (undefined4 *)param_1[0xc];
        }
        sVar2 = func_0x0c1bbd02(param_1);
        sVar1 = *(short *)((int)param_1 + 0x16);
        sVar3 = func_0x0c1ba18c(param_1,0);
        iVar5 = 0;
        piVar4 = (int *)(int)(short)(((param_6._2_2_ - sVar1) + sVar2) - sVar3);
        uVar11 = 0;
        do {
          uVar15 = uVar11;
          if ((uint)*(ushort *)((int)param_1 + 0x26) <= (uVar15 & 0xffff)) break;
          iVar5 = (int)(short)((short)iVar5 + *(short *)(param_1[0xb] + uVar15 * 2));
          uVar11 = uVar15 + 1;
        } while (iVar5 <= (int)piVar4);
        if (((int *)(uint)*(ushort *)(param_1 + 0xd) == piVar21) &&
           ((uint)*(ushort *)((int)param_1 + 0x36) == (uVar15 & 0xffff))) {
          return piVar4;
        }
        *(short *)(param_1 + 0xd) = (short)piVar21;
        *(short *)((int)param_1 + 0x36) = (short)uVar15;
        piVar4 = (int *)func_0x0c1bb38a(param_1);
        return piVar4;
      }
    }
    else {
      pbVar16 = (byte *)(uVar15 + 0x80);
      if (pbVar16 < (byte *)0x7) {
        bVar24 = pbVar16 == (byte *)0x6;
        puVar13 = &UNK_0c1629e0;
        iVar5 = in_lr;
        iVar22 = unaff_r10;
        switch(pbVar16) {
        case (byte *)0x0:
          goto code_r0x0c1e2ab0;
        case (byte *)0x1:
          goto code_r0x0c1e2af8;
        case (byte *)0x2:
          goto code_r0x0c1e2ae8;
        case (byte *)0x3:
          goto code_r0x0c1e2cfc;
        case (byte *)0x4:
        case (byte *)0x5:
          goto code_r0x0c1e2986;
        case (byte *)0x6:
          goto code_r0x0c1e2b0a;
        }
      }
    }
    goto LAB_0c162986;
  }
  if ((int)(uVar15 + 0x2f) < 0 != SCARRY4(uVar15,0x2f)) {
    if ((int)(uVar15 + 0x3b) < 0 == SCARRY4(uVar15,0x3b)) {
      piVar17 = (int *)(uVar15 + 0x3b);
      puVar13 = &UNK_0c162a14;
      switch(piVar17) {
      case (int *)0x0:
        param_1 = (int *)((int)param_1 << 9);
        do {
          func_0x0c1ba580(&param_13,&param_9);
          puVar13 = (undefined *)(((uint)bStack0000015b << 0x1a) >> 0x1b);
          if ((int)((uint)bStack0000015b << 0x1c) < 0) {
            piVar17 = (int *)(int)(short)param_13;
            param_2 = (int *)((int)(short)param_1[5] + (int)piVar14);
code_r0x0c1e2bc0:
            bVar25 = SBORROW4((int)piVar17,(int)param_2);
            bVar24 = (int)piVar17 - (int)param_2 < 0;
            bVar23 = piVar17 == param_2;
            if ((int)param_2 < (int)piVar17) {
              param_2 = (int *)((int)(short)uStack00000158 - ((int)(short)uStack00000158 >> 0x1f));
            }
code_r0x0c1e2bcc:
            if (!bVar23 && bVar24 == bVar25) {
              param_13._0_2_ = (short)piVar17 - (short)((int)param_2 >> 1);
            }
          }
          piVar7 = param_1;
          if ((int)puVar13 << 0x1e < 0) {
code_r0x0c1e2bd8:
            piVar7 = param_1;
            if (*(short *)((int)param_1 + 0x16) + unaff_r10 < (int)param_13._2_2_) {
              param_13._2_2_ = param_13._2_2_ - (short)uStack00000158 / 2;
            }
          }
          param_1 = piVar4;
          piVar4 = param_1;
          if ((int)puVar13 << 0x1c < 0) {
            piVar17 = (int *)(int)(short)piVar7[6];
            param_2 = (int *)(int)(short)param_14;
code_r0x0c1e2c06:
            if ((int)param_2 < (int)piVar17 + (-1 - (int)param_1)) {
              piVar17 = (int *)(int)(short)uStack00000158;
              param_1 = (int *)((int)piVar17 - ((int)piVar17 >> 0x1f));
code_r0x0c1e2c16:
              param_14._0_2_ = ((ushort)piVar17 & 1) + (short)((int)param_1 >> 1) + (short)param_2;
            }
          }
          param_1 = piVar7;
          if ((int)puVar13 << 0x1f < 0) {
code_r0x0c1e2c28:
            if ((int)param_14._2_2_ < (*(short *)((int)param_1 + 0x1a) - unaff_r4) + -1) {
              param_14._2_2_ = (uStack00000158 & 1) + (short)uStack00000158 / 2 + param_14._2_2_;
            }
          }
          if ((*(ushort *)((int)param_1 + 0x36) == unaff_r6) &&
             ((int *)(uint)*(ushort *)(param_1 + 0xd) == unaff_r8)) {
            uVar15 = (uint)*(ushort *)(param_1 + 8);
            uVar12 = (ushort)((uVar15 & 0x60) == 0x20) * 0x20;
            if ((int)(uVar15 << 0x1e) < 0) {
              uVar12 = uVar12 | 2;
            }
            if ((int)(uVar15 << 0x1d) < 0) {
              uVar12 = uVar12 | 4;
            }
            if ((int)(uVar15 << 0x1c) < 0) {
              uVar12 = uVar12 | 8;
            }
            else if (uVar12 == 0) goto code_r0x0c1e2ce0;
            *(ushort *)(param_1 + 8) = uVar12;
            *(byte *)((int)param_1 + 0x22) = *(byte *)((int)param_1 + 0x22) | 4;
            func_0x0c1c3e7c(&stack0x000000d8);
            func_0x0c1c3e1c(&stack0x00000038);
            func_0x0c1ba83a(param_1,0x50000,&stack0x000000d8);
            param_2 = (int *)0x50000;
code_r0x0c1e2cb8:
            func_0x0c1baae4(param_1,param_2,&stack0x00000038);
            *(undefined2 *)(param_1 + 8) = unaff_r7;
            *(byte *)((int)param_1 + 0x22) = *(byte *)((int)param_1 + 0x22) & 0xfb;
            iVar22 = unaff_r10;
          }
          else {
code_r0x0c1e2ce0:
            func_0x0c1ba740(&stack0x000000d8,&stack0x00000128,0x50);
            func_0x0c1ba740(&stack0x00000038,&stack0x00000064,0x2c);
            iVar22 = unaff_r10;
          }
code_r0x0c1e2cfc:
          in_stack_000000c8 =
               (int *)((uint)*(ushort *)(param_1 + 9) * ((uint)piVar21 & 0xffff) + (int)unaff_r8);
          in_stack_0000009c = &param_13;
          func_0x0c1c0ad4(param_1,0x1b,&stack0x00000090);
          func_0x0c1c1a90(puVar20,&stack0x000000d8,&param_13);
          if (*(int *)(param_1[10] + param_5) != 0) {
            sVar1 = func_0x0c1ba2b8(param_1,0x50000);
            sVar2 = func_0x0c1ba2c6(param_1,0x50000);
            uStack_30 = func_0x0c1ba18c(param_1,0x50000);
            param_18._2_2_ = func_0x0c1ba19a(param_1,0x50000);
            param_17._0_2_ = sVar1 + (ushort)param_9;
            param_18._0_2_ = (short)param_10 - sVar2;
            param_17._2_2_ = (short)uStack_30 + param_9._2_2_;
            param_18._2_2_ = param_10._2_2_ - param_18._2_2_;
            func_0x0c1d9f40(&param_8,*(int *)(param_1[10] + param_5) + 1,in_stack_00000068,
                            (int)sStack00000056,(int)sStack00000054,
                            (int)(short)(((short)param_18 + 1) - (short)param_17),(uint)unaff_r9 & 2
                           );
            if (-1 < (int)unaff_r9 << 0x1e) {
              param_18._2_2_ = param_9._2_2_ + (short)unaff_r5;
              sVar1 = (short)((uint)(((int)param_8._2_2_ - ((int)param_8._2_2_ >> 0x1f)) * 0x8000)
                             >> 0x10);
              param_17._2_2_ = param_18._2_2_ - sVar1;
              param_18._2_2_ = param_18._2_2_ + sVar1;
            }
            iVar5 = func_0x0c1d7a44(&param_15,&param_11,&param_9);
            if (iVar5 != 0) {
              puVar20[3] = &param_15;
              func_0x0c1c5d14(puVar20,&stack0x00000038,&param_17,*(int *)(param_1[10] + param_5) + 1
                              ,0);
              puVar20[3] = &param_11;
            }
          }
          piVar7 = (int *)func_0x0c1c0ad4(param_1,0x1c,&stack0x00000090);
          do {
            unaff_r8 = (int *)(uStack_2c + (int)unaff_r8 & 0xffff);
            unaff_r9 = piVar14;
            unaff_r10 = iVar22;
            while (param_2 = (int *)(uint)*(ushort *)(param_1 + 9), piVar14 = unaff_r9,
                  iVar22 = unaff_r10, param_2 <= unaff_r8) {
              piVar21 = (int *)((int)piVar21 + 1);
code_r0x0c1e2a6e:
              unaff_r6 = (uint)piVar21 & 0xffff;
              if (*(ushort *)((int)param_1 + 0x26) <= unaff_r6) {
code_r0x0c1e2a9c:
                puVar20[3] = in_lr;
                return piVar7;
              }
              sVar1 = *(short *)(param_1[0xb] + ((uint)piVar21 & 0xffff) * 2);
              puVar13 = (undefined *)(int)sVar1;
              param_9._2_2_ = param_10._2_2_ + 1;
              param_10._2_2_ = param_10._2_2_ + sVar1;
              if (param_12._2_2_ < param_9._2_2_) goto code_r0x0c1e2a9c;
              param_2 = (int *)(uStack_28 & 0xffff);
              bVar24 = param_6 == 1;
code_r0x0c1e2ab0:
              if (bVar24) {
                param_9._0_2_ =
                     ((((short)param_1[6] + -1) - (short)piVar4) - (short)param_2) - (short)uVar11;
                piVar7 = piVar4;
              }
              else {
                param_10._0_2_ =
                     ((short)param_1[5] + -1 + (short)uVar11 + (short)unaff_r9) - (short)param_2;
                piVar7 = unaff_r9;
              }
              unaff_r5 = (uint)(((int)puVar13 - ((int)puVar13 >> 0x1f)) * 0x8000) >> 0x10;
              unaff_r8 = (int *)0x0;
            }
code_r0x0c1e2ae8:
            unaff_r10 = param_1[10];
            param_5 = unaff_r11 << 2;
            pbVar16 = *(byte **)(unaff_r10 + unaff_r11 * 4);
            if (pbVar16 == (byte *)0x0) {
              unaff_r9 = (int *)0x0;
            }
            else {
code_r0x0c1e2af8:
              unaff_r9 = (int *)(uint)*pbVar16;
            }
            iVar5 = param_1[0xc];
            if (param_6 == 1) {
              pbVar16 = (byte *)(uint)(ushort)param_9;
code_r0x0c1e2b0a:
              param_10._0_2_ = (short)pbVar16 + -1;
              param_9._0_2_ = (short)pbVar16 - *(short *)(iVar5 + (int)unaff_r8 * 2);
            }
            else {
              param_9._0_2_ = (short)param_10 + 1;
              param_10._0_2_ = (short)param_10 + *(short *)(iVar5 + (int)unaff_r8 * 2);
            }
            uVar12 = 0;
            while( true ) {
              piVar7 = (int *)((int)unaff_r8 + (uint)uVar12);
              if ((((int)param_2 + -1 <= (int)piVar7) ||
                  (pbVar16 = *(byte **)(unaff_r10 + (uVar12 + unaff_r11) * 4),
                  pbVar16 == (byte *)0x0)) || ((*pbVar16 & 1) == 0)) break;
              sVar1 = *(short *)(iVar5 + ((int)piVar7 + 1) * 2);
              uVar12 = uVar12 + 1;
              uVar15 = param_6;
              if (param_6 == 1) {
                uVar15 = (uint)(ushort)param_9;
              }
              if (param_6 == 1) {
                param_9._0_2_ = (short)uVar15 - sVar1;
              }
              else {
                param_10._0_2_ = sVar1 + (short)param_10;
              }
            }
            uStack_2c = (uint)(ushort)(uVar12 + 1);
            unaff_r11 = unaff_r11 + (ushort)(uVar12 + 1) & 0xffff;
            unaff_r10 = iVar22;
          } while (param_10._2_2_ < param_11._2_2_);
        } while( true );
      case (int *)0x1:
      case (int *)0x2:
      case (int *)0x6:
      case (int *)0x7:
      case (int *)0x8:
      case (int *)0x9:
        goto code_r0x0c1e2986;
      case (int *)0x3:
        goto code_r0x0c1e2c28;
      case (int *)0x4:
        goto code_r0x0c1e2cb8;
      case (int *)0x5:
        goto code_r0x0c1e2bc0;
      case (int *)0xa:
        piVar14 = (int *)0xc162a13;
        if ((int)param_2 < 0xc162a14) {
          if ((int)piVar17 < (int)piVar21 + -1) {
            piVar14 = (int *)0x0;
            piVar17 = (int *)(uVar15 + 0x3c);
          }
          else {
            piVar14 = (int *)((int)param_2 + -1);
          }
        }
        if ((int)piVar17 < (int)piVar21) {
          puVar19 = (undefined4 *)((uint)piVar17 & ~((int)piVar17 >> 0x1f));
        }
        else {
          puVar19 = (undefined4 *)((int)piVar21 + -1);
        }
        if ((param_1 != piVar14) || (piVar4 = param_1, puVar20 != puVar19)) {
          *(short *)(param_1 + 0xd) = (short)piVar14;
          *(short *)((int)param_1 + 0x36) = (short)puVar19;
          func_0x0c1bb38a(param_1);
          piVar4 = (int *)func_0x0c1c0ad4(param_1,0x1d,0);
        }
        break;
      case (int *)0xb:
        if (((((int *)(uint)*(ushort *)(param_1 + 0xd) == piVar17) ||
             ((int *)(uint)*(ushort *)((int)param_1 + 0x36) == piVar17)) || (param_1 != (int *)0x0))
           || (piVar4 = (int *)func_0x0c1c0ad4(0,0x1d,0), piVar4 == (int *)0x1)) {
          uVar11 = func_0x0c1b9ed0(*puVar20);
          piVar4 = (int *)(uVar11 & 0xfd);
          if (piVar4 == (int *)0x1) {
            param_1[0xd] = -1;
          }
        }
        break;
      default:
        goto LAB_0c162986;
      }
      return piVar4;
    }
LAB_0c162986:
    piVar4 = (int *)common_ecb(param_1,0x2c6628cd,param_1[0xe] - param_1[6]);
    return piVar4;
  }
  if (uVar15 == 0x2f) {
    param_1[0xe] = param_1[0xe] + -1;
    if (*(int *)(*param_1 + 0xf0) == 0) {
      uVar10 = 0x2c66275b;
LAB_0c162b1a:
      piVar4 = (int *)common_ecb(param_1,uVar10);
      return piVar4;
    }
    uVar26 = hr_anim_display(param_1);
    if ((int)uVar26 != 0) {
      return (int *)0xffffffff;
    }
    on_resume(param_1,(int)((ulonglong)uVar26 >> 0x20),param_1[8],param_1[9],0);
    pcVar9 = *(code **)(*param_1 + 0xf0);
    uVar26 = (*pcVar9)(*param_1,pcVar9,param_1[8],param_1[9],param_1[10],param_1[0xb]);
    iVar5 = (int)((ulonglong)uVar26 >> 0x20);
    if (iVar5 == 6) {
      iVar5 = 0;
      if (param_1[0x10] != 0) {
        iVar5 = *(int *)(param_1[0x10] + 0x68);
        if (iVar5 != 0) {
          iVar5 = 1;
        }
        iVar5 = iVar5 << 1;
      }
      iVar22 = *(int *)(*param_1 + 0x18);
      FUN_0c1504b0(*param_1,6,*(undefined4 *)(iVar22 + 0x80),*(undefined4 *)(iVar22 + 0x84),
                   param_1[3],param_1[5],iVar5);
      return (int *)0xffffffff;
    }
    uVar27 = on_resume(param_1,iVar5,(int)uVar26,iVar5,0);
    FUN_0c14c0d0(*param_1,(int)((ulonglong)uVar27 >> 0x20),(int)uVar26,iVar5);
    if ((int)uVar27 != 0) {
      return (int *)0xffffffff;
    }
    FUN_0c1584be(param_1,0x33);
    iVar5 = on_create(param_1);
  }
  else if ((int)uVar15 < 0x30) {
    if (uVar15 != 0x28) goto LAB_0c162986;
    if (((int)param_2 << 0x1d < 0) && (iVar5 = FUN_0c159094(param_1,0,1), iVar5 == -0x5c)) {
      iVar5 = func_0x0c442ba0(param_1,3,0,0,param_1[6],param_1[5]);
    }
    else {
      iVar5 = FUN_0c159328(param_1);
    }
  }
  else {
    if ((uVar15 & 0xffffffdf) != 0x5b) goto LAB_0c162986;
    iVar5 = FUN_0c159094(param_1,&uStack_30,0);
    if (iVar5 == 0x3d) {
      iVar5 = handle_sport_best_data(param_1,0,0,0,uStack_30 & 2,1);
      if (iVar5 < 0) {
        return (int *)0xffffffff;
      }
      goto LAB_0c162c68;
    }
    if (param_1[4] == 0x7b) {
      uStack_2c = 0;
      uVar11 = on_create(param_1);
      if (uVar11 == 0) {
        FUN_0c1584be(param_1,0xb);
        bVar24 = false;
        do {
          if (param_1[4] == 0x7d) {
LAB_0c162e66:
            iVar5 = on_create(param_1,0x7d);
            if (iVar5 == 0) goto LAB_0c162c68;
            break;
          }
          if (param_1[4] == -0x5b) {
            iVar5 = on_create(param_1);
            if (iVar5 != 0) {
              return (int *)0xffffffff;
            }
            iVar5 = controller_init_on_start(param_1);
            if (iVar5 != 0) {
              return (int *)0xffffffff;
            }
            FUN_0c1584be(param_1,7);
            FUN_0c1584be(param_1,0x53);
            setting_page_item_state(param_1,6);
            FUN_0c1584be(param_1,0xe);
            FUN_0c1584be(param_1,0xe);
          }
          else {
            iVar5 = settings_set_disturb_switch_repeat_type(param_1,&uStack_2c,1,1,0);
            if (iVar5 < 0) break;
            if (iVar5 == 1) {
              FUN_0c1584be(param_1,0xb6);
              repeat_end_tc_alarm_callback(param_1,uStack_2c);
              update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
LAB_0c162eac:
              FUN_0c1584be(param_1,0x4c);
              repeat_end_tc_alarm_callback(param_1,uStack_2c);
            }
            else if (param_1[4] == 0x28) {
              if (iVar5 - 2U < 2) {
                uVar15 = iVar5 + 2U & 0xff;
              }
              else {
                uVar15 = 6;
              }
              iVar22 = func_0x0c442ba0(param_1,uVar15);
              if (iVar22 != 0) break;
              if (uStack_2c == 0) {
                FUN_0c1584be(param_1,0x55);
              }
              else {
                FUN_0c1584be(param_1,0x54);
                repeat_end_tc_alarm_callback(param_1,uStack_2c);
              }
              uVar15 = 0;
              if (iVar5 - 2U < 2) {
                uVar15 = iVar5 - 1;
              }
              setting_page_item_state(param_1,uVar15 & 0xff | 4);
            }
            else {
              iVar5 = on_create(param_1,0x3a);
              if ((iVar5 != 0) || (iVar5 = controller_init_on_start(param_1), iVar5 != 0)) break;
              if (uStack_2c == 0) {
                start_btn_cb(param_1);
                FUN_0c1584be(param_1,0x51);
                FUN_0c1584be(param_1,0xe);
              }
              else {
                if (uStack_2c != 0x46) {
                  next_btn_cb(param_1);
                  goto LAB_0c162eac;
                }
                if (bVar24) {
                  common_ecb(param_1,0x2c6627b5);
                  break;
                }
                FUN_0c1584be(param_1,0x4f);
                bVar24 = true;
              }
            }
            FUN_0c14ae90(*param_1,uStack_2c);
          }
          uStack_2c = uVar11;
          if (param_1[4] != 0x2c) goto LAB_0c162e66;
          iVar5 = on_create(param_1);
        } while (iVar5 == 0);
      }
      FUN_0c14ae90(*param_1,uStack_2c);
      return (int *)0xffffffff;
    }
    iVar5 = on_create(param_1);
    if (iVar5 != 0) {
      return (int *)0xffffffff;
    }
    uVar11 = 0;
    do {
      while( true ) {
        iVar5 = param_1[4];
        if (((iVar5 == 0x5d) || (uVar11 == 0x20)) || ((iVar5 == 0x2c || (iVar5 == -0x5b)))) {
          FUN_0c1584be(param_1,0x26);
          update_row_from_list(param_1,uVar11 & 0xffff);
          bVar24 = false;
          goto LAB_0c162ff2;
        }
        iVar5 = controller_init_on_start(param_1);
        if (iVar5 != 0) {
          return (int *)0xffffffff;
        }
        uVar11 = uVar11 + 1;
        if (param_1[4] != 0x2c) break;
        iVar5 = on_create(param_1);
        if (iVar5 != 0) {
          return (int *)0xffffffff;
        }
      }
    } while (param_1[4] == 0x5d);
LAB_0c16303e:
    iVar5 = on_create(param_1,0x5d);
  }
  if (iVar5 != 0) {
    return (int *)0xffffffff;
  }
LAB_0c162c68:
  uStack_30 = 0xffffffff;
LAB_0c162c72:
  do {
    iVar5 = param_1[4];
    iVar22 = param_1[0x10];
    if (iVar5 != -0x59) {
      if (iVar5 != -0x7e) {
        if (iVar5 == 0x28) {
          if (piVar21 == (int *)0x0) {
LAB_0c163762:
            if (-1 < (int)uStack_30) {
              main_list_item_click_cb(param_1);
            }
            return (int *)0x0;
          }
          piVar14 = (int *)0x0;
          goto LAB_0c1632dc;
        }
        if (iVar5 != 0x2e) {
          if (iVar5 != 0x5b) goto LAB_0c163762;
          bVar24 = false;
          goto LAB_0c16370e;
        }
        iVar5 = on_create(param_1);
        if (iVar5 != 0) {
          return (int *)0xffffffff;
        }
        goto LAB_0c162c9e;
      }
      if ((int)uStack_30 < 0) {
        piVar4 = (int *)0x3;
        piVar14 = (int *)0x0;
LAB_0c1632ee:
        iVar5 = settings_item_get_by_index(iVar22);
        if (iVar5 != 0x4a) {
          if (iVar5 < 0x4b) {
            if (iVar5 == 0x41) {
              uVar8 = 0x42;
              iVar6 = *(int *)(iVar22 + 0x100);
              iVar18 = *(int *)(iVar22 + 0x118);
            }
            else {
              if (iVar5 != 0x47) goto LAB_0c163304;
              uVar8 = 0x48;
              iVar6 = *(int *)(iVar22 + 0x100);
              iVar18 = *(int *)(iVar22 + 0x118);
            }
LAB_0c163370:
            *(undefined1 *)(iVar6 + iVar18) = uVar8;
            goto LAB_0c163372;
          }
          if (iVar5 != 0xb6) {
            if (iVar5 == 0xbc) {
              uVar8 = 0xbd;
              iVar6 = *(int *)(iVar22 + 0x100);
              iVar18 = *(int *)(iVar22 + 0x118);
              goto LAB_0c163370;
            }
LAB_0c163304:
            uVar10 = 1;
            iVar5 = 0;
            goto LAB_0c16330a;
          }
          iVar18 = *(int *)(iVar22 + 0x100) + *(int *)(iVar22 + 0x118);
          uVar11 = (uint)*(ushort *)(iVar18 + 5);
          iVar6 = iVar22;
          if (((*(int *)(iVar18 + 1) != 0x3c) || (piVar4 != (int *)0x0)) || (piVar14 != (int *)0x0))
          {
            do {
              for (iVar18 = *(int *)(*(int *)(iVar6 + 0xcc) + uVar11 * 8 + 4); -1 < iVar18;
                  iVar18 = *(int *)(*(int *)(iVar6 + 0x74) + iVar18 * 0x10 + 8)) {
                if (*(int *)(*(int *)(iVar6 + 0x74) + iVar18 * 0x10) == 0x56) {
                  iVar5 = 0xba;
                  *(undefined1 *)(*(int *)(iVar22 + 0x100) + *(int *)(iVar22 + 0x118)) = 0xba;
                  goto LAB_0c1633ba;
                }
              }
              uVar11 = *(uint *)(iVar6 + 0xc);
              piVar7 = (int *)(iVar6 + 4);
              iVar6 = *piVar7;
            } while (*piVar7 != 0);
LAB_0c1633ba:
            uVar10 = 1;
            goto LAB_0c16330a;
          }
          iVar5 = 0x31;
LAB_0c163428:
          uStack_2c = 0;
          while (uVar11 = uStack_2c, param_1[4] != 0x29) {
            if (0xfffe < (int)uStack_2c) {
              uVar10 = 0x2c662928;
              goto LAB_0c162b1a;
            }
            if (param_1[4] == -0x5b) {
              FUN_0c1584be(param_1,0x26);
              update_row_from_list(param_1,uVar11 & 0xffff);
              FUN_0c1584be(param_1,1);
              create_pwd_set_row_to_list(param_1,uVar11);
              goto LAB_0c1634e2;
            }
            iVar6 = controller_init_on_start(param_1);
            if (iVar6 != 0) {
              return (int *)0xffffffff;
            }
            uStack_2c = uVar11 + 1;
            if (param_1[4] == 0x29) break;
            iVar6 = on_create(param_1,0x2c);
            if (iVar6 != 0) {
              return (int *)0xffffffff;
            }
          }
          iVar6 = on_create(param_1);
          if (iVar6 != 0) {
            return (int *)0xffffffff;
          }
          if (iVar5 != 0x41) {
            if (iVar5 < 0x42) {
              if (iVar5 == 0x31) goto LAB_0c16361c;
            }
            else if (((iVar5 == 0xba) || (iVar5 == 0xbc)) || (iVar5 == 0x47)) goto LAB_0c163610;
            uVar11 = uStack_2c & 0xffff;
            if (piVar4 != (int *)0x2) {
              if (piVar4 != (int *)0x1) goto LAB_0c163344;
              FUN_0c1584be(param_1,0x21);
              goto LAB_0c163598;
            }
            FUN_0c1584be(param_1,0x21);
            goto LAB_0c163542;
          }
LAB_0c163610:
          uVar10 = 0x24;
LAB_0c163612:
          FUN_0c1584be(param_1,uVar10);
          uVar11 = uStack_2c & 0xffff;
          goto LAB_0c163598;
        }
        iVar5 = 0x47;
        *(undefined1 *)(*(int *)(iVar22 + 0x100) + *(int *)(iVar22 + 0x118)) = 0x47;
LAB_0c163372:
        uVar10 = 2;
LAB_0c16330a:
        if (piVar14 != (int *)0x0) {
          sport_subscribe_gps_uorb_data(param_1,&uStack_30,uVar10);
        }
        if (piVar4 != (int *)0x3) {
          if (piVar4 == (int *)0x2) {
            FUN_0c1584be(param_1,0xb6);
            repeat_end_tc_alarm_callback(param_1,0x74);
            update_row_from_list(param_1,0);
            FUN_0c1584be(param_1,0x34);
            FUN_0c1584be(param_1,0xb6);
            repeat_end_tc_alarm_callback(param_1,0x73);
            update_row_from_list(param_1,0);
          }
          else if (piVar4 == (int *)0x1) {
            FUN_0c1584be(param_1,0x11);
          }
          else {
            piVar4 = (int *)0x0;
          }
          goto LAB_0c163428;
        }
        iVar6 = system_settings_data_read(param_1,1,&uStack_2c);
        if (iVar6 != 0) {
          return (int *)0xffffffff;
        }
        if (iVar5 == 0x41) goto LAB_0c163610;
        if (0x41 < iVar5) {
          if (((iVar5 == 0xba) || (iVar5 == 0xbc)) || (iVar5 == 0x47)) goto LAB_0c163610;
LAB_0c163344:
          uVar10 = 0x22;
          goto LAB_0c163612;
        }
        if (iVar5 != 0x31) goto LAB_0c163344;
LAB_0c16361c:
        FUN_0c1584be(param_1,0x31);
        update_row_from_list(param_1,uStack_2c & 0xffff);
        goto LAB_0c1635a8;
      }
      uVar10 = 0x2c6628f4;
      goto LAB_0c162b1a;
    }
    iVar5 = on_create(param_1);
    if (iVar5 != 0) {
      return (int *)0xffffffff;
    }
    if (param_1[4] == 0x28) {
      piVar14 = piVar21;
      if (piVar21 != (int *)0x0) {
LAB_0c1632dc:
        iVar5 = on_create(param_1);
        piVar4 = (int *)0x0;
        if (iVar5 != 0) {
          return (int *)0xffffffff;
        }
        goto LAB_0c1632ee;
      }
    }
    else if (param_1[4] == 0x5b) {
      bVar24 = true;
LAB_0c16370e:
      iVar5 = settings_item_get_by_index(iVar22);
      if (bVar24) {
        sport_subscribe_gps_uorb_data(param_1,&uStack_30,1);
      }
      iVar22 = on_create(param_1);
      if (iVar22 != 0) {
        return (int *)0xffffffff;
      }
      iVar22 = sport_setting_get_item(param_1);
      if (iVar22 != 0) {
        return (int *)0xffffffff;
      }
      iVar22 = on_create(param_1,0x5d);
      if (iVar22 != 0) {
        return (int *)0xffffffff;
      }
      if (iVar5 == 0x34) {
        uVar10 = 0x4a;
      }
      else {
        uVar10 = 0x47;
      }
      FUN_0c1584be(param_1,uVar10);
      goto LAB_0c162c72;
    }
    iVar5 = 1;
LAB_0c162c9e:
    if (param_1[4] == -0x57) {
      iVar22 = settings_item_get_by_index(iVar22);
      if (iVar22 == 0x34) {
        uVar10 = 0x2c662940;
        goto LAB_0c162b1a;
      }
      if (iVar5 != 0) {
        sport_subscribe_gps_uorb_data(param_1,&uStack_30,1);
      }
      FUN_0c1584be(param_1,0xbc);
      repeat_end_tc_alarm_callback(param_1,param_1[8]);
      update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
    }
    else {
      iVar6 = system_settings_data_write();
      if (iVar6 == 0) {
        uVar10 = 0x2c66296a;
        goto LAB_0c162b1a;
      }
      iVar22 = settings_item_get_by_index(iVar22);
      if (iVar22 == 0x34) {
        uVar26 = FUN_0c14eb9c(*param_1,param_1[8]);
        uVar10 = 1;
        uVar27 = on_resume(param_1);
        FUN_0c14c0d0(*param_1,(int)((ulonglong)uVar27 >> 0x20),(int)uVar26,
                     (int)((ulonglong)uVar26 >> 0x20),uVar10);
        if ((int)uVar27 != 0) {
          return (int *)0xffffffff;
        }
        FUN_0c1584be(param_1,0x4a);
      }
      else {
        if (iVar5 != 0) {
          sport_subscribe_gps_uorb_data(param_1,&uStack_30,1);
        }
        FUN_0c1584be(param_1,0x41);
        repeat_end_tc_alarm_callback(param_1,param_1[8]);
      }
    }
    iVar5 = on_create(param_1);
    if (iVar5 != 0) {
      return (int *)0xffffffff;
    }
  } while( true );
LAB_0c162ff2:
  iVar5 = param_1[4];
  if (iVar5 == 0x5d) {
    if (!bVar24) goto LAB_0c16303e;
    FUN_0c1584be(param_1,0x11);
    FUN_0c1584be(param_1,1);
    create_pwd_set_row_to_list(param_1,uVar11);
    goto LAB_0c16379e;
  }
  if ((uVar11 == 0x7fffffff) || (iVar5 == -0x5b)) {
    FUN_0c1584be(param_1,1);
    create_pwd_set_row_to_list(param_1,uVar11);
    goto LAB_0c1630c4;
  }
  if (iVar5 == 0x2c) {
    bVar24 = true;
  }
  else {
    iVar5 = controller_init_on_start(param_1);
    if (iVar5 != 0) {
      return (int *)0xffffffff;
    }
    FUN_0c1584be(param_1,0x4c);
    create_pwd_set_row_to_list(param_1,uVar11 | 0x80000000);
    bVar24 = false;
  }
  uVar11 = uVar11 + 1;
  if ((param_1[4] == 0x2c) && (iVar5 = on_create(param_1), iVar5 != 0)) {
    return (int *)0xffffffff;
  }
  goto LAB_0c162ff2;
LAB_0c1630c4:
  iVar5 = param_1[4];
  if (iVar5 == 0x5d) {
LAB_0c1630ca:
    if (bVar24) {
      FUN_0c1584be(param_1,0x12);
LAB_0c16379e:
      FUN_0c1584be(param_1,0x43);
      repeat_end_tc_alarm_callback(param_1,0x32);
    }
    else {
      FUN_0c1584be(param_1,0xe);
    }
    goto LAB_0c16303e;
  }
  if (iVar5 == -0x5b) {
    iVar5 = on_create(param_1);
    if (iVar5 != 0) {
      return (int *)0xffffffff;
    }
    iVar5 = controller_init_on_start(param_1);
    if (iVar5 != 0) {
      return (int *)0xffffffff;
    }
    uVar10 = 0x52;
  }
  else {
    if (iVar5 == 0x2c) {
      bVar24 = true;
    }
    else {
      iVar5 = controller_init_on_start(param_1);
      if (iVar5 != 0) {
        return (int *)0xffffffff;
      }
      FUN_0c1584be(param_1,0x51);
      bVar24 = false;
    }
    uVar10 = 0x8f;
  }
  FUN_0c1584be(param_1,uVar10);
  if (param_1[4] != 0x2c) goto LAB_0c1630ca;
  iVar5 = on_create(param_1);
  if (iVar5 != 0) {
    return (int *)0xffffffff;
  }
  goto LAB_0c1630c4;
LAB_0c1634e2:
  if (param_1[4] == 0x29) goto LAB_0c163512;
  if (param_1[4] == -0x5b) {
    iVar6 = on_create();
    if (iVar6 != 0) {
      return (int *)0xffffffff;
    }
    iVar6 = controller_init_on_start(param_1);
    if (iVar6 != 0) {
      return (int *)0xffffffff;
    }
    uVar10 = 0x52;
  }
  else {
    iVar6 = controller_init_on_start(param_1);
    if (iVar6 != 0) {
      return (int *)0xffffffff;
    }
    FUN_0c1584be(param_1,0x51);
    uVar10 = 0x8f;
  }
  FUN_0c1584be(param_1,uVar10);
  if (param_1[4] == 0x29) goto LAB_0c163512;
  iVar6 = on_create(param_1,0x2c);
  if (iVar6 != 0) {
    return (int *)0xffffffff;
  }
  goto LAB_0c1634e2;
LAB_0c163512:
  iVar6 = on_create(param_1);
  if (iVar6 != 0) {
    return (int *)0xffffffff;
  }
  FUN_0c1584be(param_1,0xe);
  if (iVar5 == 0x41) {
LAB_0c163582:
    FUN_0c1584be(param_1,0x18);
    FUN_0c1584be(param_1,0x27);
    uVar11 = (uint)(piVar4 == (int *)0x1);
  }
  else {
    if (iVar5 < 0x42) {
      if (iVar5 == 0x31) {
        FUN_0c1584be(param_1,0x32);
LAB_0c1635a8:
        update_row_from_list(param_1,*(undefined2 *)(iVar22 + 0xbc));
        *(undefined4 *)(iVar22 + 0x44) = 1;
        goto LAB_0c162c72;
      }
    }
    else if (((iVar5 == 0xba) || (iVar5 == 0xbc)) || (iVar5 == 0x47)) goto LAB_0c163582;
    if (piVar4 == (int *)0x2) {
      FUN_0c1584be(param_1,0x27);
      uVar11 = 1;
LAB_0c163542:
      update_row_from_list(param_1,uVar11);
      FUN_0c1584be(param_1,0x11);
      FUN_0c1584be(param_1,0xbb);
      repeat_end_tc_alarm_callback(param_1,8);
      update_row_from_list(param_1,0);
      course_waiting(param_1);
      goto LAB_0c162c72;
    }
    if (piVar4 == (int *)0x1) {
      FUN_0c1584be(param_1,0x18);
      FUN_0c1584be(param_1,0x27);
      uVar11 = 1;
    }
    else {
      FUN_0c1584be(param_1,6);
      FUN_0c1584be(param_1,0x1b);
      FUN_0c1584be(param_1,0x27);
      uVar11 = 0;
    }
  }
LAB_0c163598:
  update_row_from_list(param_1,uVar11);
  goto LAB_0c162c72;
}



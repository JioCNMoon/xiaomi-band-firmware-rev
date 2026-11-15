//  @ 0xc4ccd58  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ccfe6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cd140: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cce88: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cd160: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cd134: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ccfee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cd138) */
/* WARNING: Removing unreachable block (ram,0x0c4cd164) */
/* WARNING: Removing unreachable block (ram,0x0c4cce8c) */
/* WARNING: Removing unreachable block (ram,0x0c4cd144) */
/* WARNING: Removing unreachable block (ram,0x0c4ccfea) */
/* WARNING: Removing unreachable block (ram,0x0c4ccff2) */

void FUN_0c4ccd58(undefined4 param_1,char *param_2,uint param_3,byte *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int unaff_r7;
  int iVar11;
  undefined *in_lr;
  undefined8 uVar12;
  uint auStack_30 [3];
  
  switch(param_1) {
  case 0:
    pbVar10 = *(byte **)(param_2 + 4);
    uVar12 = FUN_0c4ca1c8(0x2c7b12e0);
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    if ((uint)uVar12 < 4) {
      if (*param_2 != '\0') {
        return;
      }
      if (param_2[1] == '\0') {
        return;
      }
      uVar9 = 0x2c7b2494;
      iVar6 = 0;
      do {
        uVar8 = (uint)*pbVar10;
        uVar2 = *(ushort *)(pbVar10 + 2);
        param_3 = (uint)pbVar10[4];
        param_4 = *(byte **)(pbVar10 + 8);
        if (uVar8 == 0) {
          if (0xd < param_3) {
            iVar6 = FUN_0c4ca1c8(0x2c7b12e0);
            if (iVar6 == 0) {
              return;
            }
            uVar5 = 0x2c7b2ab0;
            uVar9 = 0x2c7b2450;
            goto SUB_0c0ec318;
          }
          uRam200ee4a0 = uVar2;
          if (((param_3 != 0) &&
              (*(undefined2 *)((*param_4 + 4) * 2 + 0x200ee49c) = *(undefined2 *)(param_4 + 2),
              param_3 != 1)) &&
             ((((*(undefined2 *)((param_4[4] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(param_4 + 6),
                param_3 != 2 &&
                ((*(undefined2 *)((param_4[8] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(param_4 + 10)
                 , param_3 != 3 &&
                 (*(undefined2 *)((param_4[0xc] + 4) * 2 + 0x200ee49c) =
                       *(undefined2 *)(param_4 + 0xe), param_3 != 4)))) &&
               (*(undefined2 *)((param_4[0x10] + 4) * 2 + 0x200ee49c) =
                     *(undefined2 *)(param_4 + 0x12), param_3 != 5)) &&
              ((((*(undefined2 *)((param_4[0x14] + 4) * 2 + 0x200ee49c) =
                       *(undefined2 *)(param_4 + 0x16), param_3 != 6 &&
                 (*(undefined2 *)((param_4[0x18] + 4) * 2 + 0x200ee49c) =
                       *(undefined2 *)(param_4 + 0x1a), param_3 != 7)) &&
                (*(undefined2 *)((param_4[0x1c] + 4) * 2 + 0x200ee49c) =
                      *(undefined2 *)(param_4 + 0x1e), param_3 != 8)) &&
               (((*(undefined2 *)((param_4[0x20] + 4) * 2 + 0x200ee49c) =
                       *(undefined2 *)(param_4 + 0x22), param_3 != 9 &&
                 (*(undefined2 *)((param_4[0x24] + 4) * 2 + 0x200ee49c) =
                       *(undefined2 *)(param_4 + 0x26), param_3 != 10)) &&
                ((*(undefined2 *)((param_4[0x28] + 4) * 2 + 0x200ee49c) =
                       *(undefined2 *)(param_4 + 0x2a), param_3 != 0xb &&
                 (*(undefined2 *)((param_4[0x2c] + 4) * 2 + 0x200ee49c) =
                       *(undefined2 *)(param_4 + 0x2e), param_3 == 0xd)))))))))) {
            *(undefined2 *)((param_4[0x30] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(param_4 + 0x32);
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b12e0);
          if (3 < uVar5) {
            auStack_30[0] = (uint)uRam200ee4a8;
            param_4 = (byte *)(uint)uRam200ee4a6;
            uVar5 = (uint)uRam200ee4a0;
            in_lr = &UNK_0c4cd139;
            unaff_r7 = iVar6;
            register0x00000054 = (BADSPACEBASE *)auStack_30;
            goto SUB_0c0ec318;
          }
        }
        else {
          if (uVar8 == 1) {
            if (param_3 - 3 < 2) {
              uVar5 = (uint)*param_4;
              uRam200ee4a2 = uVar2;
              if (0xc < uVar5) {
                *(undefined2 *)((uVar5 + 4) * 2 + 0x200ee49c) = *(undefined2 *)(param_4 + 2);
                uVar5 = (uint)param_4[4];
                if (0xc < uVar5) {
                  *(undefined2 *)((uVar5 + 4) * 2 + 0x200ee49c) = *(undefined2 *)(param_4 + 6);
                  uVar5 = (uint)param_4[8];
                  if (0xc < uVar5) {
                    *(undefined2 *)((uVar5 + 4) * 2 + 0x200ee49c) = *(undefined2 *)(param_4 + 10);
                    if (param_3 == 4) {
                      uVar5 = (uint)param_4[0xc];
                      puVar1 = (ushort *)(param_4 + 0xe);
                      param_4 = (byte *)(uint)*puVar1;
                      if (uVar5 < 0xd) goto code_r0x0c4cd146;
                      *(ushort *)((uVar5 + 4) * 2 + 0x200ee49c) = *puVar1;
                    }
                    uVar5 = FUN_0c4ca1c8(0x2c7b12e0);
                    if (uVar5 < 4) goto code_r0x0c4ccdf8;
                    auStack_30[0] = (uint)uRam200ee4c2;
                    param_4 = (byte *)(uint)uRam200ee4c0;
                    uVar5 = (uint)uRam200ee4a2;
                    uVar9 = 0x2c7b2558;
                    in_lr = &UNK_0c4cce8d;
                    unaff_r7 = iVar6;
                    register0x00000054 = (BADSPACEBASE *)auStack_30;
                    goto SUB_0c0ec318;
                  }
                }
              }
code_r0x0c4cd146:
              param_3 = uVar5;
              iVar6 = FUN_0c4ca1c8(0x2c7b12e0);
              if (iVar6 == 0) {
                return;
              }
              uVar5 = 0x2c7b2ab0;
              uVar9 = 0x2c7b2524;
            }
            else {
              iVar6 = FUN_0c4ca1c8(0x2c7b12e0);
              if (iVar6 == 0) {
                return;
              }
              uVar5 = 0x2c7b2ab0;
              uVar9 = 0x2c7b24f4;
            }
            goto SUB_0c0ec318;
          }
          iVar11 = FUN_0c4ca1c8(0x2c7b12e0);
          if (iVar11 != 0) {
            uVar5 = 0x2c7b2ab0;
            uVar9 = 0x2c7b25c4;
            in_lr = &UNK_0c4cd165;
            param_3 = uVar8;
            unaff_r7 = iVar6;
            register0x00000054 = (BADSPACEBASE *)auStack_30;
            goto SUB_0c0ec318;
          }
        }
code_r0x0c4ccdf8:
        iVar6 = iVar6 + 1;
        pbVar10 = pbVar10 + 0xc;
        if ((int)(uint)(byte)param_2[1] <= iVar6) {
          return;
        }
      } while( true );
    }
    uVar9 = 0x2c7b242c;
    in_lr = &UNK_0c4ccff3;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    break;
  case 1:
    uVar5 = FUN_0c4ca1c8(0x2c7b12e0);
    if (2 < uVar5) {
      func_0x0c0ec318(0x2c7b25f4);
    }
    for (iVar6 = iRam200aef68; iVar6 != 0x200aef64; iVar6 = *(int *)(iVar6 + 4)) {
      param_4 = (byte *)(uint)*(ushort *)(iVar6 + 0xe);
      if (param_4 == (byte *)(uint)*(ushort *)(param_2 + 2)) {
        pbVar10 = *(byte **)(param_2 + 8);
        if (*param_2 != '\0') {
          return;
        }
        if (param_2[4] == '\0') {
          return;
        }
        uVar5 = 0x2c7b2a98;
        iVar11 = 0;
        goto code_r0x0c4cced0;
      }
    }
    iVar6 = FUN_0c4ca1c8(0x2c7b12e0);
    if (iVar6 == 0) {
      return;
    }
    param_3 = (uint)*(ushort *)(param_2 + 2);
    uVar5 = 0x2c7b2a98;
    uVar9 = 0x2c7b2390;
    break;
  case 2:
    uVar12 = FUN_0c4ca1c8(0x2c7b12e0);
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    if ((uint)uVar12 < 4) {
      return;
    }
    uVar9 = 0x2c7b26dc;
    break;
  case 3:
    uVar12 = FUN_0c4ca1c8(0x2c7b12e0);
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    if ((uint)uVar12 < 4) {
      return;
    }
    uVar9 = 0x2c7b2700;
    break;
  default:
    return;
  }
SUB_0c0ec318:
  *(byte **)((int)register0x00000054 + -4) = param_4;
  *(uint *)((int)register0x00000054 + -8) = param_3;
  *(uint *)((int)register0x00000054 + -0xc) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar9;
  *(undefined **)((int)register0x00000054 + -0x14) = in_lr;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
code_r0x0c4cced0:
  bVar4 = *pbVar10;
  param_3 = (uint)pbVar10[4];
  param_4 = *(byte **)(pbVar10 + 8);
  if (bVar4 == 0) {
    if (0xd < param_3) {
      iVar6 = FUN_0c4ca1c8(0x2c7b12e0);
      if (iVar6 == 0) {
        return;
      }
      uVar5 = 0x2c7b2a98;
      uVar9 = 0x2c7b2624;
      goto SUB_0c0ec318;
    }
    *(undefined2 *)(iVar6 + 0x12) = *(undefined2 *)(pbVar10 + 2);
    if ((((param_3 != 0) &&
         (*(undefined2 *)(iVar6 + (uint)*param_4 * 2 + 0x14) = *(undefined2 *)(param_4 + 2),
         param_3 != 1)) &&
        (*(undefined2 *)(iVar6 + (uint)param_4[4] * 2 + 0x14) = *(undefined2 *)(param_4 + 6),
        param_3 != 2)) &&
       ((((*(undefined2 *)(iVar6 + (uint)param_4[8] * 2 + 0x14) = *(undefined2 *)(param_4 + 10),
          param_3 != 3 &&
          (*(undefined2 *)(iVar6 + (uint)param_4[0xc] * 2 + 0x14) = *(undefined2 *)(param_4 + 0xe),
          param_3 != 4)) &&
         ((*(undefined2 *)(iVar6 + (uint)param_4[0x10] * 2 + 0x14) = *(undefined2 *)(param_4 + 0x12)
          , param_3 != 5 &&
          ((*(undefined2 *)(iVar6 + (uint)param_4[0x14] * 2 + 0x14) =
                 *(undefined2 *)(param_4 + 0x16), param_3 != 6 &&
           (*(undefined2 *)(iVar6 + (uint)param_4[0x18] * 2 + 0x14) =
                 *(undefined2 *)(param_4 + 0x1a), param_3 != 7)))))) &&
        ((*(undefined2 *)(iVar6 + (uint)param_4[0x1c] * 2 + 0x14) = *(undefined2 *)(param_4 + 0x1e),
         param_3 != 8 &&
         ((((*(undefined2 *)(iVar6 + (uint)param_4[0x20] * 2 + 0x14) =
                  *(undefined2 *)(param_4 + 0x22), param_3 != 9 &&
            (*(undefined2 *)(iVar6 + (uint)param_4[0x24] * 2 + 0x14) =
                  *(undefined2 *)(param_4 + 0x26), param_3 != 10)) &&
           (*(undefined2 *)(iVar6 + (uint)param_4[0x28] * 2 + 0x14) =
                 *(undefined2 *)(param_4 + 0x2a), param_3 != 0xb)) &&
          (*(undefined2 *)(iVar6 + (uint)param_4[0x2c] * 2 + 0x14) = *(undefined2 *)(param_4 + 0x2e)
          , param_3 == 0xd)))))))) {
      *(undefined2 *)(iVar6 + (uint)param_4[0x30] * 2 + 0x14) = *(undefined2 *)(param_4 + 0x32);
    }
    uVar3 = *(undefined2 *)(iVar6 + 0x18);
    *(undefined2 *)(iVar6 + 0x18) = *(undefined2 *)(iVar6 + 0x16);
    *(undefined2 *)(iVar6 + 0x16) = uVar3;
    uVar8 = FUN_0c4ca1c8(0x2c7b12e0);
    if (2 < uVar8) {
      param_4 = (byte *)(uint)*(ushort *)(iVar6 + 0x16);
      uVar5 = (uint)*(ushort *)(iVar6 + 0x12);
      auStack_30[0] = (uint)*(ushort *)(iVar6 + 0x18);
      uVar9 = 0x2c7b266c;
      in_lr = &UNK_0c4ccfeb;
      unaff_r7 = iVar11;
      register0x00000054 = (BADSPACEBASE *)auStack_30;
      goto SUB_0c0ec318;
    }
  }
  else {
    iVar7 = FUN_0c4ca1c8(0x2c7b12e0);
    if (iVar7 != 0) {
      uVar9 = 0x2c7b25c4;
      in_lr = &UNK_0c4cd145;
      param_3 = (uint)bVar4;
      unaff_r7 = iVar11;
      register0x00000054 = (BADSPACEBASE *)auStack_30;
      goto SUB_0c0ec318;
    }
  }
  iVar11 = iVar11 + 1;
  pbVar10 = pbVar10 + 0xc;
  if ((int)(uint)(byte)param_2[4] <= iVar11) {
    return;
  }
  goto code_r0x0c4cced0;
}



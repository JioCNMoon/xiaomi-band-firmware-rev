// FUN_0c4ccd58 @ 0xc4ccd58  (thumb)

void FUN_0c4ccd58(undefined4 param_1,char *param_2)

{
  undefined2 uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  char *pcVar10;
  int iVar11;
  
  switch(param_1) {
  case 0:
    pcVar10 = *(char **)(param_2 + 4);
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b242c);
    }
    if (*param_2 != '\0') {
      return;
    }
    if (param_2[1] == '\0') {
      return;
    }
    iVar5 = 0;
    do {
      cVar2 = *pcVar10;
      uVar1 = *(undefined2 *)(pcVar10 + 2);
      uVar4 = (uint)(byte)pcVar10[4];
      pbVar9 = *(byte **)(pcVar10 + 8);
      if (cVar2 == '\0') {
        if (0xd < uVar4) {
          iVar5 = FUN_0c4ca1c8(0x2c7b12e0);
          if (iVar5 == 0) {
            return;
          }
          uVar8 = 0x2c7b2450;
          break;
        }
        uRam200ee4a0 = uVar1;
        if (((uVar4 != 0) &&
            (*(undefined2 *)((*pbVar9 + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 2),
            uVar4 != 1)) &&
           ((((*(undefined2 *)((pbVar9[4] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 6),
              uVar4 != 2 &&
              ((*(undefined2 *)((pbVar9[8] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 10),
               uVar4 != 3 &&
               (*(undefined2 *)((pbVar9[0xc] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 0xe),
               uVar4 != 4)))) &&
             (*(undefined2 *)((pbVar9[0x10] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 0x12),
             uVar4 != 5)) &&
            ((((*(undefined2 *)((pbVar9[0x14] + 4) * 2 + 0x200ee49c) =
                     *(undefined2 *)(pbVar9 + 0x16), uVar4 != 6 &&
               (*(undefined2 *)((pbVar9[0x18] + 4) * 2 + 0x200ee49c) =
                     *(undefined2 *)(pbVar9 + 0x1a), uVar4 != 7)) &&
              (*(undefined2 *)((pbVar9[0x1c] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 0x1e)
              , uVar4 != 8)) &&
             (((*(undefined2 *)((pbVar9[0x20] + 4) * 2 + 0x200ee49c) =
                     *(undefined2 *)(pbVar9 + 0x22), uVar4 != 9 &&
               (*(undefined2 *)((pbVar9[0x24] + 4) * 2 + 0x200ee49c) =
                     *(undefined2 *)(pbVar9 + 0x26), uVar4 != 10)) &&
              ((*(undefined2 *)((pbVar9[0x28] + 4) * 2 + 0x200ee49c) =
                     *(undefined2 *)(pbVar9 + 0x2a), uVar4 != 0xb &&
               (*(undefined2 *)((pbVar9[0x2c] + 4) * 2 + 0x200ee49c) =
                     *(undefined2 *)(pbVar9 + 0x2e), uVar4 == 0xd)))))))))) {
          *(undefined2 *)((pbVar9[0x30] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 0x32);
        }
        uVar6 = FUN_0c4ca1c8(0x2c7b12e0);
        if (3 < uVar6) {
          draw_alipay_select_list(0x2c7b2494,uRam200ee4a0,uVar4,uRam200ee4a6,uRam200ee4a8);
        }
      }
      else {
        if (cVar2 == '\x01') {
          if (uVar4 - 3 < 2) {
            uRam200ee4a2 = uVar1;
            if (0xc < *pbVar9) {
              *(undefined2 *)((*pbVar9 + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 2);
              if (0xc < pbVar9[4]) {
                *(undefined2 *)((pbVar9[4] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 6);
                if (0xc < pbVar9[8]) {
                  *(undefined2 *)((pbVar9[8] + 4) * 2 + 0x200ee49c) = *(undefined2 *)(pbVar9 + 10);
                  if (uVar4 == 4) {
                    if (pbVar9[0xc] < 0xd) goto LAB_0c4cd146;
                    *(undefined2 *)((pbVar9[0xc] + 4) * 2 + 0x200ee49c) =
                         *(undefined2 *)(pbVar9 + 0xe);
                  }
                  uVar6 = FUN_0c4ca1c8(0x2c7b12e0);
                  if (3 < uVar6) {
                    draw_alipay_select_list(0x2c7b2558,uRam200ee4a2,uVar4,uRam200ee4c0,uRam200ee4c2)
                    ;
                  }
                  goto LAB_0c4ccdf8;
                }
              }
            }
LAB_0c4cd146:
            iVar5 = FUN_0c4ca1c8(0x2c7b12e0);
            if (iVar5 == 0) {
              return;
            }
            uVar8 = 0x2c7b2524;
          }
          else {
            iVar5 = FUN_0c4ca1c8(0x2c7b12e0);
            if (iVar5 == 0) {
              return;
            }
            uVar8 = 0x2c7b24f4;
          }
          break;
        }
        iVar11 = FUN_0c4ca1c8(0x2c7b12e0);
        if (iVar11 != 0) {
          draw_alipay_select_list(0x2c7b25c4,0x2c7b2ab0,cVar2);
        }
      }
LAB_0c4ccdf8:
      iVar5 = iVar5 + 1;
      pcVar10 = pcVar10 + 0xc;
      if ((int)(uint)(byte)param_2[1] <= iVar5) {
        return;
      }
    } while( true );
  case 1:
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b25f4);
    }
    for (iVar5 = iRam200aef68; iVar5 != 0x200aef64; iVar5 = *(int *)(iVar5 + 4)) {
      if (*(short *)(iVar5 + 0xe) == *(short *)(param_2 + 2)) {
        pcVar10 = *(char **)(param_2 + 8);
        if (*param_2 != '\0') {
          return;
        }
        if (param_2[4] == '\0') {
          return;
        }
        iVar11 = 0;
        goto LAB_0c4cced0;
      }
    }
    iVar5 = FUN_0c4ca1c8(0x2c7b12e0);
    if (iVar5 == 0) {
      return;
    }
    uVar8 = 0x2c7b2390;
    break;
  case 2:
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (uVar4 < 4) {
      return;
    }
    uVar8 = 0x2c7b26dc;
    break;
  case 3:
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (uVar4 < 4) {
      return;
    }
    uVar8 = 0x2c7b2700;
    break;
  default:
    return;
  }
code_r0x0c0ec318:
  FUN_0c06aeb8(6,uVar8);
  return;
LAB_0c4cced0:
  cVar2 = *pcVar10;
  bVar3 = pcVar10[4];
  pbVar9 = *(byte **)(pcVar10 + 8);
  if (cVar2 == '\0') {
    if (0xd < bVar3) {
      iVar5 = FUN_0c4ca1c8(0x2c7b12e0);
      if (iVar5 == 0) {
        return;
      }
      uVar8 = 0x2c7b2624;
      goto code_r0x0c0ec318;
    }
    *(undefined2 *)(iVar5 + 0x12) = *(undefined2 *)(pcVar10 + 2);
    if ((((bVar3 != 0) &&
         (*(undefined2 *)(iVar5 + (uint)*pbVar9 * 2 + 0x14) = *(undefined2 *)(pbVar9 + 2),
         bVar3 != 1)) &&
        (*(undefined2 *)(iVar5 + (uint)pbVar9[4] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 6),
        bVar3 != 2)) &&
       ((((*(undefined2 *)(iVar5 + (uint)pbVar9[8] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 10),
          bVar3 != 3 &&
          (*(undefined2 *)(iVar5 + (uint)pbVar9[0xc] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0xe),
          bVar3 != 4)) &&
         ((*(undefined2 *)(iVar5 + (uint)pbVar9[0x10] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x12),
          bVar3 != 5 &&
          ((*(undefined2 *)(iVar5 + (uint)pbVar9[0x14] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x16),
           bVar3 != 6 &&
           (*(undefined2 *)(iVar5 + (uint)pbVar9[0x18] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x1a),
           bVar3 != 7)))))) &&
        ((*(undefined2 *)(iVar5 + (uint)pbVar9[0x1c] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x1e),
         bVar3 != 8 &&
         ((((*(undefined2 *)(iVar5 + (uint)pbVar9[0x20] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x22)
            , bVar3 != 9 &&
            (*(undefined2 *)(iVar5 + (uint)pbVar9[0x24] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x26)
            , bVar3 != 10)) &&
           (*(undefined2 *)(iVar5 + (uint)pbVar9[0x28] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x2a),
           bVar3 != 0xb)) &&
          (*(undefined2 *)(iVar5 + (uint)pbVar9[0x2c] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x2e),
          bVar3 == 0xd)))))))) {
      *(undefined2 *)(iVar5 + (uint)pbVar9[0x30] * 2 + 0x14) = *(undefined2 *)(pbVar9 + 0x32);
    }
    uVar1 = *(undefined2 *)(iVar5 + 0x18);
    *(undefined2 *)(iVar5 + 0x18) = *(undefined2 *)(iVar5 + 0x16);
    *(undefined2 *)(iVar5 + 0x16) = uVar1;
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (2 < uVar4) {
      draw_alipay_select_list
                (0x2c7b266c,*(undefined2 *)(iVar5 + 0x12),bVar3,*(undefined2 *)(iVar5 + 0x16),
                 *(undefined2 *)(iVar5 + 0x18));
    }
  }
  else {
    iVar7 = FUN_0c4ca1c8(0x2c7b12e0);
    if (iVar7 != 0) {
      draw_alipay_select_list(0x2c7b25c4,0x2c7b2a98,cVar2);
    }
  }
  iVar11 = iVar11 + 1;
  pcVar10 = pcVar10 + 0xc;
  if ((int)(uint)(byte)param_2[4] <= iVar11) {
    return;
  }
  goto LAB_0c4cced0;
}



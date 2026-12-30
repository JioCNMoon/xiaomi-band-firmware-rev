// FUN_0c5baf6c @ 0xc5baf6c  (thumb)

void FUN_0c5baf6c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint unaff_r4;
  int unaff_r5;
  char *pcVar8;
  char *unaff_r6;
  int unaff_r8;
  int iVar9;
  undefined8 *puVar10;
  int unaff_r10;
  int iVar11;
  int in_r12;
  undefined4 in_cr2;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar12;
  undefined4 in_stack_00000120;
  
  coprocessor_storelong(0xc,in_cr2,unaff_r4);
  *(short *)(unaff_r4 + 0x3a) = (short)param_1;
  coprocessor_storelong(0xc,in_cr2,in_r12);
  coprocessor_store(0xc,in_cr2,in_r12 + -0x2f8);
  coprocessor_store(0xc,in_cr2,in_r12 + -0x2a4);
  iVar9 = unaff_r8 + -0x2f8;
  coprocessor_loadlong(0xc,in_cr2,iVar9);
  if (0xbe < (int)unaff_r4) {
    coprocessor_loadlong(0xc,in_cr2,in_r12 + 0x54);
    if (uRam200dcb7c == 0 && (5 < uRam200dcb78) <= uRam200dcb7c) {
      uRam200dcb72 = 0;
      FUN_0c67cf58(param_1,in_stack_00000120);
      return;
    }
    generate_other_slots_config
              (uRam200dcb78,uRam200dcb7c,uRam200dcb78,uRam200dcb7c - (5 >= uRam200dcb78),param_4);
    uRam200dcb78 = 5;
    uRam200dcb7c = 0;
    uRam200dcb72 = 0;
    FUN_0c67cf58();
    return;
  }
  coprocessor_storelong(0xc,in_cr2,unaff_r4);
  iVar11 = (in_r12 + 0x47ff4854) - (uint)(unaff_r4 < 0xbe);
  coprocessor_store(0xc,in_cr2,iVar11);
  coprocessor_load(0xc,in_cr2,iVar11 + 0x34c);
  uVar12 = VectorAdd(in_d0,in_d1,8,1);
  SatQ(uVar12,8,1);
  coprocessor_storelong(0xc,in_cr2,param_1 + -0x2f8);
  *(undefined4 *)(unaff_r5 + 0x68) = in_stack_00000120;
LAB_0c5baef0:
  iVar9 = iVar9 + 1;
  pcVar8 = unaff_r6;
  if (unaff_r10 != iVar9) {
    do {
      unaff_r6 = pcVar8 + 8;
      cVar1 = *unaff_r6;
      if ((*(char *)(unaff_r4 + 0x38) == cVar1) && (*(char *)(unaff_r4 + 0x39) == pcVar8[9])) {
        iVar11 = 0;
LAB_0c5bacd2:
        FUN_0c130d20(4,0x2cbeed40,0x2cbe9948);
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar11 * 8);
        update_slot_group_name_cfg(*puVar6,puVar6[1],&UNK_0c6766a9);
        iVar5 = *(int *)(param_1 + 0xc);
        iVar7 = *(int *)(unaff_r4 + 0x34) + -1;
        if (iVar11 < iVar7) {
          puVar10 = (undefined8 *)(iVar11 * 8 + iVar5);
          *puVar10 = puVar10[1];
          iVar7 = *(int *)(unaff_r4 + 0x34) + -1;
          *(undefined2 *)(unaff_r4 + (iVar11 + 0x1c) * 2) =
               *(undefined2 *)(unaff_r4 + (iVar11 + 0x1d) * 2);
          if (iVar11 + 1 < iVar7) {
            puVar10[1] = puVar10[2];
            iVar7 = *(int *)(unaff_r4 + 0x34) + -1;
            *(undefined2 *)(unaff_r4 + (iVar11 + 0x1d) * 2) =
                 *(undefined2 *)(unaff_r4 + (iVar11 + 0x1e) * 2);
            if (iVar11 + 2 < iVar7) {
              puVar10[2] = puVar10[3];
              iVar7 = *(int *)(unaff_r4 + 0x34) + -1;
              *(undefined2 *)(unaff_r4 + (iVar11 + 0x1e) * 2) =
                   *(undefined2 *)(unaff_r4 + (iVar11 + 0x1f) * 2);
              if (iVar11 + 3 < iVar7) {
                puVar10[3] = puVar10[4];
                iVar7 = *(int *)(unaff_r4 + 0x34) + -1;
                *(undefined2 *)(unaff_r4 + (iVar11 + 0x1f) * 2) =
                     *(undefined2 *)(unaff_r4 + (iVar11 + 0x20) * 2);
                if (iVar11 + 4 < iVar7) {
                  puVar10[4] = puVar10[5];
                  iVar7 = *(int *)(unaff_r4 + 0x34) + -1;
                  *(undefined2 *)(unaff_r4 + (iVar11 + 0x20) * 2) =
                       *(undefined2 *)(unaff_r4 + (iVar11 + 0x21) * 2);
                  if (iVar11 + 5 < iVar7) {
                    puVar10[5] = puVar10[6];
                    iVar4 = iVar11 + 6;
                    *(undefined2 *)(unaff_r4 + (iVar11 + 0x21) * 2) =
                         *(undefined2 *)(unaff_r4 + (iVar11 + 0x22) * 2);
                    iVar7 = *(int *)(unaff_r4 + 0x34) + -1;
                    if (iVar4 < iVar7) {
                      iVar11 = unaff_r4 + iVar11 * 2;
                      puVar10 = (undefined8 *)(iVar5 + iVar4 * 8);
                      do {
                        *puVar10 = puVar10[1];
                        puVar10 = puVar10 + 1;
                        iVar4 = iVar4 + 1;
                        *(undefined2 *)(iVar11 + 0x44) = *(undefined2 *)(iVar11 + 0x46);
                        iVar11 = iVar11 + 2;
                        iVar7 = *(int *)(unaff_r4 + 0x34) + -1;
                      } while (iVar4 < iVar7);
                    }
                  }
                }
              }
            }
          }
        }
        *(undefined8 *)(iVar5 + iVar7 * 8) = 0;
        param_4 = *(int *)(unaff_r4 + 0x34) + -1;
        *(undefined2 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + 0x1b) * 2) = 0;
        *(int *)(unaff_r4 + 0x34) = param_4;
      }
      else if (param_4 != 1) {
        if ((*(char *)(unaff_r4 + 0x3a) == cVar1) && (*(char *)(unaff_r4 + 0x3b) == pcVar8[9])) {
          iVar11 = 1;
        }
        else {
          if (param_4 == 2) goto LAB_0c5badf8;
          if ((*(char *)(unaff_r4 + 0x3c) == cVar1) && (*(char *)(unaff_r4 + 0x3d) == pcVar8[9])) {
            iVar11 = 2;
          }
          else {
            if (param_4 == 3) goto LAB_0c5badf8;
            if ((*(char *)(unaff_r4 + 0x3e) == cVar1) && (*(char *)(unaff_r4 + 0x3f) == pcVar8[9]))
            {
              iVar11 = 3;
            }
            else {
              if (param_4 == 4) goto LAB_0c5badf8;
              if ((*(char *)(unaff_r4 + 0x40) == cVar1) && (*(char *)(unaff_r4 + 0x41) == pcVar8[9])
                 ) {
                iVar11 = 4;
              }
              else {
                if (param_4 == 5) goto LAB_0c5badf8;
                if ((*(char *)(unaff_r4 + 0x42) == cVar1) &&
                   (*(char *)(unaff_r4 + 0x43) == pcVar8[9])) {
                  iVar11 = 5;
                }
                else {
                  if (param_4 == 6) goto LAB_0c5badf8;
                  iVar11 = 6;
                  uVar2 = unaff_r4;
                  while ((*(char *)(uVar2 + 0x44) != cVar1 || (*(char *)(uVar2 + 0x45) != pcVar8[9])
                         )) {
                    iVar11 = iVar11 + 1;
                    uVar2 = uVar2 + 2;
                    if (iVar11 == param_4) goto LAB_0c5baef0;
                  }
                }
              }
            }
          }
        }
        goto LAB_0c5bacd2;
      }
LAB_0c5badf8:
      iVar9 = iVar9 + 1;
    } while ((unaff_r10 != iVar9) && (pcVar8 = unaff_r6, 0 < param_4));
  }
  iVar9 = FUN_0c5b16dc(*(undefined4 *)(param_1 + 4));
  if (iVar9 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,uRam0c5baf70,0x2cd3fcac);
    uVar3 = 10;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0xa0) = 0x70e05;
  *(undefined2 *)(param_1 + 0x54) = 0xd;
  func_0x0c4c8db0(param_1 + 0xa8,param_1 + 0x54,0x4c);
  FUN_0c9e5204(param_1 + 0xa0,0);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fcc4);
  return;
}



// FUN_0c94372e @ 0xc94372e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c94372e(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  int unaff_r9;
  uint in_r12;
  int iVar7;
  int in_lr;
  char in_ZR;
  
code_r0x0c94372e:
  if (in_ZR == '\0') {
    iVar4 = param_1;
    iVar5 = param_3;
    if (*(int *)(unaff_r9 + 8) == 0) goto LAB_0c9437ca;
    if (*(int *)(unaff_r9 + 8) != param_4) {
      if (*(int *)(unaff_r9 + 0xc) == 0) goto LAB_0c9437ca;
      if (*(int *)(unaff_r9 + 0xc) != param_4) {
        if (*(int *)(unaff_r9 + 0x10) == 0) goto LAB_0c9437ca;
        if (*(int *)(unaff_r9 + 0x10) != param_4) {
          if (*(int *)(unaff_r9 + 0x14) == 0) goto LAB_0c9437ca;
          if (*(int *)(unaff_r9 + 0x14) != param_4) {
            if (*(int *)(unaff_r9 + 0x18) == 0) goto LAB_0c9437ca;
            if (*(int *)(unaff_r9 + 0x18) != param_4) {
              if (*(int *)(unaff_r9 + 0x1c) == 0) goto LAB_0c9437ca;
              if (*(int *)(unaff_r9 + 0x1c) != param_4) {
                if (*(int *)(unaff_r9 + 0x20) == 0) goto LAB_0c9437ca;
                if (*(int *)(unaff_r9 + 0x20) != param_4) {
                  if (*(int *)(unaff_r9 + 0x24) == 0) goto LAB_0c9437ca;
                  if (*(int *)(unaff_r9 + 0x24) != param_4) {
                    if (*(int *)(unaff_r9 + 0x28) == 0) goto LAB_0c9437ca;
                    if (*(int *)(unaff_r9 + 0x28) != param_4) {
                      if (*(int *)(unaff_r9 + 0x2c) == 0) goto LAB_0c9437ca;
                      if (*(int *)(unaff_r9 + 0x2c) != param_4) goto LAB_0c9437ca;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c9437c4:
  *(int *)(param_1 + 0x24) = in_lr + 100;
  iVar4 = param_1;
  iVar5 = param_3;
LAB_0c9437ca:
  do {
    param_1 = iVar4 + 0x14;
    param_3 = iVar5 + 0x10;
    if (param_2 == param_1) {
      FUN_0ca61a5c(2,unaff_r7 + 8);
      uVar3 = *(uint *)(unaff_r7 + 8);
      iVar7 = *_FUN_0c943074;
      iVar4 = *(int *)(unaff_r7 + 0xc);
      *_FUN_0c943074 = iVar7 + 1;
      iVar6 = iVar4 + ((((iVar4 << 5 | uVar3 >> 0x1b) - iVar4) - (uint)(uVar3 * 0x20 < uVar3)) *
                       0x200 | uVar3 * 0x1f >> 0x17) + (uint)CARRY4(uVar3 * 0x3e00,uVar3);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      unaff_r5[2] = iVar7;
      uVar1 = iVar5 / 1000;
      *unaff_r5 = uVar3 * 1000000 + uVar1;
      unaff_r5[1] = iVar4 + (((iVar6 * 0x40 | uVar3 * 0x3e01 >> 0x1a) - iVar6) -
                            (uint)(uVar3 * 0xf8040 < uVar3 * 0x3e01)) +
                            (uint)CARRY4(uVar3 * 999999,uVar3) +
                    ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3 * 1000000,uVar1);
      unaff_r5[3] = *(int *)(unaff_r7 + 0x40);
      unaff_r5[4] = unaff_r8;
      puVar2 = _FUN_0c9433c4;
      switch(unaff_r6) {
      case 1:
        iVar4 = (uint)(unaff_r4 == 8) * 0x4e8c3e67 + (uint)(unaff_r4 != 8) * 0x4ebbce01;
        break;
      default:
        iVar4 = 0x4ebbce01;
        break;
      case 3:
        iVar4 = (uint)(unaff_r4 == 0) * 0x4ebef04f + (uint)(unaff_r4 != 0) * 0x4ebbce01;
        break;
      case 4:
        iVar4 = 0x4e8c3e67;
        if (1 < unaff_r4 - 7U) {
          iVar4 = 0x4ebbce01;
        }
        break;
      case 5:
        iVar4 = (uint)(unaff_r4 == 5) * 0x4e8c3e67 + (uint)(unaff_r4 != 5) * 0x4ebbce01;
        break;
      case 6:
        iVar4 = (uint)(unaff_r4 == 1) * 0x4e8fe6fd + (uint)(unaff_r4 != 1) * 0x4ebbce01;
      }
      unaff_r5[5] = iVar4;
      *puVar2 = *puVar2 | 8;
      FUN_0c937450();
      return 0;
    }
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar5 + 0x20);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar5 + 0x24);
    in_lr = *(int *)(iVar5 + 0x28);
    *(int *)(iVar4 + 0x38) = in_lr;
    param_4 = *(int *)(iVar5 + 0x1c);
    iVar4 = param_1;
    iVar5 = param_3;
    if (1 < in_r12) goto code_r0x0c943710;
    unaff_r9 = 0x2011b698;
    iVar6 = iRam2011b698;
  } while (iRam2011b698 == 0);
  goto LAB_0c94371e;
code_r0x0c943710:
  unaff_r9 = 0x2011b6c8;
  iVar6 = iRam2011b6c8;
  if (iRam2011b6c8 != 0) {
LAB_0c94371e:
    if (iVar6 != param_4) {
      if (*(int *)(unaff_r9 + 4) != 0) {
        in_ZR = *(int *)(unaff_r9 + 4) == param_4;
        goto code_r0x0c94372e;
      }
      goto LAB_0c9437ca;
    }
    goto LAB_0c9437c4;
  }
  goto LAB_0c9437ca;
}



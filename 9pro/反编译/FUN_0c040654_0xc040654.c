// FUN_0c040654 @ 0xc040654  (thumb)

uint FUN_0c040654(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r6;
  uint uVar6;
  uint uStack_34;
  
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (unaff_r6 = *(int **)(*(int *)(param_1 + 0x10) + 0x1c), unaff_r6 == (int *)0x0)) {
    FUN_0c064b8a(0x2c5d9c4e,0x147,0);
  }
  if (*(char *)((int)unaff_r6 + 0x22) != '\0') {
    return 0xfffffff3;
  }
  uVar1 = ftp_entry_path(unaff_r6 + 4);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = param_3;
  if (param_3 == 0) goto LAB_0c040746;
  uVar6 = *(uint *)(param_1 + 8) / (uint)unaff_r6[1];
  uVar3 = *(uint *)(param_1 + 8) - (int)(short)unaff_r6[1] * (int)(short)uVar6 & 0xffff;
  if ((uint)unaff_r6[2] <= uVar6) {
    uVar1 = 0xffffffe5;
    goto LAB_0c040746;
  }
  if (uVar3 == 0) {
    uVar5 = 0;
LAB_0c040712:
    if ((uint)unaff_r6[1] <= param_3) {
      uStack_34 = param_3 / (uint)unaff_r6[1];
      if ((uint)unaff_r6[2] < uStack_34 + uVar6) {
        uStack_34 = unaff_r6[2] - uVar6;
      }
      uVar1 = FUN_0c03e940(unaff_r6);
      if ((int)uVar1 < 0) {
        uVar2 = 0x2c5d9c7e;
      }
      else {
        uVar1 = (**(code **)(*(int *)(*unaff_r6 + 0x10) + 0xc))(*unaff_r6,param_2,uVar6,0,uStack_34)
        ;
        if (-1 < (int)uVar1) {
          uVar6 = uVar6 + uStack_34;
          iVar4 = uStack_34 * unaff_r6[1];
          uVar5 = uVar5 + iVar4;
          if ((uint)unaff_r6[2] <= uVar6) goto LAB_0c0406f6;
          param_2 = param_2 + iVar4;
          param_3 = param_3 - iVar4;
          goto LAB_0c040796;
        }
        uVar2 = 0x2c5d9c9b;
      }
      FUN_0c06b0e8(3,uVar2,0x2c5da2ad,uVar1);
      goto LAB_0c040746;
    }
LAB_0c040796:
    if (param_3 != 0) {
      uVar1 = FUN_0c03e988(unaff_r6,uVar6);
      if ((int)uVar1 < 0) goto LAB_0c040746;
      func_0x0c4349f0(unaff_r6[9],param_2,param_3);
      uVar5 = uVar5 + param_3;
      *(undefined1 *)((int)unaff_r6 + 0x21) = 1;
    }
  }
  else {
    uVar1 = FUN_0c03e988(unaff_r6,uVar6);
    if ((int)uVar1 < 0) goto LAB_0c040746;
    uVar1 = unaff_r6[1];
    uVar5 = uVar1;
    if (param_3 + uVar3 <= uVar1) {
      uVar5 = param_3;
    }
    if (uVar1 < param_3 + uVar3) {
      uVar5 = uVar5 - uVar3;
    }
    func_0x0c4349f0(unaff_r6[9] + uVar3,param_2,uVar5);
    uVar6 = uVar6 + 1;
    *(undefined1 *)((int)unaff_r6 + 0x21) = 1;
    if (uVar6 < (uint)unaff_r6[2]) {
      param_2 = param_2 + uVar5;
      param_3 = param_3 - uVar5;
      goto LAB_0c040712;
    }
  }
LAB_0c0406f6:
  uVar1 = uVar5;
  if (0 < (int)uVar5) {
    uVar3 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar3 + uVar5;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
  }
LAB_0c040746:
  FUN_0c069e8c(unaff_r6 + 4);
  return uVar1;
}



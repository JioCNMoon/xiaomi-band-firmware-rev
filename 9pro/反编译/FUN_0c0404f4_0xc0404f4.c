// FUN_0c0404f4 @ 0xc0404f4  (thumb)

uint FUN_0c0404f4(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r8;
  uint uStack_34;
  
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (unaff_r8 = *(int **)(*(int *)(param_1 + 0x10) + 0x1c), unaff_r8 == (int *)0x0)) {
    FUN_0c064b8a(0x2c5d9c4e,0x129,0);
  }
  uVar1 = ftp_entry_path(unaff_r8 + 4);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (param_3 != 0) {
    uVar1 = *(uint *)(param_1 + 8) / (uint)unaff_r8[1];
    if (uVar1 < (uint)unaff_r8[2]) {
      uVar3 = *(uint *)(param_1 + 8) - (int)(short)unaff_r8[1] * (int)(short)uVar1 & 0xffff;
      if (uVar3 == 0) {
        uVar5 = 0;
LAB_0c0405ac:
        if ((uint)unaff_r8[1] <= param_3) {
          uStack_34 = param_3 / (uint)unaff_r8[1];
          if ((uint)unaff_r8[2] < uStack_34 + uVar1) {
            uStack_34 = unaff_r8[2] - uVar1;
          }
          uVar2 = (**(code **)(*(int *)(*unaff_r8 + 0x10) + 8))(*unaff_r8,param_2,uVar1,0,uStack_34)
          ;
          if ((int)uVar2 < 0) {
            FUN_0c06b0e8(3,0x2c5d9c62,0x2c5da2a1,uVar2);
            goto LAB_0c0405f0;
          }
          uVar1 = uVar1 + uStack_34;
          iVar4 = uStack_34 * unaff_r8[1];
          uVar5 = uVar5 + iVar4;
          uVar2 = uVar5;
          if ((uint)unaff_r8[2] <= uVar1) goto LAB_0c040592;
          param_2 = param_2 + iVar4;
          param_3 = param_3 - iVar4;
        }
        uVar2 = uVar5;
        if (param_3 != 0) {
          uVar2 = FUN_0c03e988(unaff_r8,uVar1);
          if ((int)uVar2 < 0) goto LAB_0c0405f0;
          func_0x0c4349f0(param_2,unaff_r8[9],param_3);
          uVar2 = uVar5 + param_3;
        }
      }
      else {
        uVar2 = FUN_0c03e988(unaff_r8,uVar1);
        if ((int)uVar2 < 0) goto LAB_0c0405f0;
        uVar2 = unaff_r8[1];
        uVar5 = uVar2;
        if (param_3 + uVar3 <= uVar2) {
          uVar5 = param_3;
        }
        if (uVar2 < param_3 + uVar3) {
          uVar5 = uVar5 - uVar3;
        }
        func_0x0c4349f0(param_2,unaff_r8[9] + uVar3,uVar5);
        uVar1 = uVar1 + 1;
        uVar2 = uVar5;
        if (uVar1 < (uint)unaff_r8[2]) {
          param_2 = param_2 + uVar5;
          param_3 = param_3 - uVar5;
          goto LAB_0c0405ac;
        }
      }
LAB_0c040592:
      if (0 < (int)uVar2) {
        uVar1 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar1 + uVar2;
        *(uint *)(param_1 + 0xc) =
             *(int *)(param_1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar1,uVar2);
      }
      goto LAB_0c0405f0;
    }
  }
  uVar2 = 0;
LAB_0c0405f0:
  FUN_0c069e8c(unaff_r8 + 4);
  return uVar2;
}



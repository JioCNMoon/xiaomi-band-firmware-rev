// FUN_0ca5739c @ 0xca5739c  (thumb)

uint FUN_0ca5739c(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *extraout_r1;
  uint uVar6;
  int iVar7;
  uint unaff_r6;
  uint unaff_r9;
  uint *unaff_r10;
  uint *puVar8;
  uint in_r12;
  longlong lVar9;
  
  if ((param_2 < 0x7fffffff) && ((param_2 & ~-param_2) == 0)) {
    if ((*(int *)(param_1 + 0x164) != 0) && (uVar1 = FUN_0ca5604c(), uVar1 != 0)) {
      return uVar1;
    }
    if (param_2 < 9) goto LAB_0ca5754a;
    if (param_3 < 0xc) {
      param_3 = 0xc;
    }
    if (param_2 < 0x10) {
      param_2 = 0x10;
    }
    uVar1 = param_3 + 7 & 0xfffffff8;
    unaff_r9 = param_2 * 2 + uVar1;
    if (((param_3 <= uVar1) && (!CARRY4(param_2 * 2,uVar1))) &&
       (uVar2 = FUN_0ca56f8c(param_1), uVar2 != 0)) {
      iVar3 = FUN_0ca42594(param_1);
      if (iVar3 < 0) {
        FUN_0ca3dfe4(0x2ccfdcb0,0x99,0);
        unaff_r6 = 0;
        goto LAB_0ca57598;
      }
      *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - (*(uint *)(uVar2 - 4) & 0xfffffffc);
      unaff_r6 = (param_2 - 1) + uVar2 & -param_2;
      puVar8 = (uint *)(uVar2 - 8);
      puVar5 = puVar8;
      if (uVar2 == unaff_r6) goto LAB_0ca57506;
      uVar6 = unaff_r6 - uVar2;
      if (uVar6 < 0x10) {
        unaff_r6 = unaff_r6 + param_2;
      }
      uVar4 = *(uint *)(uVar2 - 4) & 0xfffffffc;
      if (uVar6 < 0x10) {
        uVar6 = unaff_r6 - uVar2;
      }
      puVar5 = (uint *)(unaff_r6 - 8);
      unaff_r10 = puVar8;
      if ((int)(*(uint *)(uVar2 - 4) << 0x1e) < 0) {
        unaff_r10 = (uint *)((int)puVar8 - *(int *)(uVar2 - 8));
        uVar1 = unaff_r10[3];
        if (uVar1 == 0) goto LAB_0ca575bc;
        in_r12 = unaff_r10[2];
        *(uint *)(uVar1 + 8) = in_r12;
        if (in_r12 != 0) {
          *(uint *)(in_r12 + 0xc) = unaff_r10[3];
        }
        uVar6 = uVar6 + (unaff_r10[1] & 0xfffffffc);
      }
      unaff_r9 = (int)puVar8 + (uVar4 - (int)puVar5);
      unaff_r10[1] = uVar6;
      *puVar5 = uVar6;
      *(uint *)(unaff_r6 - 4) = unaff_r9 | 3;
      *(uint *)((int)puVar8 + uVar4 + 4) = *(uint *)((int)puVar8 + uVar4 + 4) & 0xfffffffd;
      uVar6 = unaff_r10[1];
      uVar2 = uVar6 & 0xfffffffc;
      uVar1 = uVar6;
      if (uVar2 < 0x10) goto LAB_0ca575a4;
      uVar1 = uVar6 << 0x1f;
      if ((int)uVar1 < 0) goto LAB_0ca575b0;
      if (0x3fffff < uVar2) goto LAB_0ca57570;
      iVar7 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
      iVar3 = iVar7 + 0x2c;
      while( true ) {
        uVar1 = iVar7 + param_1;
        in_r12 = iVar3 + param_1;
        uVar6 = *(uint *)(uVar1 + 0x34);
        uVar4 = in_r12;
        if (*(uint *)(uVar1 + 0x34) != 0) {
          while ((in_r12 = uVar6, *(uint *)(in_r12 + 4) != 0 &&
                 ((*(uint *)(in_r12 + 4) & 0xfffffffc) < uVar2))) {
            uVar6 = *(uint *)(in_r12 + 8);
            uVar4 = in_r12;
            if (*(uint *)(in_r12 + 8) == 0) {
              *(uint **)(in_r12 + 8) = unaff_r10;
              unaff_r10[2] = 0;
              unaff_r10[3] = in_r12;
              goto LAB_0ca57500;
            }
          }
          *(uint **)(uVar4 + 8) = unaff_r10;
          unaff_r10[2] = in_r12;
          unaff_r10[3] = uVar4;
          *(uint **)(in_r12 + 0xc) = unaff_r10;
          in_r12 = uVar4;
          goto LAB_0ca57500;
        }
        lVar9 = ZEXT48(puVar5) << 0x20;
        while( true ) {
          puVar5 = (uint *)((ulonglong)lVar9 >> 0x20);
          *(uint **)(uVar1 + 0x34) = unaff_r10;
          unaff_r10[2] = (uint)lVar9;
          unaff_r10[3] = in_r12;
LAB_0ca57500:
          unaff_r9 = unaff_r9 - 4;
LAB_0ca57506:
          if ((param_3 + 0xb & 0xfffffff8) < unaff_r9) {
            FUN_0ca56944(param_1,puVar5);
          }
          uVar1 = (puVar5[1] & 0xfffffffc) + *(int *)(param_1 + 0x1c);
          if (*(uint *)(param_1 + 0x18) < uVar1) {
            *(uint *)(param_1 + 0x18) = uVar1;
          }
          *(uint *)(param_1 + 0x1c) = uVar1;
          iVar3 = FUN_0ca42720(param_1);
          unaff_r10 = puVar5;
          if (-1 < iVar3) break;
LAB_0ca57598:
          FUN_0ca3dfe4(0x2ccfdcb0,0x121,0);
LAB_0ca575a4:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca575b0:
          FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
LAB_0ca575bc:
          lVar9 = FUN_0ca3dfe4(0x2ccfdcb0,0xdb,uVar1);
        }
        if (unaff_r6 == param_2 * (unaff_r6 / param_2)) {
          return unaff_r6;
        }
        FUN_0ca3dfe4(0x2ccfdcb0,0x126,0);
LAB_0ca5754a:
        uVar1 = FUN_0ca56f8c(param_1,param_3);
        if (uVar1 == 0) break;
        iVar3 = uVar1 - param_2 * (uVar1 / param_2);
        if (iVar3 == 0) {
          return uVar1;
        }
        uVar2 = 0;
        FUN_0ca3dfe4(0x2ccfdcb0,99,0,iVar3,param_4);
        puVar5 = extraout_r1;
LAB_0ca57570:
        iVar3 = 0x14c;
        iVar7 = 0x120;
      }
    }
  }
  return 0;
}



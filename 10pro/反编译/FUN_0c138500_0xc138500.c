// FUN_0c138500 @ 0xc138500  (thumb)

uint FUN_0c138500(int param_1,uint param_2,uint param_3,undefined4 param_4)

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
  
  if ((0x7ffffffe < param_2) || ((param_2 & ~-param_2) != 0)) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x15c) != 0) && (uVar1 = FUN_0c13742c(), uVar1 != 0)) {
    return uVar1;
  }
  if (param_2 < 9) goto LAB_0c1386aa;
  if (param_3 < 0xc) {
    param_3 = 0xc;
  }
  if (param_2 < 0x10) {
    param_2 = 0x10;
  }
  uVar1 = param_3 + 7 & 0xfffffff8;
  unaff_r9 = param_2 * 2 + uVar1;
  if (uVar1 < param_3) {
    return 0;
  }
  if (CARRY4(param_2 * 2,uVar1)) {
    return 0;
  }
  uVar2 = FUN_0c138188(param_1);
  if (uVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_0c137a70(param_1);
  if (iVar3 < 0) {
    FUN_0c124180(0x2cb2aa6c,0x97,0);
    unaff_r6 = 0;
LAB_0c1386f8:
    FUN_0c124180(0x2cb2a820,0x14e,0);
  }
  else {
    *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - (*(uint *)(uVar2 - 4) & 0xfffffffc);
    unaff_r6 = (param_2 - 1) + uVar2 & -param_2;
    puVar8 = (uint *)(uVar2 - 8);
    puVar5 = puVar8;
    if (uVar2 == unaff_r6) goto LAB_0c13866a;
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
      if (uVar1 == 0) goto LAB_0c138710;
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
    if (uVar2 < 0x10) goto LAB_0c1386f8;
    uVar1 = uVar6 << 0x1f;
    if (-1 < (int)uVar1) {
      if (0x3fffff < uVar2) goto LAB_0c1386d0;
      iVar7 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
      iVar3 = iVar7 + 0x24;
      goto LAB_0c138636;
    }
  }
  FUN_0c124180(0x2cb2a820,0x14f,0);
LAB_0c138710:
  lVar9 = FUN_0c124180(0x2cb2aa6c,0xd8,uVar1);
  do {
    puVar5 = (uint *)((ulonglong)lVar9 >> 0x20);
    *(uint **)(uVar1 + 0x2c) = unaff_r10;
    unaff_r10[2] = (uint)lVar9;
    unaff_r10[3] = in_r12;
LAB_0c138664:
    unaff_r9 = unaff_r9 - 4;
LAB_0c13866a:
    if ((param_3 + 0xb & 0xfffffff8) < unaff_r9) {
      FUN_0c137b00(param_1,puVar5);
    }
    uVar1 = (puVar5[1] & 0xfffffffc) + *(int *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x18) = uVar1;
    if (*(uint *)(param_1 + 0x14) < uVar1) {
      *(uint *)(param_1 + 0x14) = uVar1;
    }
    FUN_0c137aa4(param_1);
    if (unaff_r6 == param_2 * (unaff_r6 / param_2)) {
      return unaff_r6;
    }
    FUN_0c124180(0x2cb2aa6c,0x122,0);
    unaff_r10 = puVar5;
LAB_0c1386aa:
    uVar1 = FUN_0c138188(param_1,param_3);
    if (uVar1 == 0) {
      return 0;
    }
    iVar3 = uVar1 - param_2 * (uVar1 / param_2);
    if (iVar3 == 0) {
      return uVar1;
    }
    uVar2 = 0;
    FUN_0c124180(0x2cb2aa6c,0x61,0,iVar3,param_4);
    puVar5 = extraout_r1;
LAB_0c1386d0:
    iVar3 = 0x144;
    iVar7 = 0x120;
LAB_0c138636:
    uVar1 = iVar7 + param_1;
    in_r12 = iVar3 + param_1;
    uVar6 = *(uint *)(uVar1 + 0x2c);
    if (*(uint *)(uVar1 + 0x2c) != 0) {
      do {
        uVar1 = uVar6;
        if ((*(uint *)(uVar1 + 4) == 0) || (uVar2 <= (*(uint *)(uVar1 + 4) & 0xfffffffc))) {
          *(uint **)(in_r12 + 8) = unaff_r10;
          unaff_r10[2] = uVar1;
          unaff_r10[3] = in_r12;
          *(uint **)(uVar1 + 0xc) = unaff_r10;
          goto LAB_0c138664;
        }
        uVar6 = *(uint *)(uVar1 + 8);
        in_r12 = uVar1;
      } while (*(uint *)(uVar1 + 8) != 0);
      *(uint **)(uVar1 + 8) = unaff_r10;
      unaff_r10[2] = 0;
      unaff_r10[3] = uVar1;
      goto LAB_0c138664;
    }
    lVar9 = ZEXT48(puVar5) << 0x20;
  } while( true );
}



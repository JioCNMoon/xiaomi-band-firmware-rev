// FUN_0c9da684 @ 0xc9da684  (thumb)

uint FUN_0c9da684(undefined4 *param_1,byte *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bStack_2b;
  byte bStack_2a;
  byte abStack_29 [5];
  
  bVar2 = *param_2;
  uVar9 = (uint)bVar2;
  uVar8 = (uint)(bVar2 >> 4);
  if (0x1f < uVar9) {
    func_0x0cbbadf0(0,0x2ce17cdb,uVar8);
    FUN_0ca3dfe4(0x2ce24140,0x29a,0x2ce17cf0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar10 = uVar9 & 8;
  uVar7 = uVar9 & 0xf;
  if ((bVar2 & 8) != 0) {
    func_0x0cbbadf0(0,0x2ce17d08,uVar8,uVar7);
    FUN_0ca3dfe4(0x2ce24140,0x29b,0x2ce17d1f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar2 = param_2[8];
  uVar6 = bVar2 & 0xf;
  bVar1 = (byte)uVar10;
  if ((bVar2 & 0xe) == 0) {
    bStack_2b = bVar1;
    if ((bVar2 & 0xf) != 0) goto LAB_0c9da6f2;
LAB_0c9da72c:
    bStack_2a = 0;
  }
  else {
    if (uVar6 != 5) {
      bVar1 = param_2[9];
      iVar3 = FUN_0c9da43c(bVar1,abStack_29,&bStack_2b);
      if (iVar3 != 0) {
        func_0x0cbbadf0(uVar10,0x2ce17d3a,bVar1);
        FUN_0ca3dfe4(0x2ce24140,0x2a8,0x2ce13c7d);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (abStack_29[0] != uVar8) {
        func_0x0cbbadf0(0,0x2ce17d57,uVar9,bVar1);
        FUN_0ca3dfe4(0x2ce24140,0x2b0,0x2ce17d86);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (((bVar2 & 0xd) == 0) || (bVar1 = bStack_2b, uVar6 == 6)) goto LAB_0c9da72c;
    }
LAB_0c9da6f2:
    bStack_2b = bVar1;
    bVar1 = param_2[10];
    iVar3 = FUN_0c9da43c(bVar1,abStack_29,&bStack_2a);
    if (iVar3 != 0) {
      func_0x0cbbadf0(0,0x2ce17d9a,bVar1);
      FUN_0ca3dfe4(0x2ce24140,0x2b7,0x2ce13c7d);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (abStack_29[0] != uVar8) {
      func_0x0cbbadf0(0,0x2ce17db7,uVar9);
      FUN_0ca3dfe4(0x2ce24140,0x2bf,0x2ce17d86);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  iVar3 = uVar8 << 3;
  if ((*(char *)(uVar8 * 8 + 0x20127444 + uVar7) == '\0') ||
     (iVar4 = FUN_0c9da4b0(uVar8,uVar7), iVar4 != 0)) {
LAB_0c9da740:
    uVar10 = 1;
  }
  else {
    if (param_3 == (int *)0x0) {
      iVar4 = *(int *)(uVar8 * 4 + 0x2ce24174) + uVar7 * 0x20;
      uVar9 = *(uint *)(iVar4 + 0x210) & 0xfffffffe;
    }
    else {
      if ((((0x1fffff < *param_3 + 0x100000U) || (0x7ff < (uint)param_3[1])) ||
          (0x1fffff < param_3[2] + 0x100000U)) || (0x7ff < (uint)param_3[3])) goto LAB_0c9da740;
      iVar4 = *(int *)(uVar8 * 4 + 0x2ce24174) + uVar7 * 0x20;
      *(int *)(iVar4 + 0x200) = param_3[1] | *param_3 << 0xb;
      *(uint *)(iVar4 + 0x204) = param_3[3] & 0x7ffU | param_3[2] << 0xb;
      uVar9 = *(uint *)(iVar4 + 0x210) | 1;
    }
    *(uint *)(iVar4 + 0x210) = uVar9;
    if (param_4 == (int *)0x0) {
      iVar4 = *(int *)(uVar8 * 4 + 0x2ce24174) + uVar7 * 0x20;
      uVar9 = *(uint *)(iVar4 + 0x210) & 0xfffffffd;
    }
    else {
      if (((0x1fffff < *param_4 + 0x100000U) || (0x7ff < (uint)param_4[1])) ||
         ((0x1fffff < param_4[2] + 0x100000U || (0x7ff < (uint)param_4[3])))) goto LAB_0c9da740;
      iVar4 = *(int *)(uVar8 * 4 + 0x2ce24174) + uVar7 * 0x20;
      *(int *)(iVar4 + 0x208) = param_4[1] | *param_4 << 0xb;
      *(uint *)(iVar4 + 0x20c) = param_4[3] & 0x7ffU | param_4[2] << 0xb;
      uVar9 = *(uint *)(iVar4 + 0x210) | 2;
    }
    *(uint *)(iVar4 + 0x210) = uVar9;
    uVar9 = *(uint *)(param_2 + 0x14);
    if (uVar9 != 0) {
      *(uint *)((iVar3 + uVar7) * 4 + 0x20127404) = uVar9;
      uVar9 = 0xc000;
    }
    bVar1 = param_2[1];
    iVar4 = *(int *)(uVar8 * 4 + 0x2ce24174);
    *(int *)(iVar4 + 8) = 1 << uVar7;
    *(int *)(iVar4 + 0x10) = 1 << uVar7;
    iVar3 = iVar4 + uVar7 * 0x20;
    *(undefined4 *)(iVar3 + 0x100) = *param_1;
    *(undefined4 *)(iVar3 + 0x104) = param_1[1];
    iVar3 = iVar4 + uVar7 * 0x20;
    *(undefined4 *)(iVar3 + 0x108) = param_1[2];
    *(undefined4 *)(iVar3 + 0x10c) = param_1[3];
    *(uint *)(iVar3 + 0x110) =
         (bStack_2b & 0x1f) << 1 | (bStack_2a & 0x1f) << 6 | (bVar2 & 7) << 0xb |
         (uint)(0xf < bVar1) << 0x13 | uVar9;
    uVar5 = func_0x0cbbb2f8();
    if (*(code **)(param_2 + 0x18) != (code *)0x0) {
      (**(code **)(param_2 + 0x18))(*param_2);
    }
    iVar4 = iVar4 + uVar7 * 0x20;
    *(uint *)(iVar4 + 0x110) = *(uint *)(iVar4 + 0x110) | 1;
    func_0x0cbbae18(uVar5);
  }
  return uVar10;
}



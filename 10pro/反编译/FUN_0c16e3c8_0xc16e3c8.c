// FUN_0c16e3c8 @ 0xc16e3c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16e204) */
/* WARNING: Removing unreachable block (ram,0x0c16e212) */
/* WARNING: Removing unreachable block (ram,0x0c16e21c) */
/* WARNING: Removing unreachable block (ram,0x0c16e22a) */
/* WARNING: Removing unreachable block (ram,0x0c16e234) */
/* WARNING: Removing unreachable block (ram,0x0c16e26a) */
/* WARNING: Removing unreachable block (ram,0x0c16e276) */
/* WARNING: Removing unreachable block (ram,0x0c16e280) */
/* WARNING: Removing unreachable block (ram,0x0c16e28e) */
/* WARNING: Removing unreachable block (ram,0x0c16e298) */

uint FUN_0c16e3c8(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *extraout_r1;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_38;
  byte bStack_2b;
  byte bStack_2a;
  byte abStack_29 [5];
  
  bVar1 = *param_2;
  uVar12 = (uint)bVar1;
  uVar11 = (uint)(bVar1 >> 4);
  uVar10 = uVar12 & 0xf;
  pbVar7 = param_2;
  if (uVar12 < 0x20) goto LAB_0c16e0fa;
  func_0x0c4c83c0(0x11,0x2ccceebd,uVar11);
  uVar6 = 0x29a;
  uVar8 = 0x2ccceed2;
  while( true ) {
    while( true ) {
      while( true ) {
        FUN_0c124180(0x2ccda8e8,uVar6,uVar8);
        pbVar7 = extraout_r1;
LAB_0c16e0fa:
        uStack_38 = uVar12 & 8;
        if ((bVar1 & 8) == 0) break;
        func_0x0c4c83c0(0x12,0x2ccceeea,uVar11,uVar10);
        uVar6 = 0x29b;
        uVar8 = 0x2cccef01;
      }
      bVar2 = pbVar7[8];
      uVar9 = bVar2 & 0xf;
      bVar3 = (byte)uStack_38;
      if ((bVar2 & 0xe) == 0) break;
      if (uVar9 == 5) goto LAB_0c16e130;
      bVar3 = pbVar7[9];
      iVar4 = FUN_0c16de7c(bVar3,abStack_29,&bStack_2b);
      if (iVar4 == 0) {
        if (abStack_29[0] == uVar11) {
          if (((bVar2 & 0xd) == 0) || (bVar3 = bStack_2b, uVar9 == 6)) goto LAB_0c16e164;
          goto LAB_0c16e130;
        }
        func_0x0c4c83c0(0x12,0x2cccef39,uVar12);
        uVar6 = 0x2b0;
        uVar8 = 0x2cccef68;
      }
      else {
        func_0x0c4c83c0(0x11,0x2cccef1c,bVar3);
        uVar6 = 0x2a8;
        uVar8 = 0x2cccb6f9;
      }
    }
    bStack_2b = bVar3;
    if ((bVar2 & 0xf) == 0) break;
LAB_0c16e130:
    bStack_2b = bVar3;
    bVar3 = param_2[10];
    iVar4 = FUN_0c16de7c(bVar3,abStack_29,&bStack_2a);
    if (iVar4 == 0) {
      if (abStack_29[0] == uVar11) goto LAB_0c16e16a;
      func_0x0c4c83c0(0x12,0x2cccef99,uVar12,bVar3);
      uVar6 = 0x2bf;
      uVar8 = 0x2cccef68;
    }
    else {
      func_0x0c4c83c0(0x11,0x2cccef7c,bVar3);
      uVar6 = 0x2b7;
      uVar8 = 0x2cccb6f9;
    }
  }
LAB_0c16e164:
  bStack_2a = 0;
LAB_0c16e16a:
  iVar4 = uVar11 << 3;
  if ((*(char *)(uVar11 * 8 + 0x200fe4dc + uVar10) == '\0') ||
     (iVar5 = FUN_0c16def0(uVar11,uVar10), iVar5 != 0)) {
    uStack_38 = 1;
  }
  else {
    iVar5 = *(int *)(uVar11 * 4 + 0x2ccda91c) + uVar10 * 0x20;
    *(uint *)(iVar5 + 0x210) = *(uint *)(iVar5 + 0x210) & 0xfffffffe;
    iVar5 = *(int *)(uVar11 * 4 + 0x2ccda91c) + uVar10 * 0x20;
    *(uint *)(iVar5 + 0x210) = *(uint *)(iVar5 + 0x210) & 0xfffffffd;
    uVar12 = *(uint *)(param_2 + 0x14);
    if (uVar12 != 0) {
      *(uint *)((iVar4 + uVar10) * 4 + 0x200fe49c) = uVar12;
      uVar12 = 0xc000;
    }
    bVar1 = param_2[1];
    iVar5 = *(int *)(uVar11 * 4 + 0x2ccda91c);
    *(int *)(iVar5 + 8) = 1 << uVar10;
    *(int *)(iVar5 + 0x10) = 1 << uVar10;
    iVar4 = iVar5 + uVar10 * 0x20;
    *(undefined4 *)(iVar4 + 0x100) = *param_1;
    *(undefined4 *)(iVar4 + 0x104) = param_1[1];
    iVar4 = iVar5 + uVar10 * 0x20;
    *(undefined4 *)(iVar4 + 0x108) = param_1[2];
    *(undefined4 *)(iVar4 + 0x10c) = param_1[3];
    *(uint *)(iVar4 + 0x110) =
         (bStack_2b & 0x1f) << 1 | (bStack_2a & 0x1f) << 6 | (bVar2 & 7) << 0xb |
         (uint)(0xf < bVar1) << 0x13 | uVar12;
    uVar6 = func_0x0c4c8818();
    if (*(code **)(param_2 + 0x18) != (code *)0x0) {
      (**(code **)(param_2 + 0x18))(*param_2);
    }
    iVar5 = iVar5 + uVar10 * 0x20;
    *(uint *)(iVar5 + 0x110) = *(uint *)(iVar5 + 0x110) | 1;
    func_0x0c4c8bb0(uVar6);
  }
  return uStack_38;
}



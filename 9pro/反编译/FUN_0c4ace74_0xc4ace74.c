// FUN_0c4ace74 @ 0xc4ace74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4accaa) */
/* WARNING: Removing unreachable block (ram,0x0c4accb8) */
/* WARNING: Removing unreachable block (ram,0x0c4accc2) */
/* WARNING: Removing unreachable block (ram,0x0c4accd0) */
/* WARNING: Removing unreachable block (ram,0x0c4accda) */
/* WARNING: Removing unreachable block (ram,0x0c4acd10) */
/* WARNING: Removing unreachable block (ram,0x0c4acd1e) */
/* WARNING: Removing unreachable block (ram,0x0c4acd28) */
/* WARNING: Removing unreachable block (ram,0x0c4acd36) */
/* WARNING: Removing unreachable block (ram,0x0c4acd40) */

uint FUN_0c4ace74(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  byte *extraout_r1;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uStack_38;
  byte bStack_2b;
  byte bStack_2a;
  byte abStack_29 [5];
  
  bVar3 = *param_2;
  uVar12 = (uint)bVar3;
  uVar10 = (uint)(bVar3 >> 4);
  uVar9 = uVar12 & 0xf;
  pbVar6 = param_2;
  if (uVar12 < 0x20) goto LAB_0c4acbb2;
  func_0x0c434630(0x11,0x2c7abdd8,uVar10);
  uVar5 = 0x29a;
  uVar8 = 0x2c7abded;
LAB_0c4acbac:
  do {
    while( true ) {
      FUN_0c064b8a(0x2c7abff0,uVar5,uVar8);
      pbVar6 = extraout_r1;
LAB_0c4acbb2:
      uStack_38 = uVar12 & 8;
      if ((bVar3 & 8) == 0) break;
      func_0x0c434630(0x12,0x2c7abe05,uVar10,uVar9);
      uVar5 = 0x29b;
      uVar8 = 0x2c7abe1c;
    }
    bVar1 = pbVar6[8];
    uVar13 = bVar1 & 0xf;
    if (((bVar1 & 0xe) == 0) || (uVar13 == 5)) {
      bStack_2b = 0;
    }
    else {
      bVar2 = pbVar6[9];
      iVar7 = FUN_0c4ac938(bVar2,abStack_29,&bStack_2b);
      if (iVar7 != 0) {
        func_0x0c434630(0x11,0x2c7abe37,bVar2);
        uVar5 = 0x2a8;
        uVar8 = 0x2c7a1494;
        goto LAB_0c4acbac;
      }
      if (abStack_29[0] != uVar10) {
        func_0x0c434630(0x12,0x2c7abe54,uVar12);
        uVar5 = 0x2b0;
        uVar8 = 0x2c7abe83;
        goto LAB_0c4acbac;
      }
    }
    if ((int)((0x45U >> uVar13) << 0x1f) < 0) {
      bStack_2a = 0;
LAB_0c4acbf6:
      if ((*(char *)(uVar10 * 8 + 0x200eaa14 + uVar9) == '\0') ||
         (uVar15 = FUN_0c4ac9ac(uVar10,uVar9), iVar7 = (int)((ulonglong)uVar15 >> 0x20),
         (int)uVar15 != 0)) {
        uStack_38 = 1;
      }
      else {
        iVar11 = *(int *)(uVar10 * 4 + 0x2c7ac0f0) + uVar9 * 0x20;
        *(uint *)(iVar11 + 0x210) = *(uint *)(iVar11 + 0x210) & 0xfffffffe;
        iVar11 = *(int *)(uVar10 * 4 + 0x2c7ac0f0) + uVar9 * 0x20;
        *(uint *)(iVar11 + 0x210) = *(uint *)(iVar11 + 0x210) & 0xfffffffd;
        uVar12 = *(uint *)(param_2 + 0x14);
        if (uVar12 != 0) {
          *(uint *)((uVar10 * 8 + uVar9) * 4 + 0x200eaa2c) = uVar12;
          uVar12 = 0xc000;
        }
        bVar14 = (param_2[1] & 0xf0) != 0;
        if (bVar14) {
          iVar7 = 1;
        }
        iVar11 = *(int *)(uVar10 * 4 + 0x2c7ac0f0);
        if (!bVar14) {
          iVar7 = 0;
        }
        iVar4 = iVar11 + uVar9 * 0x20;
        uVar10 = 1 << uVar9 & 0xff;
        *(uint *)(iVar11 + 8) = uVar10;
        *(uint *)(iVar11 + 0x10) = uVar10;
        *(undefined4 *)(iVar4 + 0x100) = *param_1;
        *(undefined4 *)(iVar4 + 0x104) = param_1[1];
        *(undefined4 *)(iVar4 + 0x108) = param_1[2];
        *(undefined4 *)(iVar4 + 0x10c) = param_1[3];
        *(uint *)(iVar4 + 0x110) =
             (bStack_2b & 0x1f) << 1 | (bStack_2a & 0x1f) << 6 | (bVar1 & 7) << 0xb | iVar7 << 0x13
             | uVar12;
        uVar5 = func_0x0c4349d0();
        if (*(code **)(param_2 + 0x18) != (code *)0x0) {
          (**(code **)(param_2 + 0x18))(*param_2);
        }
        iVar11 = iVar11 + uVar9 * 0x20;
        *(uint *)(iVar11 + 0x110) = *(uint *)(iVar11 + 0x110) | 1;
        func_0x0c4347c8(uVar5);
      }
      return uStack_38;
    }
    bVar2 = param_2[10];
    iVar7 = FUN_0c4ac938(bVar2,abStack_29,&bStack_2a);
    if (iVar7 == 0) {
      if (abStack_29[0] == uVar10) goto LAB_0c4acbf6;
      func_0x0c434630(0x12,0x2c7abeb4,uVar12);
      uVar5 = 0x2bf;
      uVar8 = 0x2c7abe83;
    }
    else {
      func_0x0c434630(0x11,0x2c7abe97,bVar2);
      uVar5 = 0x2b7;
      uVar8 = 0x2c7a1494;
    }
  } while( true );
}



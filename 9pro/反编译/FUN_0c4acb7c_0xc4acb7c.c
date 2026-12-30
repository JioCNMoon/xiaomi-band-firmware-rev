// FUN_0c4acb7c @ 0xc4acb7c  (thumb)

uint FUN_0c4acb7c(undefined4 *param_1,byte *param_2,int *param_3,int *param_4)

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
  int iVar9;
  uint uVar10;
  uint uVar11;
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
  uVar11 = (uint)(bVar3 >> 4);
  uVar10 = uVar12 & 0xf;
  pbVar6 = param_2;
  if (uVar12 < 0x20) goto LAB_0c4acbb2;
  func_0x0c434630(0x11,0x2c7abdd8,uVar11);
  uVar5 = 0x29a;
  uVar8 = 0x2c7abded;
LAB_0c4acbac:
  while( true ) {
    while( true ) {
      FUN_0c064b8a(0x2c7abff0,uVar5,uVar8);
      pbVar6 = extraout_r1;
LAB_0c4acbb2:
      uStack_38 = uVar12 & 8;
      if ((bVar3 & 8) == 0) break;
      func_0x0c434630(0x12,0x2c7abe05,uVar11,uVar10);
      uVar5 = 0x29b;
      uVar8 = 0x2c7abe1c;
    }
    bVar1 = pbVar6[8];
    uVar13 = bVar1 & 0xf;
    if (((bVar1 & 0xe) == 0) || (uVar13 == 5)) break;
    bVar2 = pbVar6[9];
    iVar7 = FUN_0c4ac938(bVar2,abStack_29,&bStack_2b);
    if (iVar7 == 0) {
      if (abStack_29[0] == uVar11) goto LAB_0c4acbe6;
      func_0x0c434630(0x12,0x2c7abe54,uVar12);
      uVar5 = 0x2b0;
      uVar8 = 0x2c7abe83;
    }
    else {
      func_0x0c434630(0x11,0x2c7abe37,bVar2);
      uVar5 = 0x2a8;
      uVar8 = 0x2c7a1494;
    }
  }
  bStack_2b = 0;
LAB_0c4acbe6:
  if (-1 < (int)((0x45U >> uVar13) << 0x1f)) {
    bVar2 = param_2[10];
    iVar7 = FUN_0c4ac938(bVar2,abStack_29,&bStack_2a);
    if (iVar7 == 0) {
      if (abStack_29[0] == uVar11) goto LAB_0c4acbf6;
      func_0x0c434630(0x12,0x2c7abeb4,uVar12);
      uVar5 = 0x2bf;
      uVar8 = 0x2c7abe83;
    }
    else {
      func_0x0c434630(0x11,0x2c7abe97,bVar2);
      uVar5 = 0x2b7;
      uVar8 = 0x2c7a1494;
    }
    goto LAB_0c4acbac;
  }
  bStack_2a = 0;
LAB_0c4acbf6:
  if ((*(char *)(uVar11 * 8 + 0x200eaa14 + uVar10) == '\0') ||
     (uVar15 = FUN_0c4ac9ac(uVar11,uVar10), iVar7 = (int)((ulonglong)uVar15 >> 0x20),
     (int)uVar15 != 0)) {
LAB_0c4acc06:
    uStack_38 = 1;
  }
  else {
    if (param_3 == (int *)0x0) {
      iVar9 = *(int *)(uVar11 * 4 + 0x2c7ac0f0) + uVar10 * 0x20;
      uVar12 = *(uint *)(iVar9 + 0x210) & 0xfffffffe;
    }
    else {
      if ((((0x1fffff < *param_3 + 0x100000U) || (0x7ff < (uint)param_3[1])) ||
          (0x1fffff < param_3[2] + 0x100000U)) || (0x7ff < (uint)param_3[3])) goto LAB_0c4acc06;
      iVar7 = *(int *)(uVar11 * 4 + 0x2c7ac0f0) + uVar10 * 0x20;
      *(int *)(iVar7 + 0x200) = param_3[1] | *param_3 << 0xb;
      *(uint *)(iVar7 + 0x204) = param_3[3] & 0x7ffU | param_3[2] << 0xb;
      uVar12 = *(uint *)(iVar7 + 0x210) | 1;
      iVar9 = iVar7;
    }
    *(uint *)(iVar9 + 0x210) = uVar12;
    if (param_4 == (int *)0x0) {
      iVar9 = *(int *)(uVar11 * 4 + 0x2c7ac0f0) + uVar10 * 0x20;
      uVar12 = *(uint *)(iVar9 + 0x210) & 0xfffffffd;
    }
    else {
      if (((0x1fffff < *param_4 + 0x100000U) || (0x7ff < (uint)param_4[1])) ||
         ((0x1fffff < param_4[2] + 0x100000U || (0x7ff < (uint)param_4[3])))) goto LAB_0c4acc06;
      iVar9 = *(int *)(uVar11 * 4 + 0x2c7ac0f0) + uVar10 * 0x20;
      *(int *)(iVar9 + 0x208) = param_4[1] | *param_4 << 0xb;
      iVar7 = param_4[2];
      *(uint *)(iVar9 + 0x20c) = param_4[3] & 0x7ffU | iVar7 << 0xb;
      uVar12 = *(uint *)(iVar9 + 0x210) | 2;
    }
    *(uint *)(iVar9 + 0x210) = uVar12;
    uVar12 = *(uint *)(param_2 + 0x14);
    if (uVar12 != 0) {
      *(uint *)((uVar11 * 8 + uVar10) * 4 + 0x200eaa2c) = uVar12;
      uVar12 = 0xc000;
    }
    bVar14 = (param_2[1] & 0xf0) != 0;
    if (bVar14) {
      iVar7 = 1;
    }
    iVar9 = *(int *)(uVar11 * 4 + 0x2c7ac0f0);
    if (!bVar14) {
      iVar7 = 0;
    }
    iVar4 = iVar9 + uVar10 * 0x20;
    uVar11 = 1 << uVar10 & 0xff;
    *(uint *)(iVar9 + 8) = uVar11;
    *(uint *)(iVar9 + 0x10) = uVar11;
    *(undefined4 *)(iVar4 + 0x100) = *param_1;
    *(undefined4 *)(iVar4 + 0x104) = param_1[1];
    *(undefined4 *)(iVar4 + 0x108) = param_1[2];
    *(undefined4 *)(iVar4 + 0x10c) = param_1[3];
    *(uint *)(iVar4 + 0x110) =
         (bStack_2b & 0x1f) << 1 | (bStack_2a & 0x1f) << 6 | (bVar1 & 7) << 0xb | iVar7 << 0x13 |
         uVar12;
    uVar5 = func_0x0c4349d0();
    if (*(code **)(param_2 + 0x18) != (code *)0x0) {
      (**(code **)(param_2 + 0x18))(*param_2);
    }
    iVar9 = iVar9 + uVar10 * 0x20;
    *(uint *)(iVar9 + 0x110) = *(uint *)(iVar9 + 0x110) | 1;
    func_0x0c4347c8(uVar5);
  }
  return uStack_38;
}



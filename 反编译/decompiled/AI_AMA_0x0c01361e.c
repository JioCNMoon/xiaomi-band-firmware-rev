/* f_0C01361E @ 0xc01361e */

/* WARNING: Removing unreachable block (ram,0x0c012824) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 f_0C01361E(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r4;
  int iVar11;
  undefined4 *puVar12;
  int unaff_r7;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  int unaff_r10;
  undefined8 uVar16;
  undefined4 in_stack_00000024;
  int in_stack_00000030;
  undefined4 in_stack_00000038;
  
  func_0x0c029618(param_1,uRam0c013848,_DAT_0c013854);
  uVar5 = func_0x0c0025a4(&stack0x000005e8,0,0x5a0);
  puVar12 = (undefined4 *)*unaff_r4;
  if (puVar12 == (undefined4 *)0x0) {
    return uVar5;
  }
  uVar13 = *(uint *)(unaff_r7 + 4);
  func_0x0c029398(puVar12[2],puVar12[3],1000,0);
  func_0x0c029398(*puVar12,puVar12[1],1000,0);
  iVar11 = 0;
  func_0x0c029618(2,uRam0c013848,uRam0c013858,in_stack_00000024);
  do {
    uVar5 = *puVar12;
    uVar8 = puVar12[1];
    uVar16 = func_0x0c029398(uVar5,uVar8,1000,0);
    uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar6 = (uint)uVar16;
    if (uVar7 != 0 || uVar7 < (uVar13 <= uVar6)) {
code_r0x0c0136ac:
      uVar16 = func_0x0c029398(uVar5,uVar8,1000,0);
      uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar6 = (uint)uVar16;
      if (iVar11 != 0) {
        iVar9 = iVar11 * 0xc;
        *(undefined4 *)(&stack0x000005ec + iVar9) = *(undefined4 *)(&stack0x000005e4 + iVar9);
        *(uint *)(&stack0x000005f0 + iVar9) = uVar6;
        iVar11 = iVar11 + 1;
        (&stack0x000005e8)[iVar9] = 0;
        if (iVar11 == 0x78) goto code_r0x0c010eac;
      }
      if (uVar7 == 0 && (uVar13 <= uVar6) <= uVar7) {
        iVar9 = iVar11 * 0xc;
        *(uint *)(&stack0x000005ec + iVar9) = uVar6;
        *(uint *)(&stack0x000005f0 + iVar9) = uVar13;
        iVar11 = iVar11 + 1;
        (&stack0x000005e8)[iVar9] = 1;
        if (iVar11 == 0x78) goto code_r0x0c010eac;
      }
      else if ((uint)(uVar6 <= uVar13) <= -uVar7) {
        if (iVar11 == 0) goto code_r0x0c010eac;
        iVar9 = 0;
        puVar14 = &stack0x00000048;
        goto code_r0x0c0137e2;
      }
      iVar9 = 0;
      iVar15 = iVar9;
      goto code_r0x0c013882;
    }
    uVar16 = func_0x0c029398(puVar12[2],puVar12[3],1000,0);
    uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
    if (uVar7 != 0 || uVar7 < (uVar13 <= (uint)uVar16)) goto code_r0x0c0136ac;
    if (iVar11 != 0) {
      iVar9 = iVar11 * 0xc;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(&stack0x000005ec + iVar9) = *(undefined4 *)(&stack0x000005e4 + iVar9);
      *(uint *)(&stack0x000005f0 + iVar9) = uVar6;
      (&stack0x000005e8)[iVar9] = 0;
      if (iVar11 == 0x78) goto code_r0x0c010eac;
    }
    iVar9 = iVar11 * 0xc;
    *(uint *)(&stack0x000005ec + iVar9) = uVar6;
    *(uint *)(&stack0x000005f0 + iVar9) = (uint)uVar16;
    iVar11 = iVar11 + 1;
    (&stack0x000005e8)[iVar9] = 1;
    if (iVar11 == 0x78) goto code_r0x0c010eac;
    puVar12 = (undefined4 *)puVar12[7];
  } while (puVar12 != (undefined4 *)0x0);
code_r0x0c013774:
  if (2 < iVar11) {
    func_0x0c029618(2,uRam0c013848,uRam0c01385c,in_stack_00000024);
    func_0x0c012864(iVar11,&stack0x000005e8);
  }
  func_0x0c029618(2,uRam0c013848,uRam0c013860,in_stack_00000024);
  func_0x0c012924();
  uVar8 = uRam0c013864;
  uVar5 = uRam0c013848;
  iVar11 = 0;
  while (iVar9 = iRam0c012854, iVar11 < (int)(uint)*(byte *)(unaff_r4 + 0x1e3)) {
    iVar11 = iVar11 + 1;
    func_0x0c029618(4,uVar5,uVar8,in_stack_00000038);
    if (4 < *(byte *)(in_stack_00000030 + 0x790)) {
      *(undefined1 *)(in_stack_00000030 + 0x790) = 1;
    }
    in_stack_00000030 = in_stack_00000030 + 0xc;
  }
  func_0x0c029618(2,uRam0c012850,uRam0c012858,(int)*(char *)(iRam0c012854 + 2));
  iVar11 = (*(code *)*puRam0c01285c)(0x40);
  unaff_r4[0x1e2] = iVar11;
  if (iVar11 != 0) {
    func_0x0c029460(iVar11,0,0x40);
  }
  func_0x0c029618(4,uRam0c012850,uRam0c012860,(int)*(char *)(iVar9 + 4));
  if (unaff_r4[0x1e2] == 0) {
    uVar5 = 2;
  }
  else {
    func_0x0c029460(unaff_r4[0x1e2],0,0x40);
    *(undefined1 *)unaff_r4[0x1e2] = 1;
    iVar11 = unaff_r4[0x1e2];
    uVar2 = func_0x0c010fd0(unaff_r4 + 0x1e3,&stack0x00000b88);
    *(undefined1 *)(iVar11 + 0x30) = uVar2;
    uVar16 = func_0x0c029398(unaff_r4[6],unaff_r4[7],1000,0);
    *(undefined8 *)(unaff_r4[0x1e2] + 8) = uVar16;
    uVar16 = func_0x0c029398(unaff_r4[2],unaff_r4[3],1000,0);
    *(undefined8 *)(unaff_r4[0x1e2] + 0x18) = uVar16;
    uVar16 = func_0x0c029398(unaff_r4[4],unaff_r4[5],1000,0);
    *(undefined8 *)(unaff_r4[0x1e2] + 0x20) = uVar16;
    *(undefined2 *)(unaff_r4[0x1e2] + 6) = *(undefined2 *)(unaff_r4 + 8);
    iVar11 = unaff_r4[0x1e2];
    *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar11 + 0x20);
    *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)(iVar11 + 0x24);
    iVar11 = unaff_r4[0x1e2];
    sVar3 = func_0x0c029398(*(undefined4 *)(iVar11 + 0x20),*(undefined4 *)(iVar11 + 0x24),0x3c,0);
    sVar4 = func_0x0c029398(*(undefined4 *)(iVar11 + 0x18),*(undefined4 *)(iVar11 + 0x1c),0x3c,0);
    *(short *)(iVar11 + 4) = sVar3 - sVar4;
    iVar11 = unaff_r4[0x1e2];
    sVar3 = func_0x0c029398(*(undefined4 *)(iVar11 + 0x20),*(undefined4 *)(iVar11 + 0x24),0x3c,0);
    sVar4 = func_0x0c029398(*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),0x3c,0);
    *(short *)(iVar11 + 2) = sVar3 - sVar4;
    iVar11 = unaff_r4[0x1e2];
    *(float *)(iVar11 + 0x34) = (float)*(ushort *)(iVar11 + 4) / (float)*(ushort *)(iVar11 + 2);
    *(undefined2 *)(unaff_r4[0x1e2] + 0x28) = 0;
    *(undefined2 *)(unaff_r4[0x1e2] + 0x2e) = 0;
    *(undefined2 *)(unaff_r4[0x1e2] + 0x2c) = 0;
    iVar11 = unaff_r4[0x1e2];
    uVar5 = 0;
    *(short *)(iVar11 + 0x2a) =
         *(short *)(iVar11 + 4) - (*(short *)(iVar11 + 0x2e) + *(short *)(iVar11 + 0x2c));
    *(undefined1 *)(unaff_r4[0x1e2] + 0x32) = 1;
    *(undefined1 *)(unaff_r4[0x1e2] + 0x31) = 0;
    *(undefined4 *)(unaff_r4[0x1e2] + 0x38) = 0;
  }
  return uVar5;
code_r0x0c0137e2:
  iVar15 = iVar9;
  if (unaff_r10 <= iVar9) goto code_r0x0c0137ee;
  if (uVar7 == 0 && (*(uint *)(puVar14 + 8) <= uVar6) <= uVar7) {
    *(uint *)(puVar14 + 4) = uVar6;
    goto code_r0x0c013882;
  }
  iVar9 = iVar9 + 1;
  puVar14 = puVar14 + 0xc;
  goto code_r0x0c0137e2;
code_r0x0c013882:
  if (iVar9 < unaff_r10) {
    uVar16 = func_0x0c029398(puVar12[2],puVar12[3],1000,0);
    uVar13 = (uint)((ulonglong)uVar16 >> 0x20);
    if (uVar13 == 0 && (*(uint *)(&stack0x00000050 + iVar9 * 0xc) <= (uint)uVar16) <= uVar13) {
      puVar10 = (undefined4 *)(&stack0x000005e8 + iVar11 * 0xc);
      for (; iVar15 <= iVar9; iVar15 = iVar15 + 1) {
        iVar1 = iVar15 * 0xc;
        iVar11 = iVar11 + 1;
        uVar5 = *(undefined4 *)(&stack0x0000004c + iVar1);
        uVar8 = *(undefined4 *)(&stack0x00000050 + iVar1);
        *puVar10 = *(undefined4 *)(&stack0x00000048 + iVar1);
        puVar10[1] = uVar5;
        puVar10[2] = uVar8;
        if (iVar9 == iVar15) {
          puVar10[2] = (uint)uVar16;
        }
        puVar10 = puVar10 + 3;
        if (iVar11 == 0x78) goto code_r0x0c010eac;
      }
      puVar12 = (undefined4 *)puVar12[7];
      if (puVar12 == (undefined4 *)0x0) goto code_r0x0c013774;
      uVar5 = *puVar12;
      uVar8 = puVar12[1];
      iVar15 = iVar11 * 0xc;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(&stack0x000005ec + iVar15) = *(undefined4 *)(&stack0x000005e4 + iVar15);
      uVar16 = func_0x0c029398(uVar5,uVar8,1000,0);
      uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar13 = (uint)uVar16;
      *(uint *)(&stack0x000005f0 + iVar15) = uVar13;
      (&stack0x000005e8)[iVar15] = 0;
      puVar14 = &stack0x00000048 + iVar9 * 0xc;
      if (iVar11 == 0x78) goto code_r0x0c010eac;
      while (uVar6 != 0 || uVar6 < (*(uint *)(puVar14 + 8) <= uVar13)) {
        iVar9 = iVar9 + 1;
        puVar14 = puVar14 + 0xc;
        iVar15 = unaff_r10;
        if (unaff_r10 == iVar9) goto code_r0x0c0137ee;
      }
      *(uint *)(puVar14 + 4) = uVar13;
      iVar15 = iVar9;
    }
    else {
      iVar9 = iVar9 + 1;
    }
    goto code_r0x0c013882;
  }
code_r0x0c0137ee:
  do {
    iVar9 = iVar11 * 0xc;
    if (unaff_r10 <= iVar15) break;
    iVar1 = iVar15 * 0xc;
    iVar11 = iVar11 + 1;
    uVar5 = *(undefined4 *)(&stack0x0000004c + iVar1);
    uVar8 = *(undefined4 *)(&stack0x00000050 + iVar1);
    *(undefined4 *)(&stack0x000005e8 + iVar9) = *(undefined4 *)(&stack0x00000048 + iVar1);
    *(undefined4 *)(&stack0x000005ec + iVar9) = uVar5;
    *(undefined4 *)(&stack0x000005f0 + iVar9) = uVar8;
    if (iVar11 == 0x78) goto code_r0x0c010eac;
    iVar15 = iVar15 + 1;
  } while( true );
  uVar13 = *(uint *)(&stack0x000005e4 + iVar9);
  uVar16 = func_0x0c029398(puVar12[2],puVar12[3],1000,0);
  if ((uint)((uint)uVar16 <= uVar13) <= (uint)-(int)((ulonglong)uVar16 >> 0x20)) {
    *(uint *)(&stack0x000005ec + iVar9) = uVar13;
    *(uint *)(&stack0x000005f0 + iVar9) = (uint)uVar16;
    iVar11 = iVar11 + 1;
    (&stack0x000005e8)[iVar9] = 1;
    if (iVar11 == 0x78) goto code_r0x0c010eac;
  }
  puVar14 = &stack0x000005e8 + iVar11 * 0xc;
  do {
    puVar12 = (undefined4 *)puVar12[7];
    if (puVar12 == (undefined4 *)0x0) goto code_r0x0c013774;
    uVar5 = *puVar12;
    uVar8 = puVar12[1];
    *(undefined4 *)(puVar14 + 4) = *(undefined4 *)(puVar14 + -4);
    uVar5 = func_0x0c029398(uVar5,uVar8,1000,0);
    *(undefined4 *)(puVar14 + 8) = uVar5;
    *puVar14 = 0;
    if (iVar11 == 0x77) break;
    *(undefined4 *)(puVar14 + 0x10) = uVar5;
    uVar5 = func_0x0c029398(puVar12[2],puVar12[3],1000,0);
    iVar11 = iVar11 + 2;
    *(undefined4 *)(puVar14 + 0x14) = uVar5;
    puVar14[0xc] = 1;
    puVar14 = puVar14 + 0x18;
  } while (iVar11 != 0x78);
code_r0x0c010eac:
  func_0x0c029618(2,uRam0c013848,uRam0c013868,in_stack_00000024);
  uVar5 = func_0x0c029618(2,uRam0c010f0c,uRam0c010f14,(int)*(char *)(iRam0c010f10 + 2));
  if (unaff_r4 != (undefined4 *)0x0) {
    iVar11 = (*(code *)*puRam0c010f18)(0x40);
    unaff_r4[0x1e2] = iVar11;
    if (iVar11 != 0) {
      func_0x0c0025a4(iVar11,0,0x40);
    }
    uVar5 = func_0x0c010b10(unaff_r4[0x1e2],1,unaff_r4[2],unaff_r4[3]);
    *(undefined4 *)(unaff_r4[0x1e2] + 0x38) = 0;
  }
  return uVar5;
}


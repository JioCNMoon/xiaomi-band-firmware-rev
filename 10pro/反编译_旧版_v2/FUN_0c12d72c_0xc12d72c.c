// FUN_0c12d72c @ 0xc12d72c  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c12d7d6) overlaps instruction at (ram,0x0c12d7d4)
    */
/* WARNING: Removing unreachable block (ram,0x0c12d794) */

uint * FUN_0c12d72c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint *unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 uVar9;
  char cVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  uint *puStack_68;
  
  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 0x58);
    if ((int)(uint)(iVar4 == 0) <= *(int *)(param_1 + 0x5c)) {
      while (uVar1 = func_0x0c0ed380(param_1 + 0x18,iVar4), uVar1 == 0xfffffffc) {
        iVar4 = *(int *)(param_1 + 0x58);
      }
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      return (uint *)(uVar1 & (int)uVar1 >> 0x1f);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return (uint *)0x0;
  }
  uVar11 = func_0x0c124180(0x2cb2a264,0x30,0);
  iVar4 = (int)uVar11;
  if (iVar4 == 0) {
    uVar11 = func_0x0c124180(0x2cb2a264,0xc1,0);
    uVar1 = (uint)((ulonglong)uVar11 >> 0x20);
    puVar3 = (uint *)uVar11;
    if (puVar3 != (uint *)0x0) {
      puVar3[0x18] = uVar1;
      puVar2 = puVar3;
      if (uVar1 != 0xd) {
        uVar7 = puVar3[0x16];
        uVar6 = puVar3[0x17];
        *(char *)((int)puVar3 + uVar7 + 0x18) = (char)((ulonglong)uVar11 >> 0x20);
        uVar1 = *puVar3;
        uVar5 = uVar7 + 1;
        uVar6 = uVar6 + (0xfffffffe < uVar7);
        puVar2 = (uint *)(uVar1 + 1);
        puVar3[0x16] = uVar5;
        puVar3[0x17] = uVar6;
        *puVar3 = (uint)puVar2;
        puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar1);
        if ((int)(uint)(uVar5 < 0x40) <= (int)uVar6) {
          while( true ) {
            iVar4 = func_0x0c0ed380(puVar3 + 6,uVar5);
            if ((uint *)(iVar4 + 4) != (uint *)0x0) break;
            uVar5 = puVar3[0x16];
          }
          puVar3[0x16] = 0;
          puVar3[0x17] = 0;
          return (uint *)(iVar4 + 4);
        }
      }
      return puVar2;
    }
    puVar2 = (uint *)func_0x0c124180(0x2cb2a264,0x91,0);
    cVar10 = '\0';
    if (puVar2 != (uint *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = (uint)&UNK_0c1ed83d;
      puVar2[3] = (uint)&UNK_0c1ed781;
      puVar2[0x16] = 0;
      puVar2[0x17] = 0;
      puVar2[0x18] = 0;
      puVar2[4] = (uint)&UNK_0c1ed72d;
      return puVar2;
    }
    puVar2 = (uint *)func_0x0c124180(0x2cb2a264,0x104,0);
    if (cVar10 == '\0') {
      puVar3 = (uint *)0x0;
      goto code_r0x0c12d7c4;
    }
    if ((param_4 >> 0xf & 1) != 0 && param_4 >> 0x10 != 0) {
      (*(code *)puVar2[4])();
      puVar3 = (uint *)(**(code **)(iRam00000018 + 0xc))(iRam00000018,param_4 >> 0x10);
      return puVar3;
    }
    iVar4 = 0;
    if (cVar10 != '\0') {
      if (puVar2 != (uint *)0x0) {
        uVar1 = puVar2[0x16];
        puVar3 = puVar2;
        if ((int)(uint)(uVar1 == 0) <= (int)puVar2[0x17]) {
          puStack_68 = (uint *)0x0;
          while( true ) {
            iVar4 = func_0x0c0ed380(puVar2 + 6,uVar1);
            puVar3 = (uint *)(iVar4 + 4);
            if (puVar3 != (uint *)0x0) break;
            uVar1 = puVar2[0x16];
          }
        }
        puVar2[0x16] = 0;
        puVar2[0x17] = 0;
        return puVar3;
      }
      uVar9 = 0xc12d91d;
      puStack_68 = puVar3;
      iVar4 = func_0x0c124180(0x2cb2a264,0x127,0);
      pcVar8 = *(code **)(*(int *)(iVar4 + 0x18) + 0xc);
      puVar2 = (uint *)(*pcVar8)(*(int *)(iVar4 + 0x18),iVar4 + 0x20,*(undefined4 *)(iVar4 + 0x1c),
                                 pcVar8,param_4,0,&puStack_68,uVar9);
    }
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    return puVar2;
  }
  unaff_r6 = (uint *)0xc12d90c;
  unaff_r5 = (uint *)0x0;
  unaff_d8 = 0;
  puVar2 = *(uint **)(iVar4 + 0x58);
  unaff_r8 = iVar4 + 0x18;
  *(uint *)(iVar4 + 0x60) = (uint)*(byte *)((int)((ulonglong)uVar11 >> 0x20) + 0xc12d90b);
  do {
    while( true ) {
      unaff_r9 = (int)((ulonglong)uVar11 >> 0x20);
      puVar3 = (uint *)uVar11;
      unaff_r10 = (int)unaff_r6 - (int)unaff_r5;
      if (0x40U - (int)puVar2 <= (uint)((int)unaff_r6 - (int)unaff_r5)) {
        unaff_r10 = 0x40U - (int)puVar2;
      }
code_r0x0c12d7c4:
      uVar11 = CONCAT44(unaff_r9,puVar3);
      func_0x0c4c8db0((int)puVar2 + unaff_r8,unaff_r9 + (int)unaff_r5,unaff_r10);
      puVar2 = (uint *)(unaff_r10 + puVar3[0x16]);
      uVar1 = puVar3[0x17] + (uint)CARRY4(unaff_r10,puVar3[0x16]);
      puVar3[0x16] = (uint)puVar2;
      puVar3[0x17] = uVar1;
      unaff_r5 = (uint *)((int)unaff_r5 + unaff_r10);
      if ((int)(uint)(puVar2 < (uint *)0x40) <= (int)uVar1) break;
      uVar11 = CONCAT44(unaff_r9,puVar3);
      if (unaff_r6 <= unaff_r5) goto LAB_0c12d7ee;
    }
    while (iVar4 = func_0x0c0ed380(unaff_r8,puVar2), iVar4 == -4) {
      puVar2 = (uint *)puVar3[0x16];
    }
    *(undefined8 *)(puVar3 + 0x16) = unaff_d8;
    puVar2 = (uint *)0x0;
  } while (unaff_r5 < unaff_r6);
LAB_0c12d7ee:
  uVar1 = *puVar3;
  *puVar3 = uVar1 + (int)unaff_r6;
  puVar3[1] = puVar3[1] + (uint)CARRY4(uVar1,(uint)unaff_r6);
  return unaff_r6;
}



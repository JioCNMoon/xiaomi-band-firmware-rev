// FUN_0c12d780 @ 0xc12d780  (thumb)

/* WARNING: Instruction at (ram,0x0c12d7d6) overlaps instruction at (ram,0x0c12d7d4)
    */

uint * FUN_0c12d780(uint *param_1,int param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 uVar9;
  char cVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  uint *puStack_58;
  
  if (param_1 == (uint *)0x0) {
    uVar11 = FUN_0c124180(0x2cb2a264,0xc1,0);
    uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
    puVar3 = (uint *)uVar11;
    if (puVar3 != (uint *)0x0) {
      puVar3[0x18] = uVar6;
      puVar1 = puVar3;
      if (uVar6 != 0xd) {
        uVar7 = puVar3[0x16];
        uVar5 = puVar3[0x17];
        *(char *)((int)puVar3 + uVar7 + 0x18) = (char)((ulonglong)uVar11 >> 0x20);
        uVar6 = *puVar3;
        uVar4 = uVar7 + 1;
        uVar5 = uVar5 + (0xfffffffe < uVar7);
        puVar1 = (uint *)(uVar6 + 1);
        puVar3[0x16] = uVar4;
        puVar3[0x17] = uVar5;
        *puVar3 = (uint)puVar1;
        puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar6);
        if ((int)(uint)(uVar4 < 0x40) <= (int)uVar5) {
          while( true ) {
            iVar2 = FUN_0c0ed380(puVar3 + 6,uVar4);
            if ((uint *)(iVar2 + 4) != (uint *)0x0) break;
            uVar4 = puVar3[0x16];
          }
          puVar3[0x16] = 0;
          puVar3[0x17] = 0;
          return (uint *)(iVar2 + 4);
        }
      }
      return puVar1;
    }
    puVar1 = (uint *)FUN_0c124180(0x2cb2a264,0x91,0);
    cVar10 = '\0';
    if (puVar1 != (uint *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = (uint)&UNK_0c1ed83d;
      puVar1[3] = (uint)&UNK_0c1ed781;
      puVar1[0x16] = 0;
      puVar1[0x17] = 0;
      puVar1[0x18] = 0;
      puVar1[4] = (uint)&UNK_0c1ed72d;
      return puVar1;
    }
    puVar1 = (uint *)FUN_0c124180(0x2cb2a264,0x104,0);
    if (cVar10 == '\0') {
      param_1 = (uint *)0x0;
      param_3 = unaff_r6;
      param_2 = unaff_r9;
      goto code_r0x0c12d7c4;
    }
    if ((param_4 >> 0xf & 1) == 0 || param_4 >> 0x10 == 0) {
      iVar2 = 0;
      if (cVar10 != '\0') {
        if (puVar1 != (uint *)0x0) {
          uVar6 = puVar1[0x16];
          puVar3 = puVar1;
          if ((int)(uint)(uVar6 == 0) <= (int)puVar1[0x17]) {
            puStack_58 = (uint *)0x0;
            while( true ) {
              iVar2 = FUN_0c0ed380(puVar1 + 6,uVar6);
              puVar3 = (uint *)(iVar2 + 4);
              if (puVar3 != (uint *)0x0) break;
              uVar6 = puVar1[0x16];
            }
          }
          puVar1[0x16] = 0;
          puVar1[0x17] = 0;
          return puVar3;
        }
        uVar9 = 0xc12d91d;
        puStack_58 = puVar3;
        iVar2 = FUN_0c124180(0x2cb2a264,0x127,0);
        pcVar8 = *(code **)(*(int *)(iVar2 + 0x18) + 0xc);
        puVar1 = (uint *)(*pcVar8)(*(int *)(iVar2 + 0x18),iVar2 + 0x20,*(undefined4 *)(iVar2 + 0x1c)
                                   ,pcVar8,param_4,0,&puStack_58,uVar9);
      }
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      return puVar1;
    }
    (*(code *)puVar1[4])();
    puVar3 = (uint *)(**(code **)(iRam00000018 + 0xc))(iRam00000018,param_4 >> 0x10);
    return puVar3;
  }
  if (param_3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  unaff_r5 = (uint *)0x0;
  unaff_d8 = 0;
  puVar1 = (uint *)param_1[0x16];
  unaff_r8 = param_1 + 6;
  param_1[0x18] = (uint)*(byte *)((int)param_3 + param_2 + -1);
  do {
    while( true ) {
      unaff_r10 = (int)param_3 - (int)unaff_r5;
      if (0x40U - (int)puVar1 <= (uint)((int)param_3 - (int)unaff_r5)) {
        unaff_r10 = 0x40U - (int)puVar1;
      }
code_r0x0c12d7c4:
      func_0x0c4c8db0((int)puVar1 + (int)unaff_r8,param_2 + (int)unaff_r5,unaff_r10);
      puVar1 = (uint *)(unaff_r10 + param_1[0x16]);
      uVar6 = param_1[0x17] + (uint)CARRY4(unaff_r10,param_1[0x16]);
      param_1[0x16] = (uint)puVar1;
      param_1[0x17] = uVar6;
      unaff_r5 = (uint *)((int)unaff_r5 + unaff_r10);
      if ((int)(uint)(puVar1 < (uint *)0x40) <= (int)uVar6) break;
      if (param_3 <= unaff_r5) goto LAB_0c12d7ee;
    }
    while (iVar2 = FUN_0c0ed380(unaff_r8,puVar1), iVar2 == -4) {
      puVar1 = (uint *)param_1[0x16];
    }
    *(undefined8 *)(param_1 + 0x16) = unaff_d8;
    puVar1 = (uint *)0x0;
  } while (unaff_r5 < param_3);
LAB_0c12d7ee:
  uVar6 = *param_1;
  *param_1 = uVar6 + (int)param_3;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar6,(uint)param_3);
  return param_3;
}



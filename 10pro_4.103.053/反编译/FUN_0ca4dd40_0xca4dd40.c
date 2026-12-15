// FUN_0ca4dd40 @ 0xca4dd40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4de3e) */
/* WARNING: Removing unreachable block (ram,0x0ca4de92) */
/* WARNING: Removing unreachable block (ram,0x0ca4de5e) */

uint * FUN_0ca4dd40(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r8;
  undefined8 *puVar9;
  char cVar10;
  char cVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uStack_30;
  uint *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0x18), iVar2 != 0)) {
    FUN_0ca47e70();
    puVar1 = (uint *)FUN_0ca47954(iVar2);
    FUN_0ca47e80(iVar2);
    return puVar1;
  }
  puVar9 = (undefined8 *)&stack0xfffffff8;
  uVar5 = 0;
  cVar10 = '\0';
  uVar13 = FUN_0ca3dfe4(0x2ccfd544);
  uVar14 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  puVar1 = (uint *)uVar13;
  if (cVar10 != '\0') {
    cVar10 = SBORROW4((int)unaff_r4,0xcf);
    uVar14 = CONCAT44(unaff_r5,unaff_r4);
    uStack_20 = param_4;
    if (puVar1 != (uint *)0x0) {
      uVar6 = puVar1[6];
      if (uVar6 != 0) {
        while (puVar4 = (uint *)FUN_0ca47704((int)((ulonglong)uVar13 >> 0x20),1,uVar5,uVar6),
              (int)puVar4 < 0) {
          piVar3 = (int *)FUN_0ca40254();
          if (*piVar3 != 4) {
            return (uint *)-*piVar3;
          }
          uVar6 = puVar1[6];
        }
        param_4 = *puVar1 + (int)puVar4;
        uVar6 = puVar1[1] + ((int)puVar4 >> 0x1f) + (uint)CARRY4(*puVar1,(uint)puVar4);
        goto LAB_0ca4dd92;
      }
      param_4 = 0;
      uVar14 = uVar13;
    }
    puVar1 = (uint *)uVar14;
    uVar6 = 0;
    bVar12 = false;
    cVar11 = '\0';
    uVar5 = 0xca4dda7;
    uVar13 = FUN_0ca3dfe4(0x2ccfd544);
    puVar4 = (uint *)uVar13;
    if (cVar11 == '\0') {
      if (!bVar12 && cVar10 == '\0') {
        return unaff_r8;
      }
LAB_0ca4dd92:
      *puVar1 = param_4;
      puVar1[1] = uVar6;
      return puVar4;
    }
    puVar9 = &uStack_30;
    unaff_r4 = puVar1;
    puStack_28 = &uStack_20;
    uStack_24 = uVar5;
    if ((puVar4 != (uint *)0x0) &&
       (uVar6 = puVar4[6], unaff_r4 = puVar4, uStack_30 = uVar14, uVar6 != 0)) {
      while( true ) {
        iVar2 = FUN_0ca47a88((int)((ulonglong)uVar13 >> 0x20),uVar6);
        if ((uint *)(iVar2 + 1) != (uint *)0x0) {
          uVar6 = *puVar4;
          *puVar4 = uVar6 + 1;
          puVar4[1] = puVar4[1] + (uint)(0xfffffffe < uVar6);
          return (uint *)(iVar2 + 1);
        }
        puVar1 = (uint *)FUN_0ca40254();
        if (*puVar1 != 4) break;
        uVar6 = puVar4[6];
      }
      return puVar1;
    }
  }
  cVar10 = '\0';
  uStack_30 = uVar14;
  uVar14 = FUN_0ca3dfe4(0x2ccfd544);
  uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
  puVar1 = (uint *)uVar14;
  if (cVar10 == '\0') {
    pcVar8 = *(code **)(*(int *)(unaff_r4[6] + 0x14) + 0x14);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(unaff_r4[6],0x50d,0);
    }
    return puVar1;
  }
  *(undefined8 **)((int)puVar9 + -4) = puVar9;
  puVar1[2] = 0xca4ddad;
  puVar1[3] = 0xca4dd5d;
  if (*(int *)(uVar6 + 0x2c) == 0) {
    uVar7 = 0xca4a345;
  }
  else {
    uVar7 = 0xca4dd41;
    if ((*(ushort *)(uVar6 + 0x7c) & 0x100) == 0) {
      uVar7 = 0xca4a345;
    }
  }
  puVar1[5] = uVar7;
  puVar1[6] = uVar6;
  puVar1[0] = 0;
  puVar1[1] = 0;
  return puVar1;
}



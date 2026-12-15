// FUN_0ca4dd4a @ 0xca4dd4a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4de3e) */
/* WARNING: Removing unreachable block (ram,0x0ca4de92) */
/* WARNING: Removing unreachable block (ram,0x0ca4de5e) */

uint * FUN_0ca4dd4a(void)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint in_r3;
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
  
  puVar9 = (undefined8 *)&stack0xfffffff8;
  uVar5 = 0;
  cVar10 = '\0';
  uVar13 = FUN_0ca3dfe4(0x2ccfd544);
  uVar14 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
  puVar3 = (uint *)uVar13;
  if (cVar10 != '\0') {
    cVar10 = SBORROW4((int)unaff_r4,0xcf);
    uVar14 = CONCAT44(unaff_r5,unaff_r4);
    uStack_20 = in_r3;
    if (puVar3 != (uint *)0x0) {
      uVar6 = puVar3[6];
      if (uVar6 != 0) {
        while (puVar2 = (uint *)FUN_0ca47704((int)((ulonglong)uVar13 >> 0x20),1,uVar5,uVar6),
              (int)puVar2 < 0) {
          piVar1 = (int *)FUN_0ca40254();
          if (*piVar1 != 4) {
            return (uint *)-*piVar1;
          }
          uVar6 = puVar3[6];
        }
        in_r3 = *puVar3 + (int)puVar2;
        uVar6 = puVar3[1] + ((int)puVar2 >> 0x1f) + (uint)CARRY4(*puVar3,(uint)puVar2);
        goto LAB_0ca4dd92;
      }
      in_r3 = 0;
      uVar14 = uVar13;
    }
    puVar3 = (uint *)uVar14;
    uVar6 = 0;
    bVar12 = false;
    cVar11 = '\0';
    uVar5 = 0xca4dda7;
    uVar13 = FUN_0ca3dfe4(0x2ccfd544);
    puVar2 = (uint *)uVar13;
    if (cVar11 == '\0') {
      if (!bVar12 && cVar10 == '\0') {
        return unaff_r8;
      }
LAB_0ca4dd92:
      *puVar3 = in_r3;
      puVar3[1] = uVar6;
      return puVar2;
    }
    puVar9 = &uStack_30;
    unaff_r4 = puVar3;
    puStack_28 = &uStack_20;
    uStack_24 = uVar5;
    if ((puVar2 != (uint *)0x0) &&
       (uVar6 = puVar2[6], unaff_r4 = puVar2, uStack_30 = uVar14, uVar6 != 0)) {
      while( true ) {
        iVar4 = FUN_0ca47a88((int)((ulonglong)uVar13 >> 0x20),uVar6);
        if ((uint *)(iVar4 + 1) != (uint *)0x0) {
          uVar6 = *puVar2;
          *puVar2 = uVar6 + 1;
          puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar6);
          return (uint *)(iVar4 + 1);
        }
        puVar3 = (uint *)FUN_0ca40254();
        if (*puVar3 != 4) break;
        uVar6 = puVar2[6];
      }
      return puVar3;
    }
  }
  cVar10 = '\0';
  uStack_30 = uVar14;
  uVar14 = FUN_0ca3dfe4(0x2ccfd544);
  uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
  puVar3 = (uint *)uVar14;
  if (cVar10 == '\0') {
    pcVar8 = *(code **)(*(int *)(unaff_r4[6] + 0x14) + 0x14);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(unaff_r4[6],0x50d,0);
    }
    return puVar3;
  }
  *(undefined8 **)((int)puVar9 + -4) = puVar9;
  puVar3[2] = 0xca4ddad;
  puVar3[3] = 0xca4dd5d;
  if (*(int *)(uVar6 + 0x2c) == 0) {
    uVar7 = 0xca4a345;
  }
  else {
    uVar7 = 0xca4dd41;
    if ((*(ushort *)(uVar6 + 0x7c) & 0x100) == 0) {
      uVar7 = 0xca4a345;
    }
  }
  puVar3[5] = uVar7;
  puVar3[6] = uVar6;
  puVar3[0] = 0;
  puVar3[1] = 0;
  return puVar3;
}



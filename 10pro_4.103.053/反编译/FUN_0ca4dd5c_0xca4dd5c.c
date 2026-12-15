// FUN_0ca4dd5c @ 0xca4dd5c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4de3e) */
/* WARNING: Removing unreachable block (ram,0x0ca4de92) */
/* WARNING: Removing unreachable block (ram,0x0ca4de5e) */

uint * FUN_0ca4dd5c(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint *unaff_r4;
  uint *unaff_r8;
  char cVar8;
  char in_OV;
  bool bVar9;
  undefined8 uVar10;
  
  if (param_1 != (uint *)0x0) {
    uVar5 = param_1[6];
    if (uVar5 != 0) {
      while (puVar2 = (uint *)FUN_0ca47704(param_2,1,param_3,uVar5), (int)puVar2 < 0) {
        piVar1 = (int *)FUN_0ca40254();
        if (*piVar1 != 4) {
          return (uint *)-*piVar1;
        }
        uVar5 = param_1[6];
      }
      param_4 = *param_1 + (int)puVar2;
      uVar5 = param_1[1] + ((int)puVar2 >> 0x1f) + (uint)CARRY4(*param_1,(uint)puVar2);
      goto LAB_0ca4dd92;
    }
    param_4 = 0;
    unaff_r4 = param_1;
  }
  uVar5 = 0;
  bVar9 = false;
  cVar8 = '\0';
  uVar10 = FUN_0ca3dfe4(0x2ccfd544);
  puVar2 = (uint *)uVar10;
  if (cVar8 != '\0') {
    if ((puVar2 != (uint *)0x0) && (uVar5 = puVar2[6], unaff_r4 = puVar2, uVar5 != 0)) {
      while( true ) {
        iVar4 = FUN_0ca47a88((int)((ulonglong)uVar10 >> 0x20),uVar5);
        if ((uint *)(iVar4 + 1) != (uint *)0x0) {
          uVar5 = *puVar2;
          *puVar2 = uVar5 + 1;
          puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar5);
          return (uint *)(iVar4 + 1);
        }
        puVar3 = (uint *)FUN_0ca40254();
        if (*puVar3 != 4) break;
        uVar5 = puVar2[6];
      }
      return puVar3;
    }
    cVar8 = '\0';
    uVar10 = FUN_0ca3dfe4(0x2ccfd544,0x30,0);
    uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
    puVar2 = (uint *)uVar10;
    if (cVar8 == '\0') {
      pcVar7 = *(code **)(*(int *)(unaff_r4[6] + 0x14) + 0x14);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(unaff_r4[6],0x50d,0);
      }
      return puVar2;
    }
    puVar2[2] = 0xca4ddad;
    puVar2[3] = 0xca4dd5d;
    if (*(int *)(uVar5 + 0x2c) == 0) {
      uVar6 = 0xca4a345;
    }
    else {
      uVar6 = 0xca4dd41;
      if ((*(ushort *)(uVar5 + 0x7c) & 0x100) == 0) {
        uVar6 = 0xca4a345;
      }
    }
    puVar2[5] = uVar6;
    puVar2[6] = uVar5;
    puVar2[0] = 0;
    puVar2[1] = 0;
    return puVar2;
  }
  param_1 = unaff_r4;
  if (!bVar9 && in_OV == '\0') {
    return unaff_r8;
  }
LAB_0ca4dd92:
  *param_1 = param_4;
  param_1[1] = uVar5;
  return puVar2;
}



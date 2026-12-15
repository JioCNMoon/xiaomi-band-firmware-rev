// FUN_0c9f8084 @ 0xc9f8084  (thumb)

undefined4 FUN_0c9f8084(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  byte bVar4;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint *puVar6;
  uint *unaff_r9;
  uint in_r12;
  bool bVar7;
  undefined4 uVar5;
  
  do {
    iVar2 = FUN_0ca67ca8();
    if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
    bVar7 = *unaff_r9 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(unaff_r9), bVar7)) {
      *unaff_r9 = *(uint *)(*unaff_r8 + 0x34);
    }
  } while (!bVar7);
  iVar2 = *(short *)(unaff_r4 + 0x60) + 1;
  if (*(short *)(unaff_r4 + 100) <= iVar2) {
    iVar2 = 0;
  }
  iVar2 = *(short *)(unaff_r4 + 0x62) - iVar2;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uVar3 = iVar2 << 2;
  ExclusiveAccess(unaff_r9);
  bVar7 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
  if (!bVar7) {
    *unaff_r9 = 0x7fffffff;
    in_r12 = 0;
  }
  if (bVar7 || in_r12 != 0) {
    *(uint *)(unaff_r7 + 4) = uVar3;
    FUN_0ca67ffc();
    uVar3 = *(uint *)(unaff_r7 + 4);
  }
  puVar6 = (uint *)(unaff_r4 + 0x6c);
  while( true ) {
    bVar7 = *puVar6 == 0x7fffffff;
    if (bVar7) {
      bVar7 = (bool)hasExclusiveAccess(puVar6);
      if (bVar7) {
        *puVar6 = *(uint *)(*unaff_r8 + 0x34);
      }
      in_r12 = (uint)!bVar7;
      bVar7 = in_r12 == 0;
    }
    if (bVar7) break;
    *(uint *)(unaff_r7 + 4) = uVar3;
    iVar2 = FUN_0ca67ca8(puVar6);
    uVar3 = *(uint *)(unaff_r7 + 4);
    if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
  }
  if (*(short *)(unaff_r4 + 0x7c) != *(short *)(unaff_r4 + 0x7e)) {
    uVar3 = uVar3 | 1;
  }
  ExclusiveAccess(puVar6);
  bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
  if (!bVar7) {
    *puVar6 = 0x7fffffff;
    in_r12 = 0;
  }
  if (bVar7 || in_r12 != 0) {
    *(uint *)(unaff_r7 + 4) = uVar3;
    FUN_0ca67ffc(puVar6);
  }
  if (unaff_r6 < unaff_r6 + 1) {
    bVar4 = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(0x80);
    }
    iVar2 = *(int *)(unaff_r4 + 0x4c) + 1;
    *(int *)(unaff_r4 + 0x4c) = iVar2;
    if (iVar2 == 0) {
      FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
LAB_0c9f803a:
      FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
      goto LAB_0c9f8046;
    }
    iVar2 = *unaff_r8;
    if ((iVar2 == 0) || (0x7e < *(short *)(iVar2 + 0x50))) goto LAB_0c9f8050;
    *(short *)(iVar2 + 0x50) = *(short *)(iVar2 + 0x50) + 1;
    FUN_0ca28594();
    if (*(int *)(unaff_r4 + 0x4c) == 0) goto LAB_0c9f803a;
    *(int *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + -1;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority((uint)bVar4);
    }
    iVar2 = *unaff_r8;
    if ((iVar2 != 0) && (sVar1 = *(short *)(iVar2 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(iVar2 + 0x50) = sVar1 + -1;
        return 0;
      }
      goto LAB_0c9f8068;
    }
  }
  else {
LAB_0c9f8046:
    FUN_0ca3dfe4(0x2ccf7d04,0xdf,0);
LAB_0c9f8050:
    FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
  }
  FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
LAB_0c9f8068:
  FUN_0ca670d4();
  return 0;
}



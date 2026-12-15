// FUN_0ca591ec @ 0xca591ec  (thumb)

undefined1 * FUN_0ca591ec(undefined1 *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 *unaff_r4;
  int *piVar8;
  int iVar9;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r8;
  undefined1 **ppuVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  
  if (param_1[0x34] != -1) {
    param_1[0x34] = param_1[0x34] + '\x01';
    return param_1;
  }
  ppuVar10 = (undefined1 **)&stack0xfffffff8;
  puVar11 = (undefined1 *)0xca5920d;
  puVar1 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdf24,0x18e,0);
  software_interrupt(0x24);
  bVar6 = puVar1[0x34] - 1;
  if (bVar6 < 0xfe) {
    puVar1[0x34] = bVar6;
    if (bVar6 != 0) {
      return puVar1;
    }
  }
  else {
    puVar12 = (undefined1 *)0xca59239;
    puStack_10 = (undefined1 *)ppuVar10;
    puStack_c = puVar11;
    puVar1 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdf24,0x1a6,0);
    software_interrupt(0x24);
    ppuVar10 = &puStack_10;
    puVar11 = puVar12;
  }
  ppuVar10[-1] = puVar11;
  ppuVar10[-2] = (undefined1 *)ppuVar10;
  ppuVar10[-3] = unaff_r5;
  ppuVar10[-4] = unaff_r4;
  if (puVar1[0x34] == '\0') {
    uVar5 = 0;
    unaff_r5 = puVar1;
    if (puVar1[0x37] != '\x03') {
      if (puVar1[0x37] != '\x02') {
LAB_0ca59284:
        FUN_0ca590a0(puVar1);
        return (undefined1 *)0x0;
      }
      if (puVar1[0x35] == '\x01') {
        piVar2 = *(int **)(puVar1 + 0x1fc);
        if (piVar2 != (int *)0x0) {
          piVar8 = (int *)*piVar2;
          FUN_0ca59210(piVar2 + -0x7e);
          while (piVar8 != (int *)0x0) {
            iVar9 = *piVar8;
            FUN_0ca59210(piVar8 + -0x7e);
            piVar8 = (int *)iVar9;
          }
        }
        puVar1[0x1f8] = 0;
        goto LAB_0ca59284;
      }
      goto LAB_0ca592a0;
    }
  }
  else {
    uVar5 = 0;
    FUN_0ca3dfe4(0x2ccfdf48,0x3f);
  }
  FUN_0ca3dfe4(0x2ccfdf48,0x46);
LAB_0ca592a0:
  puVar11 = (undefined1 *)0xca592a9;
  uVar14 = FUN_0ca3dfe4(0x2ccfdf48,0x50);
  psVar4 = (short *)((ulonglong)uVar14 >> 0x20);
  software_interrupt(0x48);
  ppuVar10[-5] = puVar11;
  ppuVar10[-6] = unaff_r8;
  ppuVar10[-7] = (undefined1 *)(ppuVar10 + -4);
  ppuVar10[-8] = unaff_r6;
  ppuVar10[-9] = unaff_r5;
  ppuVar10[-10] = unaff_r4;
  if (*psVar4 == 1) {
    if (3 < uVar5) {
      iVar9 = *(int *)((int)uVar14 + 4);
      uVar5 = *(uint *)(iRam200b8060 + 0x34);
      while( true ) {
        bVar13 = uRam200ee840 == 0x7fffffff;
        if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(0x200ee840), bVar13)) {
          uRam200ee840 = uVar5;
        }
        if (((bVar13) || (iVar3 = FUN_0ca67ca8(0x200ee840), -1 < iVar3)) ||
           ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
        uVar5 = *(uint *)(iRam200b8060 + 0x34);
      }
      iVar3 = FUN_0ca58fdc(iVar9,psVar4);
      if ((iVar3 != 0) && (*(byte *)(iVar3 + 0x37) - 1 < 2)) {
        ExclusiveAccess(0x200ee840);
        bVar13 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
        if (!bVar13) {
          uRam200ee840 = 0x7fffffff;
          iVar3 = 0;
        }
        if (bVar13 || iVar3 != 0) {
          FUN_0ca67ffc(0x200ee840);
        }
        return (undefined1 *)0xffffff9e;
      }
      ExclusiveAccess(0x200ee840);
      bVar13 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
      if (!bVar13) {
        uRam200ee840 = 0x7fffffff;
        iVar3 = 0;
      }
      if (bVar13 || iVar3 != 0) {
        FUN_0ca67ffc(0x200ee840);
      }
      *(undefined4 *)(iVar9 + 0xe4) = 0xffffffff;
      if ((char)psVar4[1] == '\0') {
        uVar7 = 2;
        iVar3 = 3;
      }
      else {
        uVar7 = 1;
        iVar3 = 2;
      }
      *(undefined1 *)(iVar9 + 0x36) = uVar7;
      FUN_0ca4ecfc(iVar9 + 0x78,iVar3 + (int)psVar4,0x6c);
      if (*(char *)((int)uVar14 + 1) == '\x02') {
        puVar11 = (undefined1 *)FUN_0ca59538(iVar9,iVar9 + 0x78,*(undefined2 *)(iVar9 + 0xe8));
        if ((int)puVar11 < 0) {
          return puVar11;
        }
        puVar11 = (undefined1 *)FUN_0ca599f4(iVar9,((uint)*(byte *)(iVar9 + 0x30) << 0x1c) >> 0x1f);
        if ((int)puVar11 < 0) {
          FUN_0ca596cc(iVar9);
          return puVar11;
        }
      }
      *(undefined1 *)(iVar9 + 0x37) = 1;
      return (undefined1 *)0x0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfdf70,0x3b,0);
  }
  return (undefined1 *)0xffffffea;
}



// FUN_0c16cd64 @ 0xc16cd64  (thumb)

uint FUN_0c16cd64(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  int iStack_38;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar8 = *(ushort *)(param_1 + 0x22) & 8;
  puVar12 = *(undefined4 **)(param_1 + 0x48);
  if ((*(ushort *)(param_1 + 0x22) & 8) != 0) {
    uVar13 = puVar12[8];
    *(undefined4 *)(param_1 + 0x2c) = uVar13;
    puVar12[7] = uVar13;
    puVar12[8] = 0;
    return 1;
  }
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\0') {
    puVar9 = *(undefined4 **)(param_1 + 0xc);
    puVar10 = puVar9;
    if (-1 < (int)((uint)*(ushort *)((int)puVar9 + 2) << 0x1b)) {
      uVar8 = (uint)*(ushort *)(puVar9 + 2);
      puVar10 = puVar12 + 9;
      if (uVar8 == 0) {
        uVar2 = *(ushort *)(puVar9 + 1);
        iVar3 = FUN_0c174ca4(*(undefined1 *)((int)puVar9 + 1));
        uVar8 = (int)(iVar3 * (uint)uVar2 + 7) >> 3;
      }
      uVar8 = FUN_0c146714(puVar10,*(undefined2 *)(puVar9 + 1),*(undefined2 *)((int)puVar9 + 6),
                           *(undefined1 *)((int)puVar9 + 1),uVar8,puVar9[4],puVar9[3]);
      if (uVar8 != 1) {
        return uVar8;
      }
      *(undefined2 *)((int)puVar12 + 0x26) = *(undefined2 *)((int)puVar9 + 2);
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar10;
    if (*(short *)(puVar10 + 2) == 0) {
      *(undefined2 *)(puVar10 + 2) = *(undefined2 *)(param_1 + 0x28);
      return 1;
    }
    return 1;
  }
  if (cVar1 != '\x01') {
    FUN_0c175ce8(3,0x2cbdec60,0x363,0x2cd85d28,0x2cbdef6c,cVar1);
    return uVar8;
  }
  cVar1 = *(char *)(param_1 + 0x21);
  uVar13 = *puVar12;
  iVar3 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),*(undefined2 *)(param_1 + 0x26),
                       cVar1,*(undefined2 *)(param_1 + 0x28));
  if (iVar3 == 0) {
    FUN_0c175ce8(3,0x2cbdec60,0x33a,0x2cd85d28,0x2cbdeefc);
    return 0;
  }
  iVar7 = *(int *)(iVar3 + 0x10);
  uVar14 = (uint)(byte)(cVar1 - 7);
  uStack_30 = uVar8;
  if (uVar14 < 4) {
    uVar8 = *(uint *)(uVar14 * 4 + 0x2cd85cac);
    uVar4 = FUN_0c14b154(param_1 + 0x20);
    uVar14 = *(uint *)(iVar3 + 0xc);
    if ((uVar14 == 0) || (uVar8 <= uVar14)) goto LAB_0c16ce7c;
    FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar8,uVar14);
    uVar14 = 0xb;
  }
  else {
    uVar4 = FUN_0c14b154(param_1 + 0x20);
LAB_0c16ce7c:
    iStack_38 = param_1 + 0x20;
    uVar14 = FUN_0c1751cc(uVar13,uVar4,0);
    if ((uVar14 == 0) &&
       ((uVar14 = FUN_0c174f6c(uVar13,iVar7,uVar8,&uStack_30), uVar14 == 0 && (uVar8 == uStack_30)))
       ) {
      auStack_2c[0] = uVar14;
      iVar5 = FUN_0c1751cc(uVar13,0,2);
      if ((iVar5 != 0) ||
         ((uVar14 = FUN_0c175258(uVar13,auStack_2c), uVar14 != 0 ||
          (auStack_2c[0] < *(uint *)(iVar3 + 0xc))))) {
        FUN_0c175ce8(2,0x2cbdec60,0x34b,0x2cd85d28,0x2cbdef30);
        FUN_0c146b58(iVar3);
        return 0;
      }
      iVar5 = FUN_0c14b154(iStack_38);
      uVar11 = auStack_2c[0] - (uVar8 + iVar5);
      uVar6 = *(int *)(iVar3 + 0xc) - uVar8;
      uStack_30 = uVar14;
      auStack_2c[0] = uVar11;
      if ((uVar6 == 0) || (uVar11 <= uVar6)) {
        uVar14 = FUN_0c1751cc(uVar13,uVar8 + iVar5,0);
        if ((uVar14 == 0) &&
           ((uVar14 = FUN_0c174f6c(uVar13,iVar7 + uVar8,uVar11,&uStack_30), uVar14 == 0 &&
            (uStack_30 == auStack_2c[0])))) {
          puVar12[7] = iVar3;
          *(int *)(param_1 + 0x2c) = iVar3;
          return 1;
        }
      }
      else {
        FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar11,uVar6);
        uVar14 = 0xb;
      }
      uVar13 = 0x359;
      uVar4 = 0x2cbdef4c;
      goto LAB_0c16ce8e;
    }
  }
  uVar13 = 0x342;
  uVar4 = 0x2cbdef18;
LAB_0c16ce8e:
  FUN_0c175ce8(2,0x2cbdec60,uVar13,0x2cd85d28,uVar4,uVar14);
  FUN_0c146b58(iVar3);
  return 0;
}



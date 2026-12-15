// FUN_0c16c994 @ 0xc16c994  (thumb)

int FUN_0c16c994(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [8];
  int iStack_2c;
  
  puVar8 = *(undefined4 **)(param_1 + 0x48);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)FUN_0c17a2e4(0x44);
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0c175ce8(3,0x2cbdec60,0x264,0x2cd85cf0,0x2cbded08);
      return 0;
    }
    *(undefined4 **)(param_1 + 0x48) = puVar8;
  }
  puVar10 = puVar8 + 3;
  FUN_0c17a1f8(puVar10,0,0x10);
  if (*(char *)(param_1 + 0x10) == '\x01') {
    uVar13 = *puVar8;
    iVar11 = FUN_0c1751cc(uVar13,0,2);
    if ((iVar11 != 0) || (iVar11 = FUN_0c175258(uVar13,&uStack_38), iVar11 != 0)) {
      uVar13 = 0x400;
      uVar4 = 0x2cbded60;
      goto LAB_0c16ca6a;
    }
    iVar11 = FUN_0c14b154(param_1 + 0x20);
    uVar1 = *(ushort *)(param_1 + 0x22);
    uStack_38 = uStack_38 - iVar11;
    if ((uVar1 & 2) == 0) {
      uStack_38 = uStack_38 - 0xc;
      uVar4 = FUN_0c14b154(param_1 + 0x20);
      uStack_3c = uVar1 & 2;
      iVar11 = FUN_0c1751cc(uVar13,uVar4);
      if (((iVar11 != 0) || (iVar11 = FUN_0c174f6c(uVar13,puVar10,0xc,&uStack_3c), iVar11 != 0)) ||
         (uStack_3c != 0xc)) {
        FUN_0c175ce8(2,0x2cbdec60,0x41b,0x2cd85d4c,0x2cbded84,iVar11);
        return 0;
      }
      if (puVar8[4] != uStack_38) {
        FUN_0c175ce8(2,0x2cbdec60,0x420,0x2cd85d4c,0x2cbdeda8,puVar8[4],uStack_38);
        return 0;
      }
    }
    else {
      iVar11 = FUN_0c1751cc(uVar13,0,0);
      if (iVar11 != 0) {
        return iVar11;
      }
      iVar11 = FUN_0c174f6c(uVar13,auStack_34,0xc,&uStack_3c);
      if ((iVar11 != 0) || (uStack_3c != 0xc)) {
        FUN_0c175ce8(2,0x2cbdec60,0x40d,0x2cd85d4c,0x2cbded84,iVar11);
        return 0;
      }
      *(byte *)(puVar8 + 3) = *(byte *)(puVar8 + 3) & 0xf0 | 1;
      puVar8[4] = uStack_38;
      puVar8[5] = (uint)(iStack_2c << 4) >> 8;
    }
    iVar11 = FUN_0c17a2c4(uStack_38);
    if (iVar11 == 0) {
      uVar13 = 0x427;
      uVar4 = 0x2cbdedd0;
      goto LAB_0c16ca6a;
    }
    iVar9 = FUN_0c174f6c(uVar13,iVar11,uStack_38,&uStack_3c);
    if ((iVar9 != 0) || (uStack_3c != uStack_38)) {
      FUN_0c175ce8(2,0x2cbdec60,0x42f,0x2cd85d4c,0x2cbdedf0,iVar9);
      FUN_0c17a334(iVar11);
      return 0;
    }
    puVar8[6] = iVar11;
  }
  else {
    if (*(char *)(param_1 + 0x10) != '\0') {
      uVar13 = 0x446;
      uVar4 = 0x2cbdee10;
      goto LAB_0c16ca6a;
    }
    iVar11 = *(int *)(param_1 + 0xc);
    uStack_38 = *(int *)(iVar11 + 0xc) - 0xc;
    FUN_0c17a1e8(puVar10,*(undefined4 *)(iVar11 + 0x10),0xc);
    puVar8[6] = *(int *)(iVar11 + 0x10) + 0xc;
    if (puVar8[4] != uStack_38) {
      FUN_0c175ce8(2,0x2cbdec60,0x441,0x2cd85d4c,0x2cbdeda8,puVar8[4],uStack_38);
      return 0;
    }
    iVar11 = 0;
  }
  iVar9 = *(int *)(param_1 + 0x48);
  if (iVar9 == 0) {
    iVar9 = FUN_0c17a2e4(0x44);
    if (iVar9 != 0) {
      *(int *)(param_1 + 0x48) = iVar9;
      goto LAB_0c16c9f0;
    }
    FUN_0c175ce8(3,0x2cbdec60,0x264,0x2cd85cf0,0x2cbded08);
    puVar8[6] = 0;
    FUN_0c17a334(iVar11);
  }
  else {
LAB_0c16c9f0:
    uVar13 = puVar8[4];
    uVar12 = puVar8[5];
    sVar6 = *(short *)(param_1 + 0x26) + 1;
    *(short *)(param_1 + 0x26) = sVar6;
    iVar2 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),sVar6,
                         *(undefined1 *)(param_1 + 0x21),*(undefined2 *)(param_1 + 0x28));
    if (iVar2 == 0) {
      FUN_0c175ce8(2,0x2cbdec60,0x4eb,0x2cd85d38,0x2cbdee40,uVar13,uVar12);
      puVar8[6] = 0;
      FUN_0c17a334(iVar11);
    }
    else {
      *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x26) + -1;
      uVar7 = *(uint *)(iVar2 + 0xc);
      if (uVar7 < uVar12) {
        uVar14 = 0x2cbdee7c;
        uVar4 = 0x4f1;
        uVar13 = 3;
LAB_0c16ca5e:
        FUN_0c175ce8(uVar13,0x2cbdec60,uVar4,0x2cd85d38,uVar14,uVar12,uVar7);
      }
      else {
        uVar4 = *(undefined4 *)(iVar2 + 0x10);
        bVar5 = *(byte *)(puVar8 + 3) & 0xf;
        if (bVar5 == 1) {
          if (*(char *)(param_1 + 0x21) == '\x14') {
            uVar7 = 2;
          }
          else {
            iVar3 = FUN_0c174ca4();
            uVar7 = (uint)((iVar3 + 7) * 0x200000) >> 0x18;
          }
          uVar7 = FUN_0c170f04(puVar8[6],uVar13,uVar4,uVar12,uVar7);
          if (uVar7 == puVar8[5]) {
LAB_0c16cbb8:
            FUN_0c146ab0(iVar2,*(undefined1 *)(param_1 + 0x21),*(undefined2 *)(param_1 + 0x24),
                         *(undefined2 *)(param_1 + 0x26),*(undefined2 *)(param_1 + 0x28));
            *(int *)(iVar9 + 0x20) = iVar2;
            puVar8[6] = 0;
            FUN_0c17a334(iVar11);
            return 1;
          }
          uVar4 = 0x505;
LAB_0c16ca56:
          uVar13 = 2;
          uVar14 = 0x2cbdeea4;
          goto LAB_0c16ca5e;
        }
        if (bVar5 == 2) {
          uVar7 = func_0x0c195abc(puVar8[6],uVar4,uVar13,uVar12);
          if ((-1 < (int)uVar7) && (puVar8[5] == uVar7)) goto LAB_0c16cbb8;
          uVar4 = 0x516;
          goto LAB_0c16ca56;
        }
        FUN_0c175ce8(2,0x2cbdec60,0x522,0x2cd85d38,0x2cbdeec8,*(byte *)(puVar8 + 3) & 0xf);
      }
      FUN_0c146b58(iVar2);
      puVar8[6] = 0;
      FUN_0c17a334(iVar11);
    }
  }
  uVar13 = 0x44e;
  uVar4 = 0x2cbdeee8;
LAB_0c16ca6a:
  FUN_0c175ce8(2,0x2cbdec60,uVar13,0x2cd85d4c,uVar4);
  return 0;
}



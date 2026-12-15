// FUN_0c182798 @ 0xc182798  (thumb)

int FUN_0c182798(void)

{
  char cVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  uint unaff_r6;
  uint uVar10;
  undefined1 *unaff_r7;
  undefined1 *puVar11;
  undefined4 in_lr;
  undefined8 uVar12;
  undefined4 uStack_48;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  
  puVar11 = auStack_18;
  uVar2 = func_0x0c19615c();
  FUN_0c143f18();
  puVar3 = (ushort *)FUN_0c182644();
  uVar10 = (uint)*puVar3;
  if ((uVar10 == 0) || (0xb < (byte)puVar3[1] - 1)) {
    iStack_1c = (int)(char)puVar3[1];
    uStack_24 = 0x2cbe0c94;
    uStack_28 = 0x2cbe0ccc;
    uStack_20 = uVar10;
    FUN_0c175ce8(3,0x2cbe0c44,0x96,0x2cd86fac);
    in_lr = 0xc1827ff;
    uVar12 = FUN_0c173b98();
    unaff_r4 = ((int)uVar12 - (int)((ulonglong)uVar12 >> 0x20)) -
               (uint)(*(uint *)((int)uVar12 + 0x7c) < 0xd8) >> 0x11;
    uStack_48 = 0x2cbe0c94;
    iVar4 = func_0x0c19615c();
    uVar2 = FUN_0c143f18();
    uVar5 = FUN_0c143f18();
    puVar3 = (ushort *)FUN_0c182644();
    uVar7 = (uint)*puVar3;
    cVar1 = (char)puVar3[1];
    iVar6 = (int)cVar1;
    if ((uVar7 == 0) || (bVar8 = cVar1 - 1, 0xb < bVar8)) {
      FUN_0c175ce8(3,0x2cbe0c44,0x73,0x2cd86f9c,0x2cbe0ccc,0x2cbe0cfc,uVar7,iVar6);
      uVar12 = FUN_0c173b98();
      iVar4 = FUN_0c13d930(0x2cd86ff4,
                           ((int)uVar12 - (int)((ulonglong)uVar12 >> 0x20)) -
                           (uint)(*(uint *)((int)uVar12 + 0x7c) < 0xd8));
      FUN_0c13da24();
      return iVar4;
    }
    iVar9 = FUN_0c143f28(uVar2,0);
    if (iVar4 == iVar9) {
      if (iVar6 == 1) {
        iVar6 = 0xb;
        bVar8 = 0xc;
        uVar7 = uVar7 - 1 & 0xffff;
      }
      else {
        iVar6 = (int)(char)(cVar1 + -2);
      }
    }
    else if (iVar6 == 0xc) {
      iVar6 = 0;
      bVar8 = 1;
      uVar7 = uVar7 + 1 & 0xffff;
    }
    else {
      bVar8 = cVar1 + 1;
    }
    FUN_0c182270(uVar5,uVar7,bVar8);
    iVar4 = FUN_0c143f28(uVar2,1);
    uVar2 = *(undefined4 *)(iVar6 * 4 + 0x2cd86fc4);
    register0x00000054 = (BADSPACEBASE *)&uStack_28;
    unaff_r5 = uStack_48;
  }
  else {
    iVar4 = FUN_0c143f28(uVar2,1);
    uVar7 = (uint)*puVar3;
    uVar2 = *(undefined4 *)(((char)puVar3[1] + -1) * 4 + 0x2cd86fc4);
    uVar10 = unaff_r6;
    puVar11 = unaff_r7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar2;
  *(uint *)((int)register0x00000054 + -8) = uVar7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2cc44188;
  *(undefined4 *)((int)register0x00000054 + -0x10) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -0x14) = puVar11;
  *(uint *)((int)register0x00000054 + -0x18) = uVar10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x20) = unaff_r4;
  iVar9 = *(int *)((int)register0x00000054 + -0xc);
  iVar6 = FUN_0c13fc14();
  if (iVar9 == 0) {
    iVar9 = *(int *)(iVar4 + 0x34);
  }
  else {
    if ((*(int *)(iVar4 + 0x34) != 0) && (bVar8 = *(byte *)(iVar4 + 0x6c), (bVar8 & 8) == 0)) {
      FUN_0c17a334();
      *(uint *)(iVar4 + 0x34) = bVar8 & 8;
    }
    *(undefined4 **)((int)register0x00000054 + -0x24) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    iVar6 = FUN_0c17879c(iVar9);
    *(int *)(iVar4 + 0x34) = iVar6;
    *(byte *)(iVar4 + 0x6c) = *(byte *)(iVar4 + 0x6c) & 0xf7;
    iVar9 = iVar6;
  }
  if (iVar9 != 0) {
    iVar6 = FUN_0c1891e0(iVar4);
  }
  return iVar6;
}



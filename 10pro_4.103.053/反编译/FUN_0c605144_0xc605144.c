// FUN_0c605144 @ 0xc605144  (thumb)

void FUN_0c605144(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iStack_b0;
  uint uStack_ac;
  undefined1 auStack_a8 [132];
  
  if (iRam20105300 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc5848);
    return;
  }
  func_0x0c595e00(iRam20105300 + 0x18,0,0x70);
  FUN_0c8a2504(iRam20105300 + 0x18,extraout_r1,0x130001,0);
  iVar7 = iRam20105304;
  iRam20105304 = iRam20105304 + 1;
  FUN_0c8a2514(iRam20105300 + 0x18,iVar7);
  FUN_0c8a2574(iRam20105300 + 0x18,*(undefined4 *)(iRam20105300 + 0x8c));
  FUN_0c8a2534(iRam20105300 + 0x18,*(undefined4 *)(iRam20105300 + 0x88));
  func_0x0c596e18(auStack_a8,0,0x80);
  iVar1 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94));
  uVar10 = *(undefined4 *)(iVar1 + 4);
  iVar1 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94));
  uVar8 = *(undefined4 *)(iVar1 + 0x6c);
  iVar1 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94));
  FUN_0ca46938(auStack_a8,0x80,0x2cc47524,uVar10,uVar8,*(undefined4 *)(iVar1 + 0x13c));
  FUN_0c8a2524(iRam20105300 + 0x18,auStack_a8);
  puVar2 = (undefined4 *)func_0x0c596910(0x134);
  iVar1 = iRam20105300;
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c60538c:
    puVar3 = (undefined4 *)0x2cc474e8;
  }
  else {
    *puVar2 = param_1;
    iVar1 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x94));
    cVar6 = *(char *)(iVar1 + 0xd1);
    if (cVar6 != '\0') {
      iVar1 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94));
      cVar6 = *(char *)(iVar1 + 0x139) == '\0';
    }
    iVar1 = iRam20105300;
    *(char *)(puVar2 + 1) = cVar6;
    puVar3 = (undefined4 *)func_0x0c595db0(**(undefined4 **)(iVar1 + 0x98));
    iVar1 = iRam20105300;
    puVar2[2] = *puVar3;
    iVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x98));
    iVar1 = iRam20105300;
    puVar2[3] = *(undefined4 *)(iVar4 + 4);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x98));
    iVar1 = iRam20105300;
    puVar2[4] = (uint)*(byte *)(iVar4 + 8);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x98));
    iVar1 = iRam20105300;
    puVar2[5] = *(undefined4 *)(iVar4 + 0xc);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x94));
    iVar1 = iRam20105300;
    puVar2[6] = *(undefined4 *)(iVar4 + 4);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x94));
    iVar1 = iRam20105300;
    puVar2[7] = *(undefined4 *)(iVar4 + 0x6c);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x94));
    iVar1 = iRam20105300;
    puVar2[8] = *(undefined4 *)(iVar4 + 0xd4);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x94));
    iVar1 = iRam20105300;
    puVar2[9] = *(undefined4 *)(iVar4 + 0x13c);
    iVar1 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x9c));
    if (iVar1 != 0) {
      func_0x0c595e30(puVar2 + 0x2a,iVar1,0x8c);
      FUN_0ca46938(puVar2 + 10,0x80,0x2cc47560,iVar7);
      uVar11 = puVar2[2];
      uVar12 = puVar2[3];
      bVar9 = *(byte *)(puVar2 + 1);
      if (bVar9 != 0) goto LAB_0c6052e2;
LAB_0c60546c:
      uStack_ac = puVar2[5];
      if (((uVar11 != 0) && (uVar12 != 0)) && (uStack_ac != 0)) {
        iStack_b0 = puVar2[9];
        goto LAB_0c6052fa;
      }
LAB_0c605386:
      *(undefined1 *)(puVar2 + 10) = 0;
      goto LAB_0c60538c;
    }
    FUN_0ca46938(puVar2 + 10,0x80,0x2cc47560,iVar7);
    uVar11 = puVar2[2];
    uVar12 = puVar2[3];
    bVar9 = *(byte *)(puVar2 + 1);
    if (bVar9 == 0) goto LAB_0c60546c;
LAB_0c6052e2:
    uStack_ac = puVar2[4];
    if (((uVar11 == 0) || (uVar12 == 0)) || (uStack_ac == 0)) goto LAB_0c605386;
    iStack_b0 = puVar2[8];
LAB_0c6052fa:
    puVar3 = puVar2 + 10;
    iVar7 = puVar2[6];
    iVar4 = puVar2[7];
    iVar1 = func_0x0c595bb0(0);
    if (iVar1 == 0) goto LAB_0c605386;
    func_0x0c596f60(iVar1,0);
    iVar5 = func_0x0c5965a8(iVar1);
    if (iVar5 == 0) {
      func_0x0c597748(iVar1);
      goto LAB_0c605386;
    }
    FUN_0c5ff3c8(iVar5,0x48,(uint)(iVar7 * 100) / uVar11,(uint)(iVar4 * 100) / uVar12,
                 (uint)(iStack_b0 * 100) / uStack_ac,bVar9 ^ 1,0,0,0);
    iVar7 = func_0x0c597788(iVar5);
    if (((iVar7 == 0) || (*(int *)(iVar7 + 0x10) == 0)) ||
       ((*(short *)(iVar7 + 4) == 0 || (iVar7 = FUN_0c8fcac8(iVar7,puVar3), iVar7 != 0)))) {
      func_0x0c597748(iVar1);
      FUN_0ca2a488(puVar3);
      goto LAB_0c605386;
    }
    func_0x0c597748(iVar1);
  }
  FUN_0c8a2594(iRam20105300 + 0x18,puVar3);
  FUN_0ca4ef40(6,0,0x2cc47588,0x2cc454b0,0x2cdc5848,puVar3);
  FUN_0c8a2584(iRam20105300 + 0x18,0x2cc475b4);
  FUN_0c8a25b4(iRam20105300 + 0x18,0xc604521);
  FUN_0c8a261c(iRam20105300 + 0x18,0xc60454d);
  FUN_0c8a262c(iRam20105300 + 0x18,0xc6044bd);
  iVar1 = FUN_0c8a2768(iRam20105300 + 0x18);
  if (iVar1 != 0) {
    iVar1 = FUN_0c8a2f00(*(undefined4 *)(iRam20105300 + 0x18),*(undefined4 *)(iRam20105300 + 0x1c),
                         *(undefined4 *)(iRam20105300 + 0x20));
    if (iVar1 != 0) {
      *(undefined4 **)(iVar1 + 0x68) = puVar2;
      goto LAB_0c6053f0;
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    if (*(char *)(puVar2 + 10) != '\0') {
      FUN_0ca2a488(puVar2 + 10);
      *(char *)(puVar2 + 10) = (char)iVar1;
    }
    func_0x0c596b38(puVar2);
  }
LAB_0c6053f0:
  iVar1 = iRam20105300;
  *(undefined4 *)(iRam20105300 + 0x88) = 0;
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  return;
}



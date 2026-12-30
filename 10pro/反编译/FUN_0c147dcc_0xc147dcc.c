// FUN_0c147dcc @ 0xc147dcc  (thumb)

int * FUN_0c147dcc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint extraout_r1;
  uint uVar7;
  byte *pbVar8;
  int unaff_r4;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  byte bVar11;
  uint unaff_r8;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [6];
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uVar12;
  
  iVar2 = unaff_r7 >> 0x13;
  puVar3 = (undefined4 *)(iVar2 + -0x86);
  *unaff_r5 = param_2;
  unaff_r5[1] = param_3;
  unaff_r5[2] = unaff_r4;
  unaff_r5[3] = unaff_r6;
  unaff_r5[4] = unaff_r7;
  puStack_30 = unaff_r5 + 5;
  *(short *)(unaff_r4 + 0xa1) = (short)puVar3;
  iVar6 = iRam200b24d4;
  uVar9 = 0xd4;
  uStack_34 = 0xd4;
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  if (uVar7 == 0) {
    uVar9 = 0xb;
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    pbVar8 = (byte *)0x80;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c147994(&uStack_60,iRam200b24d4);
    uStack_54 = uStack_60;
    uStack_50 = uStack_5c;
    FUN_0c12a504(&uStack_54,&uStack_54,0xb);
    iVar4 = FUN_0c12a564(&uStack_54);
    if (iVar4 == 0) {
      uVar9 = FUN_0c1481b0(&uStack_54);
      iVar6 = FUN_0c1480c4(iVar6,uVar9);
      if (iVar6 == 0) {
LAB_0c147f10:
        FUN_0c124180(0x2cb2c348,0x1ad,iVar6);
        *(byte **)pbVar8 = pbVar8;
        *(undefined4 **)(pbVar8 + 4) = puVar3;
        bVar11 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getBasePriority();
          bVar11 = (byte)uVar9;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        piVar5 = piRam000002b7;
        if (bVar1) {
          setBasePriority(0x80);
        }
        for (; (piVar5 != (int *)0x0 && (*(byte *)(piVar5 + 6) != extraout_r1));
            piVar5 = (int *)*piVar5) {
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar11);
        }
        return piVar5;
      }
      if (puVar3 != (undefined4 *)0x0) {
        uVar10 = *(undefined4 *)(iVar6 + 8);
        uVar9 = *(undefined4 *)(iVar6 + 0xc);
        uVar12 = *(undefined4 *)(iVar6 + 0x10);
        *puVar3 = *(undefined4 *)(iVar6 + 4);
        *(undefined4 *)(iVar2 + -0x82) = uVar10;
        *(undefined4 *)(iVar2 + -0x7e) = uVar9;
        *(undefined4 *)(iVar2 + -0x7a) = uVar12;
        *(undefined4 *)(iVar2 + -0x76) = *(undefined4 *)(iVar6 + 0x14);
      }
      piVar5 = (int *)(uint)*(byte *)(iVar6 + 4);
      unaff_r8 = uVar7 & 0xff;
      FUN_0c148144();
      goto LAB_0c147e8c;
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = auStack_4c;
    }
    *(undefined4 **)(iVar6 + 0x90) = puVar3;
    uVar12 = uRam0000000f;
    puVar3 = (undefined4 *)(iVar6 + 0x78);
    *puVar3 = uRam0000000b;
    *(undefined4 *)(iVar6 + 0x7c) = uVar12;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    piVar5 = (int *)FUN_0c147b7c(0,0,param_3);
    if ((int)piVar5 < 0) {
      *(undefined4 *)(iVar6 + 0x90) = 0;
      return piVar5;
    }
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    unaff_r8 = (uint)bVar11;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c12a4b0(puVar3);
    pbVar8 = *(byte **)(iVar6 + 0x90);
    if (*pbVar8 < 0x40) goto LAB_0c147eee;
    if (*pbVar8 != 0xff) {
      iVar6 = FUN_0c124180(0x2cb2c348,0x206,0);
      goto LAB_0c147f10;
    }
    piVar5 = (int *)0xfffffff5;
  }
  else {
    FUN_0c124180(0x2cb2c348,0x194,0);
LAB_0c147eee:
    iVar2 = FUN_0c12a580(uVar9);
    if (iVar2 == 0) {
      piVar5 = (int *)0xfffffffc;
    }
    else {
      piVar5 = (int *)(uint)**(byte **)(iVar6 + 0x90);
    }
  }
  *(undefined4 *)(iVar6 + 0x90) = 0;
LAB_0c147e8c:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r8);
  }
  return piVar5;
}



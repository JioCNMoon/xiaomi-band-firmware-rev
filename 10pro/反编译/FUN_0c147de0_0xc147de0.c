// FUN_0c147de0 @ 0xc147de0  (thumb)

int * FUN_0c147de0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *unaff_r4;
  undefined4 uVar9;
  byte bVar10;
  uint unaff_r8;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 auStack_3c [6];
  
  iVar4 = iRam200b24d4;
  if (param_1 == (undefined4 *)0x0) {
LAB_0c147ee2:
    FUN_0c124180(0x2cb2c348,0x194,0);
LAB_0c147eee:
    iVar2 = FUN_0c12a580(unaff_r4);
    if (iVar2 == 0) {
      piVar3 = (int *)0xfffffffc;
    }
    else {
      piVar3 = (int *)(uint)**(byte **)(iVar4 + 0x90);
    }
  }
  else {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if (uVar7 != 0) goto LAB_0c147ee2;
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
    FUN_0c147994(&uStack_50,iRam200b24d4);
    uStack_44 = uStack_50;
    uStack_40 = uStack_4c;
    FUN_0c12a504(&uStack_44,&uStack_44,param_1);
    iVar2 = FUN_0c12a564(&uStack_44);
    if (iVar2 == 0) {
      uVar5 = FUN_0c1481b0(&uStack_44);
      iVar4 = FUN_0c1480c4(iVar4,uVar5);
      if (iVar4 == 0) {
LAB_0c147f10:
        FUN_0c124180(0x2cb2c348,0x1ad,iVar4);
        *(byte **)pbVar8 = pbVar8;
        *(undefined4 **)(pbVar8 + 4) = param_2;
        bVar10 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar10 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        piVar3 = piRam000002b7;
        if (bVar1) {
          setBasePriority(0x80);
        }
        for (; (piVar3 != (int *)0x0 && (*(byte *)(piVar3 + 6) != extraout_r1));
            piVar3 = (int *)*piVar3) {
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar10);
        }
        return piVar3;
      }
      if (param_2 != (undefined4 *)0x0) {
        uVar9 = *(undefined4 *)(iVar4 + 8);
        uVar5 = *(undefined4 *)(iVar4 + 0xc);
        uVar6 = *(undefined4 *)(iVar4 + 0x10);
        *param_2 = *(undefined4 *)(iVar4 + 4);
        param_2[1] = uVar9;
        param_2[2] = uVar5;
        param_2[3] = uVar6;
        param_2[4] = *(undefined4 *)(iVar4 + 0x14);
      }
      piVar3 = (int *)(uint)*(byte *)(iVar4 + 4);
      unaff_r8 = uVar7 & 0xff;
      FUN_0c148144();
      goto LAB_0c147e8c;
    }
    if (param_2 == (undefined4 *)0x0) {
      param_2 = auStack_3c;
    }
    *(undefined4 **)(iVar4 + 0x90) = param_2;
    param_2 = (undefined4 *)(iVar4 + 0x78);
    uVar5 = param_1[1];
    *param_2 = *param_1;
    *(undefined4 *)(iVar4 + 0x7c) = uVar5;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    piVar3 = (int *)FUN_0c147b7c(0,0,param_3);
    if ((int)piVar3 < 0) {
      *(undefined4 *)(iVar4 + 0x90) = 0;
      return piVar3;
    }
    bVar10 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar10 = (byte)uVar5;
    }
    unaff_r8 = (uint)bVar10;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c12a4b0(param_2);
    pbVar8 = *(byte **)(iVar4 + 0x90);
    unaff_r4 = param_1;
    if (*pbVar8 < 0x40) goto LAB_0c147eee;
    if (*pbVar8 != 0xff) {
      iVar4 = FUN_0c124180(0x2cb2c348,0x206,0);
      goto LAB_0c147f10;
    }
    piVar3 = (int *)0xfffffff5;
  }
  *(undefined4 *)(iVar4 + 0x90) = 0;
LAB_0c147e8c:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r8);
  }
  return piVar3;
}



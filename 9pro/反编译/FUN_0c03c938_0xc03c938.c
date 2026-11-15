//  @ 0xc03c938  (thumb)

uint FUN_0c03c938(int *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int extraout_r1;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  uVar10 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar10 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if ((param_1 == (int *)0x0) || (param_1[2] == 0)) {
    uVar5 = 0xffffffea;
  }
  else {
    puVar8 = (uint *)0x200b2c10;
    piVar4 = (int *)0;
    piVar7 = (int *)iRam200b2c10;
    while( true ) {
      if (piVar7 == (int *)0x0) {
        func_0x0c064b8a(0x2c5d9004,0x5f);
        bVar1 = *(byte *)(extraout_r1 + 10);
        func_0x0c4349f0(piVar7,extraout_r1 + 0xb,(uint)bVar1);
        if (puVar8 != (uint *)0x0) {
          *puVar8 = (uint)*(byte *)(extraout_r1 + 9);
        }
        FUN_0c03b42c(extraout_r1);
        uVar3 = uRam200b11d0;
        if (0 < sRam0000001b) {
          iVar11 = func_0x0c0648b0(0x13);
          iVar9 = iVar11;
          if (iVar11 == 0) {
            iVar9 = func_0x0c064b8a(0x2c5d8dff,0x13a,0);
          }
          if (*(int *)(iVar9 + 0x30) != 0) {
            FUN_0c03c938(iVar9 + 0x28);
          }
          sRam0000001b = sRam0000001b + -1;
          *(undefined4 *)(iVar11 + 0x4c) = 0;
          iVar9 = FUN_0c03b590(iVar11);
          if (iVar9 != 0) {
            func_0x0c06ec7c(iVar11,uVar3);
          }
        }
        return (uint)bVar1;
      }
      if (piVar7 == param_1) break;
      piVar4 = piVar7;
      piVar7 = (int *)*piVar7;
    }
    iVar9 = *param_1;
    if (iVar9 != 0) {
      uVar6 = *(uint *)(iVar9 + 0x10);
      uVar5 = param_1[4];
      iVar11 = param_1[5];
      *(uint *)(iVar9 + 0x10) = uVar6 + uVar5;
      *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + iVar11 + (uint)CARRY4(uVar6,uVar5);
    }
    if (piVar4 == (int *)0x0) {
      func_0x0c064898(0x200b2c10);
      FUN_0c03bf5c();
      FUN_0c03bea8();
    }
    else {
      func_0x0c478604(piVar4,0x200b2c10);
    }
    uVar5 = 0;
    param_1[2] = 0;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar10 & 0xff);
  }
  return uVar5;
}



// lcd_density @ 0xc0df2e0  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 lcd_density(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  byte bVar8;
  undefined4 uVar10;
  undefined8 uVar11;
  int aiStack_48 [2];
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uVar9;
  
  if (param_1 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c173904(0,param_2,param_3,0x80);
    *(undefined2 *)(param_1 + 0x18) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return 0;
  }
  uVar11 = func_0x0c124180(0x2cb23abc,0x154,0);
  uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  if (iVar3 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar8 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar10 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(iVar3 + 8) = uVar9;
    func_0x0c173904(0,uVar9,param_1 + -0xbc,0x80);
    func_0x0c1739ac(0,*(undefined2 *)(iVar3 + 4));
    func_0x0c1738c8(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return uVar10;
  }
  uVar11 = func_0x0c124180(0x2cb23abc,0x1dd,0);
  uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  iStack_38 = iVar3;
  if (iVar5 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    lVar2 = (ulonglong)uVar6 * 0x10624dd3;
    uVar6 = uVar6 / 1000;
    *(short *)(iVar5 + 4) = (short)uVar6;
    func_0x0c173904(0,(int)((ulonglong)lVar2 >> 0x20),iVar5,(int)lVar2);
    func_0x0c1739ac(0,uVar6);
    func_0x0c1738c8(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return 0;
  }
  uVar9 = 0xc0df39d;
  uVar11 = func_0x0c124180(0x2cb23abc,0x1bb);
  puVar4 = (uint *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  aiStack_48[1] = 0x200b2460;
  puVar7 = (uint *)0x0;
  aiStack_48[0] = iVar3;
  piStack_40 = &iStack_38;
  uStack_3c = uVar9;
  if ((iVar5 != 0) && (puVar7 = puVar4, puVar4 != (uint *)0x0)) {
    *puVar4 = 0;
    bVar8 = *(byte *)(iVar5 + 0x18);
    *puVar4 = (uint)bVar8;
    if (*(int *)(iVar5 + 8) == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 4;
    }
    *puVar4 = bVar8 | uVar6;
    puVar4[1] = (uint)*(ushort *)(iVar5 + 4) * 1000;
    uVar6 = func_0x0c173994(0);
    puVar4[2] = uVar6;
    return 0;
  }
  iVar5 = 0;
  uVar9 = 0xc0df3f3;
  uVar11 = func_0x0c124180(0x2cb23abc,0x191,0);
  iVar3 = (int)uVar11;
  if (iVar3 == 0) {
    func_0x0c124180(0x2cb23abc,0xf3,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
    bVar8 = (byte)uVar10;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c173904(0,(int)((ulonglong)uVar11 >> 0x20),iVar5 + -0xbc,0x80,puVar7,0x200b2460,aiStack_48
                  ,uVar9);
  func_0x0c160360(0,&UNK_0c19f26d,iVar3);
  func_0x0c1739ac(0,*(undefined2 *)(iVar3 + 4));
  func_0x0c1738c8(0);
  *(undefined2 *)(iVar3 + 0x18) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return 0;
}



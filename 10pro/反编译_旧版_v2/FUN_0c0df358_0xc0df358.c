// FUN_0c0df358 @ 0xc0df358  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0df358(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *unaff_r4;
  byte bVar5;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar6;
  
  if (param_1 != 0) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *(short *)(param_1 + 4) = (short)(param_2 / 1000);
    func_0x0c173904(0,(int)((ulonglong)param_2 * 0x10624dd3 >> 0x20),param_1,
                    (int)((ulonglong)param_2 * 0x10624dd3));
    func_0x0c1739ac(0,param_2 / 1000);
    func_0x0c1738c8(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return 0;
  }
  uVar9 = func_0x0c124180(0x2cb23abc,0x1bb);
  puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  if ((iVar2 != 0) && (unaff_r4 = puVar3, puVar3 != (uint *)0x0)) {
    *puVar3 = 0;
    bVar5 = *(byte *)(iVar2 + 0x18);
    *puVar3 = (uint)bVar5;
    if (*(int *)(iVar2 + 8) == 0) {
      uVar8 = 2;
    }
    else {
      uVar8 = 4;
    }
    *puVar3 = bVar5 | uVar8;
    puVar3[1] = (uint)*(ushort *)(iVar2 + 4) * 1000;
    uVar8 = func_0x0c173994(0);
    puVar3[2] = uVar8;
    return 0;
  }
  iVar4 = 0;
  uVar6 = 0xc0df3f3;
  uVar9 = func_0x0c124180(0x2cb23abc,0x191,0);
  iVar2 = (int)uVar9;
  if (iVar2 == 0) {
    func_0x0c124180(0x2cb23abc,0xf3,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar5 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c173904(0,(int)((ulonglong)uVar9 >> 0x20),iVar4 + -0xbc,0x80,unaff_r4,0x200b2460,
                  &stack0xffffffe0,uVar6);
  func_0x0c160360(0,&UNK_0c19f26d,iVar2);
  func_0x0c1739ac(0,*(undefined2 *)(iVar2 + 4));
  func_0x0c1738c8(0);
  *(undefined2 *)(iVar2 + 0x18) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return 0;
}



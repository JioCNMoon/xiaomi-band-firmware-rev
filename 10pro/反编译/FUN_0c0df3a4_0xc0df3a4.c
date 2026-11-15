// FUN_0c0df3a4 @ 0xc0df3a4  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0df3a4(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *unaff_r4;
  byte bVar4;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar5;
  
  if ((param_1 != 0) && (unaff_r4 = param_2, param_2 != (uint *)0x0)) {
    *param_2 = 0;
    bVar4 = *(byte *)(param_1 + 0x18);
    *param_2 = (uint)bVar4;
    if (*(int *)(param_1 + 8) == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 4;
    }
    *param_2 = bVar4 | uVar6;
    param_2[1] = (uint)*(ushort *)(param_1 + 4) * 1000;
    uVar6 = func_0x0c173994(0);
    param_2[2] = uVar6;
    return 0;
  }
  iVar3 = 0;
  uVar7 = func_0x0c124180(0x2cb23abc,0x191,0);
  iVar2 = (int)uVar7;
  if (iVar2 == 0) {
    func_0x0c124180(0x2cb23abc,0xf3,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c173904(0,(int)((ulonglong)uVar7 >> 0x20),iVar3 + -0xbc,0x80,unaff_r4);
  func_0x0c160360(0,&UNK_0c19f26d,iVar2);
  func_0x0c1739ac(0,*(undefined2 *)(iVar2 + 4));
  func_0x0c1738c8(0);
  *(undefined2 *)(iVar2 + 0x18) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return 0;
}



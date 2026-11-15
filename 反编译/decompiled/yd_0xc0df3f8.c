/* yd @ 0xc0df3f8 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 yd(int param_1,uint *param_2)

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
    uVar6 = func_0x0c1739e8(0);
    param_2[2] = uVar6;
    return 0;
  }
  iVar3 = 0;
  uVar7 = func_0x0c1241d4(uRam0c0df448,0x191,0);
  iVar2 = (int)uVar7;
  if (iVar2 == 0) {
    func_0x0c1241d4(uRam0c0df498,0xf3,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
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
  func_0x0c173958(0,(int)((ulonglong)uVar7 >> 0x20),iVar3 + -0xbc,0x80,unaff_r4);
  func_0x0c1603b4(0,uRam0c0df494,iVar2);
  func_0x0c173a00(0,*(undefined2 *)(iVar2 + 4));
  func_0x0c17391c(0);
  *(undefined2 *)(iVar2 + 0x18) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return 0;
}


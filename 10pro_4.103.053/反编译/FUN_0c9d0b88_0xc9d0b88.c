// FUN_0c9d0b88 @ 0xc9d0b88  (thumb)

void FUN_0c9d0b88(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  bool bVar9;
  uint uStack_38;
  int iStack_34;
  undefined4 uVar8;
  
  bVar7 = 0;
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    setBasePriority(0x80);
  }
  if (iRam20126838 < 0x40) {
    uVar4 = uRam2012683c & 0x3f;
    if ((int)uRam2012683c < 1) {
      uVar4 = -(-uRam2012683c & 0x3f);
    }
    *(undefined4 *)(uVar4 * 0x20 + 0x20126844) = *param_1;
    cVar1 = *(char *)(param_1 + 5);
    iVar2 = uVar4 * 0x20;
    iVar5 = iVar2 + 0x20126844;
    *(char *)(iVar2 + 0x20126858) = cVar1;
    iRam20126838 = iRam20126838 + 1;
    *(undefined4 *)(iVar2 + 0x20126860) = param_1[7];
    uVar3 = uRam2012683c + 1;
    *(undefined2 *)(iVar2 + 0x2012685a) = *(undefined2 *)((int)param_1 + 0x16);
    uRam2012683c = uVar3 & 0x3f;
    if ((int)uVar3 < 1) {
      uRam2012683c = -(-uVar3 & 0x3f);
    }
    *(undefined2 *)(iVar2 + 0x2012685c) = *(undefined2 *)(param_1 + 6);
    if (cVar1 != '\0') {
      FUN_0ca6818c(uVar4 * 0x20 + 0x20126848,0);
    }
    iRam20126830 = iRam20126830 + 1;
  }
  else {
    func_0x0cbbadf0(0x41,0x2ce16120,*param_1,0x80);
    iVar5 = iRam20126838;
    uVar8 = func_0x0cbbb2f8();
    uVar3 = uRam2012683c;
    uVar4 = uRam20126840;
    if (0 < iVar5) {
      while (uVar3 != uVar4) {
        uVar6 = uVar4 + 1;
        uVar4 = uVar6 & 0x3f;
        if ((int)uVar6 < 1) {
          uVar4 = -(-uVar6 & 0x3f);
        }
        func_0x0cbbadf0(0x44,0x2ce1614a,uVar4,*(undefined4 *)(uVar4 * 0x20 + 0x20126844),
                        *(undefined1 *)(uVar4 * 0x20 + 0x20126858),
                        *(undefined2 *)(uVar4 * 0x20 + 0x2012685a));
      }
    }
    func_0x0cbbae18(uVar8);
    iVar5 = 0;
  }
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    setBasePriority((uint)bVar7);
  }
  FUN_0c9d0b14();
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x14) != '\0')) {
    FUN_0ca61a5c(1,&uStack_38);
    bVar9 = 0xfffffffe < uStack_38;
    uStack_38 = uStack_38 + 1;
    iStack_34 = iStack_34 + (uint)bVar9;
    iVar2 = FUN_0ca428d8(iVar5 + 4,1,&uStack_38);
    if (iVar2 != 0) {
      func_0x0cbbadf0(0x43,0x2ce16175,iVar2,*param_1,iVar5 + 4);
    }
  }
  return;
}



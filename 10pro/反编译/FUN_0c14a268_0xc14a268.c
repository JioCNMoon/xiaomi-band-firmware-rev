// FUN_0c14a268 @ 0xc14a268  (thumb)

undefined8 FUN_0c14a268(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (param_3 == 0) {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iRam200f6af8 = iRam200f6af8 + 1;
    while ((piVar2 = piRam200c89f0, piRam200c89f0 != (int *)0x200c89ec &&
           (-1 < (int)((param_2 - piRam200c89f0[5]) - (uint)(param_1 < (uint)piRam200c89f0[4]))))) {
      iVar3 = *piRam200c89f0;
      *(int *)piRam200c89f0[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar2[1];
      pcVar8 = (code *)piVar2[3];
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[3] = 0;
      lVar9 = cVJ();
      (*pcVar8)(piVar2[2]);
      lVar10 = cVJ();
      lVar10 = lVar10 - lVar9;
      if ((uint)((uint)lVar10 < 0x7a121) <= (uint)-(int)((ulonglong)lVar10 >> 0x20)) {
        iVar3 = piVar2[2];
        FUN_0c0e5540(0x16,0x3947d956,0x2cb2c58c,0,pcVar8,iVar3,lVar10,500000,uVar7);
        uVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar4 = getCurrentExceptionNumber();
          uVar4 = uVar4 & 0x1f;
        }
        uVar6 = 0x2cb2c588;
        if (uVar4 != 0) {
          uVar6 = 0x2cc18920;
        }
        FUN_0c130d20(1,0x2cb2c5b4,0x2ccc0e64,pcVar8,uVar6,iVar3,lVar10);
      }
    }
    iRam200f6af8 = iRam200f6af8 + -1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
  }
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (piRam200c89f0 != (int *)0x200c89ec) {
    iVar3 = piRam200c89f0[4] - param_1;
    iVar5 = (piRam200c89f0[5] - param_2) - (uint)((uint)piRam200c89f0[4] < param_1);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    if (iVar5 < (int)(uint)(iVar3 == 0)) {
      iVar3 = 1;
      iVar5 = 0;
    }
    return CONCAT44(iVar5,iVar3);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar7 & 0xff);
  }
  return 0;
}



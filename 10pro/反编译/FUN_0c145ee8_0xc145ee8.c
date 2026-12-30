// FUN_0c145ee8 @ 0xc145ee8  (thumb)

uint FUN_0c145ee8(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  int *piVar3;
  byte bVar4;
  char in_NG;
  bool bVar6;
  char cVar7;
  undefined4 uStack_18;
  undefined4 uVar5;
  
  if (in_NG == '\0') {
    register0x00000054 = (BADSPACEBASE *)&uStack_18;
    uStack_18 = in_r3;
  }
  if (uRam200b24d4 != 0) {
    uVar2 = 0;
    bVar6 = (bool)isCurrentModePrivileged();
    if (bVar6) {
      uVar2 = getCurrentExceptionNumber();
      uVar2 = uVar2 & 0x1f;
    }
    if (uVar2 == 0) {
      bVar4 = 0;
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority(0x80);
      }
      piVar3 = (int *)(int)*(short *)(uRam200b24d4 + 0x44);
      bVar6 = true;
      if ((int)piVar3 < 1) {
        uVar5 = 0xc145f4f;
        FUN_0c124180(0x2cb2bf84,0xe5);
        if (bVar6) {
          bVar6 = false;
        }
        if (bVar6) {
          piVar3 = (int *)0x200b24d4;
        }
        if (*piVar3 == 0) {
          cVar7 = SBORROW4((uint)bRam200b2460,1);
          if (1 < bRam200b2460) {
            *(undefined4 *)((int)register0x00000054 + -4) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -8) = register0x00000054;
            FUN_0c124180(0x2cb2bfac,0x43);
            bVar6 = cVar7 == '\0';
            if (bVar6) {
              cVar7 = '\0';
            }
            if (bVar6 != (bool)cVar7) {
              *(undefined4 **)((int)register0x00000054 + -0xc) =
                   (undefined4 *)((int)register0x00000054 + -8);
            }
            return uRam200b24d4;
          }
          return 1;
        }
        return (uint)(*(int *)(*piVar3 + 0x2c) < 1);
      }
      *(short *)(uRam200b24d4 + 0x44) = (short)((int)piVar3 - 1U);
      if (((((int)piVar3 - 1U & 0xffff) == 0) && (iRam200b24c8 != 0)) &&
         (iVar1 = FUN_0c145814(), iVar1 != 0)) {
        uVar2 = 0;
        bVar6 = (bool)isCurrentModePrivileged();
        if (bVar6) {
          uVar2 = getCurrentExceptionNumber();
          uVar2 = uVar2 & 0x1f;
        }
        if ((uVar2 == 0) && (bRam200b2460 < 7)) {
          software_interrupt(0);
        }
      }
      bVar6 = (bool)isCurrentModePrivileged();
      if (bVar6) {
        setBasePriority((uint)bVar4);
      }
    }
  }
  return 0;
}



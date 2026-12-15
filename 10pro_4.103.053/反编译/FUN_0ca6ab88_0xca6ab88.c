// FUN_0ca6ab88 @ 0xca6ab88  (thumb)

undefined4 FUN_0ca6ab88(int param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  undefined4 uVar8;
  
  iVar4 = iRam200b8060;
  if (param_1 == 0) {
    param_1 = *(int *)(iRam200b8060 + 0x34);
  }
  iVar3 = FUN_0ca6682c(param_1);
  if (iVar3 == 0) {
    return 0xfffffffd;
  }
  if ((*(uint *)(iVar3 + 0x4c) & 3) != 1) {
    if (((*(uint *)(iVar4 + 0x4c) & 3) != 2) && ((*(uint *)(iVar3 + 0x4c) & 3) == 2)) {
      FUN_0ca668c4();
      return 0xfffffff3;
    }
    if (*(int *)(iVar4 + 0x34) != param_1) {
      iVar4 = FUN_0ca6b070();
      if (iVar4 != 0) {
        FUN_0ca668c4(iVar3);
        return 0;
      }
      FUN_0ca668c4(iVar3);
      iVar4 = FUN_0ca6682c();
      if (iVar4 != 0) {
        puVar6 = (uint *)(iVar4 + 0x4c);
        uVar5 = *puVar6;
        *puVar6 = uVar5 | 0x100;
        if ((uVar5 & 0x100) == 0) {
          *puVar6 = *puVar6 | 0x8000;
          FUN_0ca668c4();
          bVar7 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar8 = getBasePriority();
            bVar7 = (byte)uVar8;
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(0x80);
          }
          uVar1 = *(undefined1 *)(iVar4 + 0x48);
          FUN_0ca666b8(iVar4);
          *(undefined1 *)(iVar4 + 0x48) = uVar1;
          FUN_0ca6ac70(iVar4,0);
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority((uint)bVar7);
          }
          FUN_0ca61fb4(iVar4);
          FUN_0ca66ab0(param_1);
          if (iVar4 != 0) {
            FUN_0ca6b144(iVar4,*puVar6 & 3);
            if (-1 < *(int *)(iVar4 + 0x4c) << 0x12) {
              return 0;
            }
            FUN_0ca57fa0(iVar4,0xca66a65);
            return 0;
          }
          return 0;
        }
        FUN_0ca668c4();
      }
      return 0xfffffffd;
    }
    FUN_0ca668c4(iVar3);
    FUN_0ca6b1b0(0);
  }
  FUN_0ca3dfe4(0x2ccff644,0x67,0x2cbbc434);
  return 0;
}



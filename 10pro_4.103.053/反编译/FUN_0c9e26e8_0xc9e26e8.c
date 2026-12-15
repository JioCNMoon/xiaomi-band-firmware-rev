// FUN_0c9e26e8 @ 0xc9e26e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f93f0) */
/* WARNING: Removing unreachable block (ram,0x0c9f93f2) */
/* WARNING: Removing unreachable block (ram,0x0c9f93f6) */
/* WARNING: Removing unreachable block (ram,0x0c9f93fa) */

void FUN_0c9e26e8(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = 0x200ed800;
  if ((*pbRam200ed8b4 != param_1) && (iVar7 = 0x200ed560, *pbRam200ed614 != param_1)) {
    return;
  }
  if ((param_2 & 0x50) != 0) {
    FUN_0c9f9df0(iVar7);
  }
  uVar3 = FUN_0c9f935c(iVar7,1);
  if (*(short *)(iVar7 + 0x60) == *(short *)(iVar7 + 0x62)) {
    if ((int)*(short *)(iVar7 + 0x62) == (int)*(short *)(iVar7 + 0x60)) {
      pcVar6 = *(code **)(*(int *)(iVar7 + 0xb0) + 0x34);
      (*pcVar6)(iVar7,0,(int)*(short *)(iVar7 + 0x62),pcVar6,param_4);
    }
  }
  else {
    uVar8 = 0;
    do {
      while( true ) {
        iVar4 = (**(code **)(*(int *)(iVar7 + 0xb0) + 0x38))(iVar7);
        if (iVar4 == 0) goto LAB_0c9f9d54;
        pcVar6 = *(code **)(*(int *)(iVar7 + 0xb0) + 0x48);
        if (pcVar6 == (code *)0x0) {
          sVar1 = *(short *)(iVar7 + 0x62);
          pcVar6 = *(code **)(*(int *)(iVar7 + 0xb0) + 0x30);
          *(short *)(iVar7 + 0x62) = sVar1 + 1;
          (*pcVar6)(iVar7,*(undefined1 *)(*(int *)(iVar7 + 0x68) + (int)sVar1));
          uVar8 = uVar8 + 1 & 0xffff;
        }
        else {
          if (*(short *)(iVar7 + 0x62) < *(short *)(iVar7 + 0x60)) {
            iVar4 = (int)*(short *)(iVar7 + 0x60) - (int)*(short *)(iVar7 + 0x62);
          }
          else {
            iVar4 = (int)*(short *)(iVar7 + 100) - (int)*(short *)(iVar7 + 0x62);
          }
          uVar5 = (*pcVar6)(iVar7,(int)*(short *)(iVar7 + 0x62) + *(int *)(iVar7 + 0x68),iVar4);
          if (0 < (int)uVar5) {
            *(short *)(iVar7 + 0x62) = *(short *)(iVar7 + 0x62) + (short)uVar5;
            uVar8 = (uVar5 & 0xffff) + uVar8 & 0xffff;
          }
        }
        if (*(short *)(iVar7 + 0x62) < *(short *)(iVar7 + 100)) break;
        *(undefined2 *)(iVar7 + 0x62) = 0;
        if (*(short *)(iVar7 + 0x62) == *(short *)(iVar7 + 0x60)) goto LAB_0c9f9d54;
      }
    } while (*(short *)(iVar7 + 0x60) != *(short *)(iVar7 + 0x62));
LAB_0c9f9d54:
    if (*(short *)(iVar7 + 0x60) == *(short *)(iVar7 + 0x62)) {
      (**(code **)(*(int *)(iVar7 + 0xb0) + 0x34))(iVar7,0);
    }
    if (uVar8 != 0) {
      FUN_0c9f977c(iVar7);
    }
  }
  if (*(int *)(iVar7 + 0x4c) == 0) {
    FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
  }
  else {
    *(int *)(iVar7 + 0x4c) = *(int *)(iVar7 + 0x4c) + -1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar3);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar7 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0c9f9414;
    }
  }
  iVar7 = FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
LAB_0c9f9414:
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  *(undefined2 *)(iVar7 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar4 = FUN_0ca673d0(), iVar4 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar7);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar8 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar8 & 0xff);
  }
  return;
}



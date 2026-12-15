// FUN_0c9f9cb0 @ 0xc9f9cb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f93f0) */
/* WARNING: Removing unreachable block (ram,0x0c9f93f2) */
/* WARNING: Removing unreachable block (ram,0x0c9f93f6) */
/* WARNING: Removing unreachable block (ram,0x0c9f93fa) */

void FUN_0c9f9cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  
  uVar3 = FUN_0c9f935c(param_1,1,param_3,param_4,param_4);
  if (*(short *)(param_1 + 0x60) == *(short *)(param_1 + 0x62)) {
    if (*(short *)(param_1 + 0x62) == *(short *)(param_1 + 0x60)) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0x34))(param_1,0);
    }
  }
  else {
    uVar8 = 0;
    do {
      while( true ) {
        iVar4 = (**(code **)(*(int *)(param_1 + 0xb0) + 0x38))(param_1);
        if (iVar4 == 0) goto LAB_0c9f9d54;
        pcVar7 = *(code **)(*(int *)(param_1 + 0xb0) + 0x48);
        if (pcVar7 == (code *)0x0) {
          sVar1 = *(short *)(param_1 + 0x62);
          pcVar7 = *(code **)(*(int *)(param_1 + 0xb0) + 0x30);
          *(short *)(param_1 + 0x62) = sVar1 + 1;
          (*pcVar7)(param_1,*(undefined1 *)(*(int *)(param_1 + 0x68) + (int)sVar1));
          uVar8 = uVar8 + 1 & 0xffff;
        }
        else {
          if (*(short *)(param_1 + 0x62) < *(short *)(param_1 + 0x60)) {
            iVar4 = (int)*(short *)(param_1 + 0x60) - (int)*(short *)(param_1 + 0x62);
          }
          else {
            iVar4 = (int)*(short *)(param_1 + 100) - (int)*(short *)(param_1 + 0x62);
          }
          uVar5 = (*pcVar7)(param_1,(int)*(short *)(param_1 + 0x62) + *(int *)(param_1 + 0x68),iVar4
                           );
          if (0 < (int)uVar5) {
            *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + (short)uVar5;
            uVar8 = (uVar5 & 0xffff) + uVar8 & 0xffff;
          }
        }
        if (*(short *)(param_1 + 0x62) < *(short *)(param_1 + 100)) break;
        *(undefined2 *)(param_1 + 0x62) = 0;
        if (*(short *)(param_1 + 0x62) == *(short *)(param_1 + 0x60)) goto LAB_0c9f9d54;
      }
    } while (*(short *)(param_1 + 0x60) != *(short *)(param_1 + 0x62));
LAB_0c9f9d54:
    if (*(short *)(param_1 + 0x60) == *(short *)(param_1 + 0x62)) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0x34))(param_1,0);
    }
    if (uVar8 != 0) {
      FUN_0c9f977c(param_1);
    }
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
  }
  else {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar3);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar4 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0c9f9414;
    }
  }
  iVar4 = FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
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
  *(undefined2 *)(iVar4 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar6 = FUN_0ca673d0(), iVar6 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar4);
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



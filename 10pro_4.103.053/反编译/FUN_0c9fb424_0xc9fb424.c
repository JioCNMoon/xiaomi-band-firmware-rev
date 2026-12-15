// FUN_0c9fb424 @ 0xc9fb424  (thumb)

void FUN_0c9fb424(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar6;
  int iVar7;
  undefined4 uVar5;
  
  iVar7 = *(int *)(param_1[4] + 0x20);
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  uVar6 = (uint)bVar4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  while ((param_2 != 0 || (param_3 == 0))) {
    iVar2 = FUN_0ca42108(iVar7 + 4,*(undefined4 *)(iVar7 + 0x10),param_2,param_3);
    iVar3 = *(int *)(iVar7 + 0x10) + iVar2;
    *(int *)(iVar7 + 0x10) = iVar3;
    if ((iVar2 != 0) || (*param_1 << 0x19 < 0)) goto LAB_0c9fb4a6;
    if (iVar3 == *(int *)(iVar7 + 0xc)) {
      do {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar6);
        }
        FUN_0ca42b98(iVar7 + 0x18);
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar4 = (byte)uVar5;
        }
        uVar6 = (uint)bVar4;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
      } while (*(int *)(iVar7 + 0xc) == *(int *)(iVar7 + 0x10));
    }
  }
  FUN_0ca3dfe4(0x2cbc18d8,0x152,0);
LAB_0c9fb4a6:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar6);
  }
  return;
}



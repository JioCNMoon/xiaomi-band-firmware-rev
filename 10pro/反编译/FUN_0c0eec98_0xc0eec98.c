// FUN_0c0eec98 @ 0xc0eec98  (thumb)

undefined4 FUN_0c0eec98(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  byte bVar7;
  int aiStack_2c [2];
  undefined4 uVar6;
  
  if (param_1 != 0) {
    if (param_3 + 1U < *(uint *)(param_1 + 0x18)) {
      iVar4 = *(int *)(param_1 + 0x14) + (param_3 + 1U) * 0x38;
      if (iVar4 == 0) {
        return 0xffffffea;
      }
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
      iVar2 = FUN_0c12654c(iVar4,param_2,0x48);
      iVar4 = FUN_0c1263c4(iVar4);
      if (iVar4 != 0) {
        bVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar7 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          while (param_3 == piVar3[1]) {
            aiStack_2c[0] = 0;
            FUN_0c12a308(piVar3 + 4,aiStack_2c);
            if (aiStack_2c[0] < 1) break;
            FUN_0c1471fc(piVar3 + 4,0);
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c0eed36;
          }
        }
LAB_0c0eed36:
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar7);
        }
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if (0 < iVar2) {
        return 0;
      }
      return 0xffffffe4;
    }
    param_1 = FUN_0c124180(0x2cb25444,0xb4,0);
  }
  FUN_0c124180(0x2cb25444,0xc5,param_1);
  return 0xffffffea;
}



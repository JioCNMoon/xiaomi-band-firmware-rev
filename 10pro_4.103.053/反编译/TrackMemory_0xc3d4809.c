// TrackMemory @ 0xc3d4809  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TrackMemory(byte *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *apiStack_1c [2];
  
  func_0x0c3d6998(apiStack_1c,2,*(undefined4 *)(param_1 + 0x24));
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar5 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar5 = param_1 + 1;
  }
  (**(code **)(*apiStack_1c[0] + 0xc))(apiStack_1c[0],2,pbVar5);
  if ((int)((uint)param_1[0xc] << 0x1f) < 0) {
    pbVar5 = *(byte **)(param_1 + 0x14);
  }
  else {
    pbVar5 = param_1 + 0xd;
  }
  (**(code **)(*apiStack_1c[0] + 0xc))(apiStack_1c[0],0,pbVar5);
  (**(code **)(*apiStack_1c[0] + 0x10))(apiStack_1c[0],4,param_1[0x18]);
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar6 = *(undefined4 *)(param_1 + 0x2c);
  iVar7 = *(int *)(param_1 + 0x30);
  puVar2[2] = *(undefined4 *)(param_1 + 0x20);
  *puVar2 = uVar8;
  puVar2[1] = uVar3;
  if (iVar7 != 0) {
    piVar4 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = (int *)puVar2[4];
  puVar2[3] = uVar6;
  puVar2[4] = iVar7;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    if (*(code **)(*piVar4 + 8) == _DAT_0c3d48fc) {
      if (*(code **)piVar4[3] == _DAT_0c3d4900) {
        piVar4[3] = _DAT_0c3d4904;
        func_0x0c395734();
      }
      else {
        (**(code **)piVar4[3])(piVar4 + 3);
      }
    }
    else {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    func_0x0c9c1c5c(piVar4);
  }
  piVar4 = apiStack_1c[0];
  iVar7 = _DAT_0c3d48f8;
  apiStack_1c[0] = (int *)0x0;
  piVar4[4] = (int)puVar2;
  piVar4[5] = iVar7;
  func_0x0c3d691c(*(undefined4 *)(param_1 + 0x28));
  piVar4 = apiStack_1c[0];
  apiStack_1c[0] = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  return;
}



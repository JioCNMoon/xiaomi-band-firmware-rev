// FUN_0c4ef228 @ 0xc4ef228  (thumb)

void FUN_0c4ef228(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_48 [32];
  undefined4 uStack_28;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar5 = 0x132;
    uVar8 = 0x2cc22c68;
    uVar3 = 0x2cc22ca4;
    uVar6 = 0;
    goto LAB_0c4ef3c0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0x34);
  }
  else {
    iVar2 = param_1 + 0x2d;
  }
  FUN_0ca4ef40(6,0,0x2cc22cec,0x2cc22c64,0x133,iVar2);
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_1 + 0x3c) >> 1);
  }
  if (uVar6 == 0) {
    do {
      uVar5 = 0x137;
      uVar8 = 0x2cc22d18;
      uVar3 = 0x2cc22d40;
LAB_0c4ef3c0:
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc22c64,uVar5,uVar3,0x2cc22c7c,0x2cd054b0,uVar8);
      FUN_0ca3dfe4(0x2cc227cc,uVar5,uVar6);
    } while( true );
  }
  FUN_0c4ef17c(param_1,0x65,0);
  FUN_0c4dd4f0(auStack_48,*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14),
               *(undefined4 *)(param_1 + 0xf0));
  iVar2 = FUN_0c4ddfcc(auStack_48,param_1,param_1 + 0x3c);
  *(char *)(param_1 + 0x74) = (char)iVar2;
  if (iVar2 == 0) goto LAB_0c4ef298;
  FUN_0c4ef17c(param_1,0x66,0);
  FUN_0c4ef17c(param_1,0x67,0);
  iVar7 = *(int *)(param_1 + 0x70);
  iVar2 = FUN_0c9c1e5c(0x14);
  if (iVar2 != 0) {
    FUN_0c507a74(iVar2,*(undefined4 *)(iVar7 + 0x14),param_1,uStack_28);
  }
  iVar7 = *(int *)(param_1 + 0xec);
  *(int *)(param_1 + 0xec) = iVar2;
  if (iVar7 != 0) {
    FUN_0c507a8c(iVar7);
    FUN_0c9c1eac(iVar7,0x14);
    iVar2 = *(int *)(param_1 + 0xec);
  }
  uVar8 = *(undefined4 *)(param_1 + 0xe4);
  iVar9 = *(int *)(param_1 + 0x70);
  iVar7 = FUN_0c9c1e5c(0x4c);
  if (iVar7 == 0) {
    piVar1 = *(int **)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0xf4) = 0;
    if (piVar1 != (int *)0x0) goto LAB_0c4ef32c;
LAB_0c4ef338:
    FUN_0ca3dfe4(0x2cc21a1c,0x5f,0);
  }
  else {
    FUN_0c50d250(iVar7,param_1 + 0x20,uVar8,iVar2,*(undefined4 *)(iVar9 + 0x18));
    piVar1 = *(int **)(param_1 + 0xf4);
    *(int *)(param_1 + 0xf4) = iVar7;
    if (piVar1 != (int *)0x0) {
LAB_0c4ef32c:
      (**(code **)(*piVar1 + 4))();
      iVar7 = *(int *)(param_1 + 0xf4);
      if (iVar7 == 0) goto LAB_0c4ef338;
    }
  }
  *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(iVar7 + 0x18) = param_1 + 0xc;
  *(int *)(*(int *)(param_1 + 0xc) + 4) = iVar7 + 0x14;
  *(int *)(param_1 + 0xc) = iVar7 + 0x14;
  pcVar4 = *(code **)(*(int *)(iVar7 + 0x10) + 0x10);
  if (pcVar4 != (code *)0xc4dc009) {
    (*pcVar4)(iVar7 + 0x10,param_1 + 8);
  }
  iVar2 = *(int *)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 8);
  *(int *)(param_1 + 0x1c) = iVar2 + 8;
  *(int *)(*(int *)(iVar2 + 8) + 4) = param_1 + 0x18;
  *(int *)(iVar2 + 8) = param_1 + 0x18;
  pcVar4 = *(code **)(*(int *)(param_1 + 0x14) + 0x10);
  if (pcVar4 != (code *)0xc4dc009) {
    (*pcVar4)(param_1 + 0x14);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0x34);
  }
  else {
    iVar2 = param_1 + 0x2d;
  }
  iVar2 = FUN_0c4ed75c(param_1,iVar2);
  if (iVar2 != 0) {
    FUN_0c4dd530(auStack_48);
    return;
  }
LAB_0c4ef298:
  *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x20) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x6c) + 0x24) = 1;
  FUN_0c4dd530(auStack_48);
  return;
}



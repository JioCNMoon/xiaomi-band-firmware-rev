// FUN_0ca1db28 @ 0xca1db28  (thumb)

int FUN_0ca1db28(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  if (param_2 != 0) {
    uVar1 = *(ushort *)(param_2 + 10);
    if ((uint)uVar1 < (uint)*(ushort *)(param_2 + 0xc)) {
      param_1 = *(int *)(param_1 + 0x34);
      *(int *)(param_2 + (uint)uVar1 * 4 + 0x1c) = param_1;
      *(ushort *)(param_2 + 10) = uVar1 + 1;
    }
    return param_1;
  }
  uVar8 = FUN_0ca3dfe4(0x2ccf910c,0x170,0);
  piVar7 = *(int **)((int)uVar8 + 0x14);
  if (piVar7 != (int *)0x0) {
    iVar2 = func_0x0cbbb510((int)((ulonglong)uVar8 >> 0x20),0,0x68);
    uVar5 = 0x81b6;
    *(undefined4 *)(iVar2 + 8) = 0x8124;
    if (*(int *)(*(int *)(*piVar7 + 4) + 0xc) == 0) {
      uVar5 = 0x8124;
    }
    *(undefined4 *)(iVar2 + 8) = uVar5;
    return 0;
  }
  uVar8 = FUN_0ca3dfe4(0x2ccf910c,0x29c,0);
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  piVar7 = (int *)((undefined4 *)uVar8)[5];
  if (piVar7 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf910c,0x271,0);
  }
  else {
    puVar4 = (undefined4 *)*piVar7;
    if (*(code **)puVar4[1] == (code *)0x0) {
      return -0x26;
    }
    iVar3 = (**(code **)puVar4[1])(iVar2,*puVar4,*(undefined4 *)uVar8,puVar4[3],param_4,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    piVar6 = *(int **)(iVar2 + 0x14);
    if (piVar6 != (int *)0x0) {
      *piVar6 = *piVar7;
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2ccf910c,0x27d);
  return -0x26;
}



// FUN_0ca1db40 @ 0xca1db40  (thumb)

int FUN_0ca1db40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0ca3dfe4(0x2ccf910c,0x170,param_2);
  piVar6 = *(int **)((int)uVar7 + 0x14);
  if (piVar6 != (int *)0x0) {
    iVar1 = func_0x0cbbb510((int)((ulonglong)uVar7 >> 0x20),0,0x68);
    uVar4 = 0x81b6;
    *(undefined4 *)(iVar1 + 8) = 0x8124;
    if (*(int *)(*(int *)(*piVar6 + 4) + 0xc) == 0) {
      uVar4 = 0x8124;
    }
    *(undefined4 *)(iVar1 + 8) = uVar4;
    return 0;
  }
  uVar7 = FUN_0ca3dfe4(0x2ccf910c,0x29c,0);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  piVar6 = (int *)((undefined4 *)uVar7)[5];
  if (piVar6 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf910c,0x271,0);
  }
  else {
    puVar3 = (undefined4 *)*piVar6;
    if (*(code **)puVar3[1] == (code *)0x0) {
      return -0x26;
    }
    iVar2 = (**(code **)puVar3[1])(iVar1,*puVar3,*(undefined4 *)uVar7,puVar3[3],param_4,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar5 = *(int **)(iVar1 + 0x14);
    if (piVar5 != (int *)0x0) {
      *piVar5 = *piVar6;
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2ccf910c,0x27d);
  return -0x26;
}



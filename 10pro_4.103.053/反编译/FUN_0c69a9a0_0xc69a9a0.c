// FUN_0c69a9a0 @ 0xc69a9a0  (thumb)

void FUN_0c69a9a0(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  int *piVar5;
  ushort uVar6;
  float fVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 200) == 0) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 200) + 0x6c))();
  (**(code **)(*(int *)(param_1 + 200) + 0x74))();
  pcVar1 = (char *)(**(code **)(*(int *)(param_1 + 200) + 0x4c))();
  iVar2 = (**(code **)(*(int *)(param_1 + 200) + 0x44))();
  if ((((pcVar1 != (char *)0x0) && (*pcVar1 == '\0')) && (iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x13) != '\0')) {
    *pcVar1 = *(char *)(iVar2 + 0x13);
    *(undefined4 *)(pcVar1 + 4) = *(undefined4 *)(iVar2 + 0x14);
  }
  func_0x0c596140(param_1 + 0xcc,pcVar1);
  func_0x0c596140(param_1 + 0xec,iVar2);
  uVar6 = 0;
  uVar3 = (**(code **)(*(int *)(param_1 + 200) + 0x48))();
  func_0x0c596508(param_1 + 0x10c,uVar3);
  uVar3 = (**(code **)(*(int *)(param_1 + 200) + 0x2c))();
  func_0x0c596508(param_1 + 0x1ac,uVar3);
  uStack_34 = 0;
  uVar3 = (**(code **)(*(int *)(param_1 + 200) + 0x58))(&uStack_34);
  func_0x0c596508(param_1 + 0x1ec,uVar3);
  func_0x0c596140(param_1 + 0x1cc,uStack_34);
  uStack_30 = 0;
  uVar3 = (**(code **)(*(int *)(param_1 + 200) + 0x5c))(&uStack_30);
  func_0x0c596508(param_1 + 0x40c,uVar3);
  func_0x0c596140(param_1 + 0x3ec,uStack_30);
  uStack_2c = 0;
  (**(code **)(*(int *)(param_1 + 200) + 0x60))(&uStack_2c);
  func_0x0c596140(param_1 + 0x42c,uStack_2c);
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0c9166fc(&uStack_28);
  iVar2 = 0;
  if (0 < iStack_24) {
    piVar5 = (int *)(iStack_20 + -4);
    do {
      piVar5 = piVar5 + 1;
      if ((*piVar5 != 0) && (uVar4 = (ushort)*(byte *)(*piVar5 + 0x10), uVar4 != 0)) {
        uVar6 = uVar6 + uVar4;
        iVar2 = iVar2 + 1;
      }
    } while ((int *)(iStack_20 + iStack_24 * 4 + -4) != piVar5);
    if (0 < iVar2) {
      fVar7 = (float)uVar6 / (float)(longlong)iVar2;
      if (fVar7 != 30.0 && fVar7 < 30.0 == NAN(fVar7)) {
        iVar2 = (int)(fVar7 + 0.5);
        goto LAB_0c69aae2;
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc64d5c,0x2cc65e90,0x2cdcf178,uVar6,iVar2);
  iVar2 = 0;
LAB_0c69aae2:
  func_0x0c596508(param_1 + 0x44c,iVar2);
  FUN_0c91657c(&uStack_28);
  return;
}



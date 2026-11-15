//  @ 0xc3600a0  (thumb)

void FUN_0c3600a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  do {
    iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 0xa4);
    if (iVar3 == *(int *)(param_1 + 0x18) + 0xa0) {
      return;
    }
    func_0x0c14ac2e(iVar3);
    uVar4 = *(undefined4 *)(iVar3 + 8);
    uVar7 = (**(code **)(iVar3 + 0xc))
                      (uVar4,*(undefined4 *)(iVar3 + 0x10),iVar3 + 0x18,*(code **)(iVar3 + 0xc),
                       param_4);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    iVar2 = iVar1;
    puVar5 = (undefined4 *)(iVar3 + 0x10);
    for (iVar6 = 0; iVar6 < *(int *)(iVar3 + 0x10); iVar6 = iVar6 + 1) {
      func_0x0c14c0d0(uVar4,iVar2,puVar5[2],puVar5[3]);
      iVar2 = extraout_r1;
      puVar5 = puVar5 + 2;
    }
    if (iVar1 == 6) {
      iVar6 = -1;
    }
    else {
      iVar6 = 1;
    }
    func_0x0c14c0d0(uVar4,iVar2,(int)uVar7,iVar1);
    func_0x0c14ad84(uVar4,iVar3);
  } while (iVar6 == 1);
  FUN_0c35f0d4(uVar4);
  return;
}



// remove_package_name @ 0xc174146  (thumb)

void remove_package_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = func_0x0c152346(param_3,param_4,0x2a);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 != 0) {
    iVar4 = iVar1 + 4;
    do {
      for (iVar3 = *(int *)(iVar4 + 4); iVar3 != iVar4; iVar3 = *(int *)(iVar3 + 4)) {
        func_0x0c14b15c(param_1,uVar2,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                        param_5);
        func_0x0c14b15c(param_1,extraout_r1,*(undefined4 *)(iVar3 + 0x10),
                        *(undefined4 *)(iVar3 + 0x14),param_5);
        func_0x0c14b15c(param_1,extraout_r1_00,*(undefined4 *)(iVar3 + 0x18),
                        *(undefined4 *)(iVar3 + 0x1c),param_5);
        uVar2 = extraout_r1_01;
      }
      iVar4 = iVar3 + 8;
    } while (iVar4 != iVar1 + 0x14);
    func_0x0c14b15c(param_1,uVar2,*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),
                    param_5);
  }
  return;
}



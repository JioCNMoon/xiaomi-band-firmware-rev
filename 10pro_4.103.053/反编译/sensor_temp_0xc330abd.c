// sensor_temp @ 0xc330abd  (thumb)

void sensor_temp(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *param_1;
  iVar3 = param_1[1];
  if (param_1[9] != 0) {
    uVar4 = 0;
    iVar6 = param_1[7];
    do {
      iVar7 = *(int *)(iVar6 + 0x48);
      if (((*(uint *)(iVar6 + 0x44) & 6) == 0) && (*(int *)(iVar6 + 0x40) != 0)) {
        func_0x0c32fbc0(*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar6 + 0x38));
      }
      *(undefined4 *)(iVar6 + 0x38) = 0;
      *(undefined4 *)(iVar6 + 0x3c) = 0;
      *(undefined4 *)(iVar6 + 0x40) = 0;
      *(undefined4 *)(iVar6 + 0x44) = 0;
      if ((*(int *)(iVar5 + 4) == 0) || (*(int *)(iVar5 + 0x1c) == 0)) {
        uVar2 = *(uint *)(iVar6 + -4);
        if (uVar2 >> 0x10 == 0xdead) {
          if ((uVar2 & 0xffff) == 0xffff) goto LAB_0c330b6a;
LAB_0c330b06:
          iVar1 = iVar5 + (uVar2 & 0xf) * 4;
          *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar1 + 0x24);
          *(int *)(iVar1 + 0x24) = iVar6 + -4;
          goto LAB_0c330b16;
        }
      }
      else {
        (**(code **)(*(int *)(iVar5 + 4) + 0x10))();
        uVar2 = *(uint *)(iVar6 + -4);
        if (uVar2 >> 0x10 == 0xdead) {
          if ((uVar2 & 0xffff) != 0xffff) goto LAB_0c330b06;
LAB_0c330b6a:
          if (*(int *)(iVar5 + 0x10) != 0) {
            if (iVar6 + -0xc == *(int *)(iVar5 + 0xc)) {
              *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + -0xc);
            }
            if (*(undefined4 **)(iVar6 + -8) != (undefined4 *)0x0) {
              **(undefined4 **)(iVar6 + -8) = *(undefined4 *)(iVar6 + -0xc);
            }
            if (*(int *)(iVar6 + -0xc) != 0) {
              *(undefined4 *)(*(int *)(iVar6 + -0xc) + 4) = *(undefined4 *)(iVar6 + -8);
            }
            *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
            (**(code **)(*(int *)(iVar5 + 8) + 8))();
          }
        }
LAB_0c330b16:
        if ((*(int *)(iVar5 + 4) != 0) && (*(int *)(iVar5 + 0x1c) != 0)) {
          (**(code **)(*(int *)(iVar5 + 4) + 0x18))();
        }
      }
      uVar4 = uVar4 + 1;
      iVar6 = iVar7;
    } while (uVar4 < (uint)param_1[9]);
  }
  if (param_1[6] != 0) {
    func_0x0c32fbc0(iVar5 + 4);
  }
  func_0x0c32f690(iVar5 + 4,param_1);
  *(undefined4 *)(iVar3 + 4) = 0;
  return;
}



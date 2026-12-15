// FUN_0c649e40 @ 0xc649e40  (thumb)

void FUN_0c649e40(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  int *piVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 unaff_r6;
  int iVar8;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 in_lr;
  
  piVar6 = (int *)*param_2;
  if ((param_3 == 0) || (uVar1 = FUN_0c895cec(*piVar6), 2 < uVar1)) {
    return;
  }
  iVar4 = (uVar1 - piVar6[5]) + 3;
  iVar5 = iVar4 % 3;
  if (iVar5 == 1) {
    iVar8 = piVar6[3] + 1;
  }
  else {
    if (iVar5 != 2) {
      return;
    }
    iVar8 = piVar6[3] + -1;
  }
  piVar6[3] = iVar8;
  iVar4 = FUN_0c649d7c(piVar6,iVar4 * 0x55555556,iVar4,iVar5,param_4);
  if ((iVar4 < 1) || (iVar4 <= iVar8)) {
    iVar8 = 0;
  }
  else if (iVar8 < 0) {
    iVar8 = iVar4 + -1;
  }
  iVar4 = *piVar6;
  piVar6[3] = iVar8;
  piVar6[5] = uVar1;
  iVar5 = *(int *)(iVar4 + 0x98);
  if (0 < iVar5) {
    iVar8 = 0;
    do {
      iVar5 = func_0x0c596478(iVar4);
      if (iVar5 != 0) {
        iVar7 = 0;
        iVar9 = 0;
        while (iVar3 = func_0x0c597210(iVar4,iVar7), iVar3 != 0) {
          iVar2 = func_0x0c596168(iVar3,0x2cdfad60);
          iVar7 = iVar7 + 1;
          if (iVar2 != 0) {
            if (iVar8 == iVar9) {
              iVar5 = *(int *)(iVar3 + 0x34);
              if (((iVar5 != 0) && (*(int *)(iVar5 + 0x30) != 0)) && (*(int *)(iVar5 + 0xc) != 0)) {
                iVar7 = func_0x0c597298();
                if ((iVar7 == 0) || (iVar9 = func_0x0c596168(iVar7,0x2cdfad84), iVar9 == 0)) {
                  (**(code **)(iVar5 + 0xc))
                            (*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x28));
                }
                else {
                  *(byte *)(iVar7 + 0xae) = *(byte *)(iVar7 + 0xae) | 2;
                  (**(code **)(iVar5 + 0xc))
                            (*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x28));
                  *(byte *)(iVar7 + 0xae) = *(byte *)(iVar7 + 0xae) & 0xfd;
                }
              }
              goto LAB_0c8953a8;
            }
            iVar9 = iVar9 + 1;
          }
          if (iVar5 == iVar7) break;
        }
      }
      func_0x0c596c78(3,0x2ccc21c8,0x565,0x2cdfaae0,0x2ccc52f0);
LAB_0c8953a8:
      iVar5 = *(int *)(iVar4 + 0x98);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  if ((((int)((uint)*(byte *)(iVar4 + 0xad) << 0x1f) < 0) && (*(int *)(iVar4 + 0x88) != 0)) &&
     ((iVar8 = *(int *)(iVar4 + 0x84), iVar8 != -1 &&
      (((iVar7 = *(int *)(iVar4 + 0x90), iVar8 < iVar7 &&
        (iVar8 = *(int *)(*(int *)(iVar4 + 0x88) + iVar8 * 4), iVar8 != 0)) &&
       (*(int *)(iVar8 + 0x30) != 0)))))) {
    if (*(int *)(iVar8 + 0x2c) != 0) {
      func_0x0c596708(*(int *)(iVar8 + 0x2c),0xff,0,*(int *)(iVar8 + 0x30),iVar5,unaff_r4,unaff_r5,
                      unaff_r6,unaff_r7,in_lr);
      func_0x0c5964b8(*(undefined4 *)(iVar8 + 0x2c),1);
      func_0x0c5973a8(*(undefined4 *)(iVar8 + 0x2c),0);
      iVar7 = *(int *)(iVar4 + 0x90);
    }
    if (0 < iVar7) {
      iVar5 = 0;
      do {
        iVar9 = *(int *)(*(int *)(iVar4 + 0x88) + iVar5 * 4);
        if (((iVar9 != 0) && (iVar8 != iVar9)) && (*(int *)(iVar9 + 0x2c) != 0)) {
          func_0x0c596cf0(*(int *)(iVar9 + 0x2c),1);
          iVar7 = *(int *)(iVar4 + 0x90);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar7);
    }
  }
  return;
}



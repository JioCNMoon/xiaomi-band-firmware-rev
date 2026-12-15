// FUN_0c895348 @ 0xc895348  (thumb)

void FUN_0c895348(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar5;
  int iVar6;
  undefined4 in_lr;
  
  iVar3 = *(int *)(param_1 + 0x98);
  if (0 < iVar3) {
    iVar6 = 0;
    do {
      iVar3 = func_0x0c596478(param_1);
      if (iVar3 != 0) {
        iVar4 = 0;
        iVar5 = 0;
        while (iVar2 = func_0x0c597210(param_1,iVar4), iVar2 != 0) {
          iVar1 = func_0x0c596168(iVar2,0x2cdfad60);
          iVar4 = iVar4 + 1;
          if (iVar1 != 0) {
            if (iVar6 == iVar5) {
              iVar3 = *(int *)(iVar2 + 0x34);
              if (((iVar3 != 0) && (*(int *)(iVar3 + 0x30) != 0)) && (*(int *)(iVar3 + 0xc) != 0)) {
                iVar4 = func_0x0c597298();
                if ((iVar4 == 0) || (iVar5 = func_0x0c596168(iVar4,0x2cdfad84), iVar5 == 0)) {
                  (**(code **)(iVar3 + 0xc))
                            (*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x28));
                }
                else {
                  *(byte *)(iVar4 + 0xae) = *(byte *)(iVar4 + 0xae) | 2;
                  (**(code **)(iVar3 + 0xc))
                            (*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x28));
                  *(byte *)(iVar4 + 0xae) = *(byte *)(iVar4 + 0xae) & 0xfd;
                }
              }
              goto LAB_0c8953a8;
            }
            iVar5 = iVar5 + 1;
          }
          if (iVar3 == iVar4) break;
        }
      }
      func_0x0c596c78(3,0x2ccc21c8,0x565,0x2cdfaae0,0x2ccc52f0);
LAB_0c8953a8:
      iVar3 = *(int *)(param_1 + 0x98);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  if ((((int)((uint)*(byte *)(param_1 + 0xad) << 0x1f) < 0) && (*(int *)(param_1 + 0x88) != 0)) &&
     ((iVar6 = *(int *)(param_1 + 0x84), iVar6 != -1 &&
      (((iVar4 = *(int *)(param_1 + 0x90), iVar6 < iVar4 &&
        (iVar6 = *(int *)(*(int *)(param_1 + 0x88) + iVar6 * 4), iVar6 != 0)) &&
       (*(int *)(iVar6 + 0x30) != 0)))))) {
    if (*(int *)(iVar6 + 0x2c) != 0) {
      func_0x0c596708(*(int *)(iVar6 + 0x2c),0xff,0,*(int *)(iVar6 + 0x30),iVar3,unaff_r4,unaff_r5,
                      unaff_r6,unaff_r7,in_lr);
      func_0x0c5964b8(*(undefined4 *)(iVar6 + 0x2c),1);
      func_0x0c5973a8(*(undefined4 *)(iVar6 + 0x2c),0);
      iVar4 = *(int *)(param_1 + 0x90);
    }
    if (0 < iVar4) {
      iVar3 = 0;
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0x88) + iVar3 * 4);
        if (((iVar5 != 0) && (iVar6 != iVar5)) && (*(int *)(iVar5 + 0x2c) != 0)) {
          func_0x0c596cf0(*(int *)(iVar5 + 0x2c),1);
          iVar4 = *(int *)(param_1 + 0x90);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar4);
    }
  }
  return;
}



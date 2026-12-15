// FUN_0c6556c4 @ 0xc6556c4  (thumb)

void FUN_0c6556c4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar6;
  int iVar7;
  undefined4 in_lr;
  
  if ((iRam20106c44 == 0) || (*(int *)(iRam20106c44 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5637c,0x2cc563cc,0x2cdcb044);
    return;
  }
  iVar1 = *(int *)(iRam20106c44 + 8);
  uRam20106c40 = 1;
  iVar4 = *(int *)(iVar1 + 0x98);
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      iVar4 = func_0x0c596478(iVar1);
      if (iVar4 != 0) {
        iVar5 = 0;
        iVar6 = 0;
        while (iVar3 = func_0x0c597210(iVar1,iVar5), iVar3 != 0) {
          iVar2 = func_0x0c596168(iVar3,0x2cdfad60);
          iVar5 = iVar5 + 1;
          if (iVar2 != 0) {
            if (iVar7 == iVar6) {
              iVar4 = *(int *)(iVar3 + 0x34);
              if (((iVar4 != 0) && (*(int *)(iVar4 + 0x30) != 0)) && (*(int *)(iVar4 + 0xc) != 0)) {
                iVar5 = func_0x0c597298();
                if ((iVar5 == 0) || (iVar6 = func_0x0c596168(iVar5,0x2cdfad84), iVar6 == 0)) {
                  (**(code **)(iVar4 + 0xc))
                            (*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x28));
                }
                else {
                  *(byte *)(iVar5 + 0xae) = *(byte *)(iVar5 + 0xae) | 2;
                  (**(code **)(iVar4 + 0xc))
                            (*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x28));
                  *(byte *)(iVar5 + 0xae) = *(byte *)(iVar5 + 0xae) & 0xfd;
                }
              }
              goto LAB_0c8953a8;
            }
            iVar6 = iVar6 + 1;
          }
          if (iVar4 == iVar5) break;
        }
      }
      func_0x0c596c78(3,0x2ccc21c8,0x565,0x2cdfaae0,0x2ccc52f0);
LAB_0c8953a8:
      iVar4 = *(int *)(iVar1 + 0x98);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  if ((((int)((uint)*(byte *)(iVar1 + 0xad) << 0x1f) < 0) && (*(int *)(iVar1 + 0x88) != 0)) &&
     ((iVar7 = *(int *)(iVar1 + 0x84), iVar7 != -1 &&
      (((iVar5 = *(int *)(iVar1 + 0x90), iVar7 < iVar5 &&
        (iVar7 = *(int *)(*(int *)(iVar1 + 0x88) + iVar7 * 4), iVar7 != 0)) &&
       (*(int *)(iVar7 + 0x30) != 0)))))) {
    if (*(int *)(iVar7 + 0x2c) != 0) {
      func_0x0c596708(*(int *)(iVar7 + 0x2c),0xff,0,*(int *)(iVar7 + 0x30),iVar4,unaff_r4,unaff_r5,
                      unaff_r6,unaff_r7,in_lr);
      func_0x0c5964b8(*(undefined4 *)(iVar7 + 0x2c),1);
      func_0x0c5973a8(*(undefined4 *)(iVar7 + 0x2c),0);
      iVar5 = *(int *)(iVar1 + 0x90);
    }
    if (0 < iVar5) {
      iVar4 = 0;
      do {
        iVar6 = *(int *)(*(int *)(iVar1 + 0x88) + iVar4 * 4);
        if (((iVar6 != 0) && (iVar7 != iVar6)) && (*(int *)(iVar6 + 0x2c) != 0)) {
          func_0x0c596cf0(*(int *)(iVar6 + 0x2c),1);
          iVar5 = *(int *)(iVar1 + 0x90);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
  }
  return;
}


